/*
 * XREFs of RegEnumKeyExA @ 0x180050B60
 * Callers:
 *     ?Enumerate@TipRegistryStorage@details@tip2@@QEAA?AV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@XZ @ 0x180124500 (-Enumerate@TipRegistryStorage@details@tip2@@QEAA-AV-$vector@UTestIdentifierAndProps_ea_180124500.c)
 *     SHRegEnumUSKeyA @ 0x180139C60 (SHRegEnumUSKeyA.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18004AB60 (MapPredefinedHandleInternal.c)
 *     BaseRegCloseKeyInternal @ 0x18004C150 (BaseRegCloseKeyInternal.c)
 *     RegCloseKey @ 0x18004C5F0 (RegCloseKey.c)
 *     BaseRegEnumKeyOld @ 0x180051C40 (BaseRegEnumKeyOld.c)
 *     FreeEnvironmentStringsW @ 0x180065A90 (FreeEnvironmentStringsW.c)
 *     RemoveUnitFromList @ 0x1800879A0 (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x180127320 (IsBaseRegCloseKeyPresent.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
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
  HKEY *v11; // r15
  LSTATUS v12; // edi
  __int64 v13; // rcx
  unsigned __int64 v14; // rdi
  LSTATUS v15; // eax
  int v16; // edi
  DWORD Length; // eax
  LPWCH v18; // rbx
  _QWORD *v21; // rax
  WCHAR *v22; // rcx
  int v23; // eax
  LSTATUS v24; // [rsp+30h] [rbp-2D8h]
  _STRING DestinationString; // [rsp+38h] [rbp-2D0h] BYREF
  UNICODE_STRING SourceString; // [rsp+48h] [rbp-2C0h] BYREF
  UNICODE_STRING v27; // [rsp+58h] [rbp-2B0h] BYREF
  LPDWORD v28; // [rsp+68h] [rbp-2A0h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp-298h] BYREF
  __int64 v30; // [rsp+78h] [rbp-290h]
  DWORD *v31; // [rsp+80h] [rbp-288h] BYREF
  LPWCH v32[5]; // [rsp+88h] [rbp-280h] BYREF
  char v33; // [rsp+B0h] [rbp-258h] BYREF

  KeyHandle = hKey;
  v32[1] = (LPWCH)lpName;
  v32[2] = (LPWCH)lpcchName;
  v32[3] = (LPWCH)lpClass;
  v28 = lpcchClass;
  v30 = (__int64)lpftLastWriteTime;
  SourceString = 0LL;
  v27 = 0LL;
  DestinationString = 0LL;
  v11 = 0LL;
  v31 = 0LL;
  v32[0] = 0LL;
  if ( lpReserved || lpClass && !lpcchClass || !lpcchName )
    return 87;
  v12 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, (HKEY *)&v31, v32);
  v24 = v12;
  if ( !v12 )
  {
    SourceString.MaximumLength = 2 * (*(_WORD *)lpcchName + 1);
    SourceString.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.MaximumLength);
    if ( !SourceString.Buffer )
    {
      v12 = 8;
      goto LABEL_23;
    }
    if ( lpClass )
    {
      v27.MaximumLength = 260;
      v27.Buffer = (PWCH)&v33;
    }
    v14 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v13) )
      {
        v15 = RemoteRegEnumKeyWrapper(v14 & 0xFFFFFFFFFFFFFFFEuLL, dwIndex, &SourceString, &v27, v30);
        v24 = v15;
      }
      else
      {
        v15 = 0;
      }
    }
    else
    {
      v15 = BaseRegEnumKeyOld(KeyHandle, dwIndex, v30);
      v24 = v15;
    }
    if ( v15 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.Buffer);
      goto LABEL_22;
    }
    if ( SourceString.Length >= 2u )
      SourceString.Length -= 2;
    if ( v27.Length >= 2u )
      v27.Length -= 2;
    if ( *lpcchName > 0xFFFF )
      DestinationString.MaximumLength = -1;
    else
      DestinationString.MaximumLength = *lpcchName;
    DestinationString.Buffer = lpName;
    v16 = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 0);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.Buffer);
    if ( v16 < 0 )
    {
      v12 = RtlNtStatusToDosError(v16);
      goto LABEL_23;
    }
    *lpcchName = DestinationString.Length;
    if ( lpClass )
    {
      DestinationString.MaximumLength = *(_WORD *)lpcchClass;
      DestinationString.Buffer = lpClass;
      DestinationString.Length = 0;
      v23 = RtlUnicodeStringToAnsiString(&DestinationString, &v27, 0);
      if ( v23 < 0 )
      {
        v12 = RtlNtStatusToDosError(v23);
        goto LABEL_23;
      }
      Length = DestinationString.Length;
    }
    else
    {
      if ( !lpcchClass )
      {
LABEL_22:
        v12 = v24;
        goto LABEL_23;
      }
      Length = v27.Length >> 1;
    }
    *lpcchClass = Length;
    goto LABEL_22;
  }
LABEL_23:
  v28 = v31;
  if ( v31 )
    BaseRegCloseKeyInternal((HANDLE *)&v28);
  v18 = v32[0];
  if ( v32[0] )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*((_DWORD *)v18 + 2))-- == 1 )
    {
      v21 = (_QWORD *)*((_QWORD *)v18 + 2);
      v22 = (WCHAR *)v21[1];
      if ( v18 != v22 || *(_QWORD *)v18 != *v21 )
      {
        v11 = (HKEY *)v18;
        *(_QWORD *)(*((_QWORD *)v18 + 2) + 8LL) = RemoveUnitFromList(v22, v18);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v11 )
    {
      RegCloseKey(*v11);
      FreeEnvironmentStringsW((LPWCH)v11);
    }
  }
  return v12;
}
