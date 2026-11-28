/*
 * XREFs of RegEnumKeyExW @ 0x18004A2B0
 * Callers:
 *     RegCopyTreeW @ 0x180045CA0 (RegCopyTreeW.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x1800A12A0 (GetSpecificDynamicTimeZoneInformation.c)
 *     RegDeleteTreeW @ 0x1800A9920 (RegDeleteTreeW.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ @ 0x1800ABC48 (-EnumerateNextItem@-$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x1800AE840 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     SHRegEnumUSKeyW @ 0x1800EA430 (SHRegEnumUSKeyW.c)
 *     ?Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@@Z @ 0x18012119C (-Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV-$vector@UTestIdentifierAndProps@details@t.c)
 *     TelpReadUsersPolicySetting @ 0x18015AFF8 (TelpReadUsersPolicySetting.c)
 *     ?DeleteRegistryTreeNoFollow@TipRegistryStorage@details@tip2@@AEAAJPEAUHKEY__@@PEBG@Z @ 0x180172820 (-DeleteRegistryTreeNoFollow@TipRegistryStorage@details@tip2@@AEAAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18004AB60 (MapPredefinedHandleInternal.c)
 *     EnumStateClear @ 0x18004C584 (EnumStateClear.c)
 *     RegCloseKey @ 0x18004C5F0 (RegCloseKey.c)
 *     BaseRegEnumKeyOld @ 0x180051C40 (BaseRegEnumKeyOld.c)
 *     RemoveUnitFromList @ 0x1800879A0 (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x180127320 (IsBaseRegCloseKeyPresent.c)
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
  HKEY *v11; // r12
  LPWSTR v12; // rsi
  LPDWORD v13; // r14
  LSTATUS v14; // ebx
  LPDWORD v15; // rcx
  LPDWORD v16; // rsi
  _QWORD *v17; // rcx
  _QWORD *v18; // rdi
  _QWORD *i; // rbx
  int v20; // eax
  __int64 v21; // rdi
  _QWORD *v23; // rax
  __int64 v24; // rcx
  unsigned __int64 v25; // rsi
  unsigned __int16 v26; // cx
  unsigned __int16 v27; // dx
  bool v28; // cf
  unsigned __int16 v29; // r8
  _QWORD *v31; // rax
  __int64 v32; // rcx
  _QWORD *v33; // rdx
  _QWORD *v34; // rax
  __int64 v35; // rax
  LSTATUS v36; // [rsp+30h] [rbp-68h]
  DWORD *v37; // [rsp+38h] [rbp-60h] BYREF
  __int64 v38; // [rsp+40h] [rbp-58h] BYREF
  __int128 v39; // [rsp+48h] [rbp-50h] BYREF
  __int128 v40; // [rsp+58h] [rbp-40h] BYREF
  HANDLE KeyHandle; // [rsp+A0h] [rbp+8h] BYREF
  LPDWORD v42; // [rsp+B8h] [rbp+20h]

  v42 = lpcchName;
  KeyHandle = hKey;
  v39 = 0LL;
  v40 = 0LL;
  v11 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  if ( lpReserved )
    return 87;
  v12 = lpClass;
  v13 = lpcchClass;
  if ( lpClass )
  {
    if ( !lpcchClass )
      return 87;
  }
  if ( !lpcchName )
    return 87;
  v14 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v37, &v38);
  v36 = v14;
  if ( !v14 )
  {
    v24 = *lpcchName;
    LODWORD(v24) = v24 & 0x7FFFFFFF;
    if ( (unsigned int)v24 > 0x7FFF )
      WORD1(v39) = -2;
    else
      WORD1(v39) = 2 * *lpcchName;
    *((_QWORD *)&v39 + 1) = lpName;
    if ( v12 )
    {
      WORD1(v40) = 2 * *(_WORD *)v13;
      *((_QWORD *)&v40 + 1) = v12;
    }
    v25 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v24) )
      {
        v14 = RemoteRegEnumKeyWrapper(v25 & 0xFFFFFFFFFFFFFFFEuLL, dwIndex, &v39, &v40, lpftLastWriteTime);
        v36 = v14;
      }
    }
    else
    {
      v14 = BaseRegEnumKeyOld(KeyHandle, dwIndex, (__int64)lpftLastWriteTime);
      v36 = v14;
    }
    v26 = v39;
    if ( (unsigned __int16)v39 >= 2u )
    {
      v26 = v39 - 2;
      LOWORD(v39) = v39 - 2;
    }
    v27 = v40;
    v28 = (unsigned __int16)v40 < 2u;
    if ( (unsigned __int16)v40 >= 2u )
      LOWORD(v40) = v40 - 2;
    v29 = v27 - 2;
    if ( v28 )
      v29 = v27;
    if ( !v14 )
      *lpcchName = v26 >> 1;
    if ( v13 )
      *v13 = v29 >> 1;
    v11 = 0LL;
  }
  v15 = v37;
  lpReserved = v37;
  if ( v37 )
  {
    if ( v37 == (DWORD *)-2147483644LL || v37 == (DWORD *)-2147483568LL || v37 == (DWORD *)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v37) )
        PerfRegCloseKey(&lpReserved);
    }
    else
    {
      if ( ((unsigned __int8)v37 & 2) != 0 )
      {
        RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
        v16 = lpReserved;
        RtlEnterCriticalSection(&stru_1803B0348);
        v17 = (_QWORD *)qword_1803B0388;
        if ( qword_1803B0388 )
        {
          do
          {
            v18 = (_QWORD *)*v17;
            for ( i = (_QWORD *)v17[3]; i; i = (_QWORD *)*i )
            {
              if ( v16 == (LPDWORD)i[2] )
              {
                if ( i != (_QWORD *)v17[3] )
                {
                  v33 = (_QWORD *)i[1];
                  v34 = (_QWORD *)*i;
                  if ( v33 )
                    *v33 = v34;
                  if ( v34 )
                    v34[1] = v33;
                  v35 = v17[3];
                  if ( v35 )
                  {
                    *i = v35;
                    *(_QWORD *)(v17[3] + 8LL) = i;
                  }
                  v17[3] = i;
                  i[1] = 0LL;
                }
                v23 = (_QWORD *)*i;
                v17[3] = *i;
                if ( v23 )
                  v23[1] = 0LL;
                EnumStateClear(i);
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, i);
                break;
              }
            }
            v17 = v18;
          }
          while ( v18 );
          v14 = v36;
        }
        RtlLeaveCriticalSection(&stru_1803B0348);
        v15 = lpReserved;
      }
      v20 = NtClose(v15);
      if ( v20 < 0 )
        RtlNtStatusToDosError(v20);
      else
        lpReserved = 0LL;
    }
  }
  v21 = v38;
  if ( v38 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v21 + 8))-- == 1 )
    {
      v31 = *(_QWORD **)(v21 + 16);
      v32 = v31[1];
      if ( v21 != v32 || *(_QWORD *)v21 != *v31 )
      {
        v11 = (HKEY *)v21;
        *(_QWORD *)(*(_QWORD *)(v21 + 16) + 8LL) = RemoveUnitFromList(v32, v21);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v11 )
    {
      RegCloseKey(*v11);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
      return v36;
    }
  }
  return v14;
}
