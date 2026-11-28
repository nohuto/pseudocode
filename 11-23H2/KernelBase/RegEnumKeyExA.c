/*
 * XREFs of RegEnumKeyExA @ 0x180063100
 * Callers:
 *     ?Enumerate@TipRegistryStorage@details@tip2@@QEAA?AV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@XZ @ 0x1800D2C74 (-Enumerate@TipRegistryStorage@details@tip2@@QEAA-AV-$vector@UTestIdentifierAndProps_ea_1800D2C74.c)
 *     SHRegEnumUSKeyA @ 0x180146DE0 (SHRegEnumUSKeyA.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180030090 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegEnumKey @ 0x180031090 (LocalBaseRegEnumKey.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800325C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B2660 (IsBaseRegCloseKeyPresent.c)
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
  NTSTATUS v16; // ecx
  NTSTATUS v17; // eax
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
LABEL_21:
      CLOSE_LOCAL_HANDLE_INTERNAL((__int64)v26[0], v25);
      return v19;
    }
    SourceString.Length = 0;
    SourceString.MaximumLength = 2 * (*(_WORD *)lpcchName + 1);
    SourceString.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.MaximumLength);
    if ( !SourceString.Buffer )
    {
      v19 = 8;
      goto LABEL_21;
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
LABEL_11:
        if ( v19 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.Buffer);
          goto LABEL_21;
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
          v16 = v14;
        }
        else
        {
          *lpcchName = DestinationString.Length;
          if ( !lpClass )
          {
            if ( !lpcchClass )
              goto LABEL_21;
            Length = v20.Length >> 1;
LABEL_35:
            *lpcchClass = Length;
            goto LABEL_21;
          }
          DestinationString.MaximumLength = *(_WORD *)lpcchClass;
          DestinationString.Buffer = lpClass;
          DestinationString.Length = 0;
          v17 = RtlUnicodeStringToAnsiString(&DestinationString, &v20, 0);
          if ( v17 >= 0 )
          {
            Length = DestinationString.Length;
            goto LABEL_35;
          }
          v16 = v17;
        }
        v19 = RtlNtStatusToDosError(v16);
        goto LABEL_21;
      }
    }
    else
    {
      v19 = LocalBaseRegEnumKey(KeyHandle, dwIndex, &SourceString.Length, &v20.Length, lpftLastWriteTime);
    }
    v12 = v23;
    goto LABEL_11;
  }
  return 87;
}
