/*
 * XREFs of RegSetValueExW @ 0x18002C370
 * Callers:
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z @ 0x18000D928 (-SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x180017C00 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z.c)
 *     RegSetKeyValueW @ 0x180077680 (RegSetKeyValueW.c)
 *     SHRegWriteUSValueW @ 0x18007CA60 (SHRegWriteUSValueW.c)
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800A7078 (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z @ 0x1800A7104 (-AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x1800A991C (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x1800A9E64 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z @ 0x1800AAAD4 (-SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z.c)
 *     DuplicateKey @ 0x1800AC9D8 (DuplicateKey.c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x18014CE3C (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x18014CF94 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 *     ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x18014DDB4 (-WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x18014E290 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 *     ?UpdateStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x18015B250 (-UpdateStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 * Callees:
 *     LocalBaseRegSetValue @ 0x18002C5D4 (LocalBaseRegSetValue.c)
 *     MapPredefinedHandleInternal @ 0x180030090 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006D978 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x180076AA4 (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B2660 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

LSTATUS __stdcall RegSetValueExW(
        HKEY hKey,
        LPCWSTR lpValueName,
        DWORD Reserved,
        DWORD dwType,
        const BYTE *lpData,
        DWORD cbData)
{
  BYTE *v10; // rdi
  ULONG v11; // r15d
  DWORD v12; // edx
  const BYTE *v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rcx
  int inited; // eax
  unsigned __int64 v17; // r14
  ULONG v18; // eax
  HKEY *v19; // rsi
  __int64 v20; // rdi
  unsigned __int64 v22; // r8
  BYTE *Heap; // rax
  _QWORD *v25; // rax
  __int64 v26; // rcx
  LSTATUS v27; // [rsp+30h] [rbp-68h]
  __int64 Size; // [rsp+38h] [rbp-60h]
  void *v29; // [rsp+48h] [rbp-50h] BYREF
  __int64 v30; // [rsp+50h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-40h] BYREF
  HANDLE KeyHandle; // [rsp+A0h] [rbp+8h] BYREF

  KeyHandle = hKey;
  v29 = 0LL;
  v30 = 0LL;
  v10 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  if ( ((unsigned __int64)(hKey + 536870892) & 0xFFFFFFFFFFFFFFEFuLL) == 0 )
  {
    if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
      return PerfRegSetValue(hKey, lpValueName, Reserved, dwType, lpData, cbData);
    return 6;
  }
  if ( Reserved )
    return 87;
  v27 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v29, &v30);
  if ( v27 )
    goto LABEL_19;
  v11 = cbData;
  v12 = cbData >> 1;
  if ( (cbData & 1) == 0 && (dwType - 1 <= 1 || dwType == 7) )
  {
    v13 = lpData;
    if ( lpData )
    {
      if ( v12 )
      {
        v22 = (unsigned __int64)&lpData[2 * v12 - 2];
        if ( *(_WORD *)v22 )
        {
          Size = 2LL * v12;
          if ( ((v22 ^ (unsigned __int64)&lpData[Size]) & 0xFFFFFFFFFFFFF000uLL) == 0 && !*(_WORD *)&lpData[Size] )
          {
            Heap = (BYTE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, cbData + 2LL);
            v10 = Heap;
            if ( !Heap )
            {
              v27 = 8;
              goto LABEL_19;
            }
            memcpy_0(Heap, v13, Size);
            *(_WORD *)&v10[Size] = 0;
            v11 += 2;
            v13 = v10;
          }
        }
      }
    }
  }
  else
  {
    v13 = lpData;
  }
  if ( lpValueName )
  {
    v14 = -1LL;
    v15 = -1LL;
    do
      ++v15;
    while ( lpValueName[v15] );
    if ( (unsigned __int64)(2 * v15) > 0xFFFF )
    {
      v27 = 87;
      goto LABEL_19;
    }
    do
      ++v14;
    while ( lpValueName[v14] );
    DestinationString.Length = 2 * v14;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, lpValueName);
  if ( inited < 0 )
  {
    v18 = RtlNtStatusToDosError(inited);
  }
  else
  {
    DestinationString.Length += 2;
    v17 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
        v27 = BaseRegSetValue(v17 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString, dwType, v13, v11);
      goto LABEL_19;
    }
    v18 = LocalBaseRegSetValue(KeyHandle, &DestinationString, v11);
  }
  v27 = v18;
LABEL_19:
  if ( v10 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  KeyHandle = v29;
  v19 = 0LL;
  if ( v29 )
    BaseRegCloseKeyInternal(&KeyHandle);
  v20 = v30;
  if ( v30 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v20 + 8))-- == 1 )
    {
      v25 = *(_QWORD **)(v20 + 16);
      v26 = v25[1];
      if ( v20 != v26 || *(_QWORD *)v20 != *v25 )
      {
        v19 = (HKEY *)v20;
        *(_QWORD *)(*(_QWORD *)(v20 + 16) + 8LL) = RemoveUnitFromList(v26, v20);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v19 )
    {
      RegCloseKey(*v19);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
    }
  }
  return v27;
}
