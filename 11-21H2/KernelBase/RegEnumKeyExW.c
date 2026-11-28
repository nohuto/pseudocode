/*
 * XREFs of RegEnumKeyExW @ 0x180045F40
 * Callers:
 *     ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ @ 0x18000D19C (-EnumerateNextItem@-$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ.c)
 *     ?Enumerate@TipRegistryStorage@details@tip@@AEAAXIAEAV?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@@Z @ 0x18002AD18 (-Enumerate@TipRegistryStorage@details@tip@@AEAAXIAEAV-$vector@UTestIdentifierAndProps@details@ti.c)
 *     RegDeleteTreeW @ 0x18006B0C0 (RegDeleteTreeW.c)
 *     SHRegEnumUSKeyW @ 0x1800750C0 (SHRegEnumUSKeyW.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x1800872FC (GetSpecificDynamicTimeZoneInformation.c)
 *     RegCopyTreeW @ 0x1800B4BB0 (RegCopyTreeW.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x1800CDFFA (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     TelpReadUsersPolicySetting @ 0x18013997C (TelpReadUsersPolicySetting.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180047610 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x1800708B0 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x18007509C (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B78D4 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegEnumKeyOld @ 0x1800C46F4 (BaseRegEnumKeyOld.c)
 */

LSTATUS __stdcall RegEnumKeyExW(
        HKEY hKey,
        DWORD dwIndex,
        LPWSTR lpName,
        LPDWORD lpcchName,
        LPDWORD lpReserved,
        LPWSTR lpClass,
        LPDWORD lpcchClass,
        PFILETIME lpftLastWriteTime)
{
  HKEY *v10; // rdi
  LPWSTR v11; // r14
  LPDWORD v12; // rbx
  LSTATUS v13; // esi
  __int64 v14; // rcx
  unsigned __int64 v15; // r14
  unsigned __int16 v16; // cx
  unsigned __int16 v17; // dx
  bool v18; // cf
  unsigned __int16 v19; // r8
  __int64 v20; // rbx
  _QWORD *v22; // rax
  __int64 v23; // rcx
  LSTATUS v25; // [rsp+30h] [rbp-78h]
  DWORD *v26; // [rsp+38h] [rbp-70h] BYREF
  __int64 v27; // [rsp+40h] [rbp-68h] BYREF
  int v28; // [rsp+48h] [rbp-60h] BYREF
  LPWSTR v29; // [rsp+50h] [rbp-58h]
  unsigned __int16 v30; // [rsp+58h] [rbp-50h] BYREF
  __int16 v31; // [rsp+5Ah] [rbp-4Eh]
  LPWSTR v32; // [rsp+60h] [rbp-48h]
  HANDLE KeyHandle; // [rsp+B0h] [rbp+8h] BYREF
  ULONG Index; // [rsp+B8h] [rbp+10h]
  LPDWORD v35; // [rsp+C8h] [rbp+20h]

  v35 = lpcchName;
  Index = dwIndex;
  KeyHandle = hKey;
  v10 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  if ( lpReserved )
    return 87;
  v11 = lpClass;
  v12 = lpcchClass;
  if ( lpClass )
  {
    if ( !lpcchClass )
      return 87;
  }
  if ( !lpcchName )
    return 87;
  v13 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v26, &v27);
  v25 = v13;
  if ( !v13 )
  {
    v30 = 0;
    v14 = *lpcchName;
    LODWORD(v14) = v14 & 0x7FFFFFFF;
    if ( (unsigned int)v14 <= 0x7FFF )
      v31 = 2 * *lpcchName;
    else
      v31 = -2;
    v32 = lpName;
    if ( v11 )
    {
      LOWORD(v28) = 0;
      HIWORD(v28) = 2 * *(_WORD *)v12;
      v29 = v11;
    }
    else
    {
      v28 = 0;
      v29 = 0LL;
    }
    v15 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v14) )
      {
        v13 = RemoteRegEnumKeyWrapper(v15 & 0xFFFFFFFFFFFFFFFEuLL, Index, &v30, &v28, lpftLastWriteTime);
        v25 = v13;
      }
    }
    else
    {
      v13 = BaseRegEnumKeyOld(KeyHandle, Index, (__int64)lpftLastWriteTime);
      v25 = v13;
    }
    v16 = v30;
    if ( v30 >= 2u )
    {
      v16 = v30 - 2;
      v30 -= 2;
    }
    v17 = v28;
    v18 = (unsigned __int16)v28 < 2u;
    if ( (unsigned __int16)v28 >= 2u )
      LOWORD(v28) = v28 - 2;
    v19 = v17 - 2;
    if ( v18 )
      v19 = v17;
    if ( !v13 )
      *lpcchName = v16 >> 1;
    if ( v12 )
      *v12 = v19 >> 1;
  }
  lpReserved = v26;
  if ( v26 )
    BaseRegCloseKeyInternal(&lpReserved);
  v20 = v27;
  if ( v27 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v20 + 8))-- == 1 )
    {
      v22 = *(_QWORD **)(v20 + 16);
      v23 = v22[1];
      if ( v20 != v23 || *(_QWORD *)v20 != *v22 )
      {
        v10 = (HKEY *)v20;
        *(_QWORD *)(*(_QWORD *)(v20 + 16) + 8LL) = RemoveUnitFromList(v23, v20);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v10 )
    {
      RegCloseKey(*v10);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      return v25;
    }
  }
  return v13;
}
