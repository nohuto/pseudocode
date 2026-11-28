/*
 * XREFs of RegEnumKeyExA @ 0x180067A10
 * Callers:
 *     SHRegEnumUSKeyA @ 0x1801145E0 (SHRegEnumUSKeyA.c)
 *     ?Enumerate@TipRegistryStorage@details@tip@@QEAA?AV?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@XZ @ 0x18013FC18 (-Enumerate@TipRegistryStorage@details@tip@@QEAA-AV-$vector@UTestIdentifierAndProps@_ea_18013FC18.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180047610 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180049580 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B78D4 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegEnumKeyOld @ 0x1800C46F4 (BaseRegEnumKeyOld.c)
 */

LSTATUS __stdcall RegEnumKeyExA(
        HKEY hKey,
        DWORD dwIndex,
        LPSTR lpName,
        LPDWORD lpcchName,
        LPDWORD lpReserved,
        LPSTR lpClass,
        LPDWORD lpcchClass,
        PFILETIME lpftLastWriteTime)
{
  __int64 v10; // rcx
  unsigned __int64 v11; // r14
  CHAR *v12; // rdx
  USHORT v13; // ax
  NTSTATUS v14; // r14d
  NTSTATUS v15; // ecx
  NTSTATUS v16; // eax
  DWORD Length; // eax
  LSTATUS v19; // [rsp+30h] [rbp-2D8h]
  UNICODE_STRING v20; // [rsp+38h] [rbp-2D0h] BYREF
  UNICODE_STRING SourceString; // [rsp+48h] [rbp-2C0h] BYREF
  _STRING DestinationString; // [rsp+58h] [rbp-2B0h] BYREF
  LPSTR v23; // [rsp+68h] [rbp-2A0h]
  HANDLE KeyHandle; // [rsp+70h] [rbp-298h] BYREF
  __int64 v25; // [rsp+78h] [rbp-290h] BYREF
  HKEY v26[6]; // [rsp+80h] [rbp-288h] BYREF
  char v27; // [rsp+B0h] [rbp-258h] BYREF

  v23 = lpName;
  KeyHandle = hKey;
  v26[1] = (HKEY)lpName;
  v26[2] = (HKEY)lpcchName;
  v26[3] = (HKEY)lpClass;
  v26[4] = (HKEY)lpcchClass;
  v26[0] = 0LL;
  v25 = 0LL;
  if ( !lpReserved && (!lpClass || lpcchClass) && lpcchName )
  {
    v19 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, v26, (PVOID *)&v25);
    if ( v19 )
    {
LABEL_34:
      CLOSE_LOCAL_HANDLE_INTERNAL((__int64)v26[0], v25);
      return v19;
    }
    SourceString.Length = 0;
    SourceString.MaximumLength = 2 * (*(_WORD *)lpcchName + 1);
    SourceString.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.MaximumLength);
    if ( !SourceString.Buffer )
    {
      v19 = 8;
      goto LABEL_34;
    }
    v20.Length = 0;
    if ( lpClass )
    {
      v20.MaximumLength = 260;
      v20.Buffer = (PWCH)&v27;
    }
    else
    {
      v20.MaximumLength = 0;
      v20.Buffer = 0LL;
    }
    v11 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v10) )
      {
        v19 = RemoteRegEnumKeyWrapper(v11 & 0xFFFFFFFFFFFFFFFEuLL, dwIndex, &SourceString, &v20, lpftLastWriteTime);
        v12 = v23;
        goto LABEL_16;
      }
    }
    else
    {
      v19 = BaseRegEnumKeyOld(KeyHandle, dwIndex, (__int64)lpftLastWriteTime);
    }
    v12 = v23;
LABEL_16:
    if ( v19 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.Buffer);
      goto LABEL_34;
    }
    if ( SourceString.Length >= 2u )
      SourceString.Length -= 2;
    if ( v20.Length >= 2u )
      v20.Length -= 2;
    v13 = -1;
    if ( *lpcchName <= 0xFFFF )
      v13 = *(_WORD *)lpcchName;
    DestinationString.MaximumLength = v13;
    DestinationString.Buffer = v12;
    v14 = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 0);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.Buffer);
    if ( v14 < 0 )
    {
      v15 = v14;
LABEL_26:
      v19 = RtlNtStatusToDosError(v15);
      goto LABEL_34;
    }
    *lpcchName = DestinationString.Length;
    if ( lpClass )
    {
      DestinationString.MaximumLength = *(_WORD *)lpcchClass;
      DestinationString.Buffer = lpClass;
      DestinationString.Length = 0;
      v16 = RtlUnicodeStringToAnsiString(&DestinationString, &v20, 0);
      if ( v16 < 0 )
      {
        v15 = v16;
        goto LABEL_26;
      }
      Length = DestinationString.Length;
    }
    else
    {
      if ( !lpcchClass )
        goto LABEL_34;
      Length = v20.Length >> 1;
    }
    *lpcchClass = Length;
    goto LABEL_34;
  }
  return 87;
}
