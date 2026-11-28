/*
 * XREFs of RegCreateKeyExInternalW @ 0x180043C10
 * Callers:
 *     ?OpenTestKey@TipRegistryStorage@details@tip@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x1800034AC (-OpenTestKey@TipRegistryStorage@details@tip@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x18000CC7C (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x18000F120 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18000F45C (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?EnsureRootKey@TipRegistryStorage@details@tip@@AEAA_NXZ @ 0x18002AE58 (-EnsureRootKey@TipRegistryStorage@details@tip@@AEAA_NXZ.c)
 *     RegCreateKeyExW @ 0x1800431C0 (RegCreateKeyExW.c)
 *     ?_get_root_key@TipRegistryAggregateResultsStorage@details@tip@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180060EF4 (-_get_root_key@TipRegistryAggregateResultsStorage@details@tip@@CA-AV-$unique_any_t@V-$unique_sto.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x1800710AC (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     RegSetKeyValueW @ 0x180076540 (RegSetKeyValueW.c)
 *     ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x18007DC9C (-_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x1800B0FB4 (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     DuplicateKey @ 0x1800B4DA0 (DuplicateKey.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800FE7F8 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z @ 0x18011AA78 (-AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z.c)
 *     ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z @ 0x18011AF68 (-GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z.c)
 *     ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z @ 0x18011B0B0 (-GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z.c)
 *     _lambda_c2f014ce92898795618bb67a782d9920_::operator() @ 0x18011C0F8 (_lambda_c2f014ce92898795618bb67a782d9920_--operator().c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x18011E4D8 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x18012CCD0 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18012EBF0 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 * Callees:
 *     LocalBaseRegCreateKey @ 0x180045678 (LocalBaseRegCreateKey.c)
 *     MapPredefinedHandleInternal @ 0x180047610 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     MapSAToRpcSA @ 0x180061B14 (MapSAToRpcSA.c)
 *     BaseRegCloseKeyInternal @ 0x1800708B0 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x18007509C (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B78D4 (IsBaseRegCloseKeyPresent.c)
 */

__int64 __fastcall RegCreateKeyExInternalW(
        __int64 a1,
        const WCHAR *a2,
        int a3,
        const WCHAR *a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7,
        _QWORD *a8,
        __int64 a9,
        __int64 a10)
{
  _QWORD *v12; // r14
  ULONG Key; // edi
  int inited; // eax
  PVOID *v15; // rsi
  __int64 v16; // r15
  HKEY *v17; // r14
  __int64 v18; // rsi
  _QWORD *v21; // rax
  __int64 v22; // rcx
  unsigned __int64 v23; // r15
  char v24; // al
  unsigned int v25; // ecx
  ULONG v26; // [rsp+50h] [rbp-78h]
  __int64 v27; // [rsp+60h] [rbp-68h] BYREF
  __int64 v28; // [rsp+68h] [rbp-60h] BYREF
  _UNICODE_STRING v29; // [rsp+70h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-48h] BYREF
  _BYTE v31[32]; // [rsp+90h] [rbp-38h] BYREF
  __int64 v32; // [rsp+D0h] [rbp+8h] BYREF

  v32 = a1;
  v27 = 0LL;
  v28 = 0LL;
  if ( a1 == -2147483644 || a1 == -2147483568 || a1 == -2147483552 )
    return 6LL;
  if ( a3 )
    return 87LL;
  if ( !a2 )
    return 1010LL;
  v12 = a8;
  if ( !a8 )
    return 1010LL;
  Key = MapPredefinedHandleInternal(a1, &v32, &v27, &v28);
  v26 = Key;
  if ( Key )
    goto LABEL_17;
  inited = RtlInitUnicodeStringEx(&DestinationString, a2);
  if ( inited < 0 )
    goto LABEL_31;
  DestinationString.Length += 2;
  if ( a4 )
  {
    inited = RtlInitUnicodeStringEx(&v29, a4);
    if ( inited >= 0 )
    {
      v29.Length += 2;
      goto LABEL_11;
    }
LABEL_31:
    Key = RtlNtStatusToDosError(inited);
    v26 = Key;
    goto LABEL_17;
  }
  *(_DWORD *)&v29.Length = 0;
  v29.Buffer = 0LL;
LABEL_11:
  if ( !a7 )
  {
    v15 = 0LL;
LABEL_13:
    v16 = v32;
    if ( (v32 & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
      {
        LODWORD(v32) = 0;
        v23 = v16 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( !(unsigned __int8)IsBaseRegCloseKeyPresent()
          || (unsigned int)BaseRegGetVersion(v23, &v32)
          || (v24 = 1, (_DWORD)v32 != 6) )
        {
          v24 = 0;
        }
        v25 = a6 & 0xFFFFFCFF;
        if ( v24 )
          v25 = a6;
        Key = BaseRegCreateKey(v23, &DestinationString, &v29, a5, v25, v15, v12, a9);
        v26 = Key;
        if ( !Key )
          *v12 |= 1uLL;
      }
    }
    else
    {
      Key = LocalBaseRegCreateKey(
              v32,
              (unsigned int)&DestinationString,
              (unsigned int)&v29,
              a5,
              a6,
              (__int64)v15,
              (__int64)v12,
              a9,
              a10);
      v26 = Key;
    }
    if ( v15 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15[1]);
      Key = v26;
    }
    goto LABEL_17;
  }
  v15 = (PVOID *)v31;
  Key = MapSAToRpcSA(a7, v31);
  v26 = Key;
  if ( !Key )
    goto LABEL_13;
LABEL_17:
  v32 = v27;
  v17 = 0LL;
  if ( v27 )
    BaseRegCloseKeyInternal(&v32);
  v18 = v28;
  if ( v28 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v18 + 8))-- == 1 )
    {
      v21 = *(_QWORD **)(v18 + 16);
      v22 = v21[1];
      if ( v18 != v22 || *(_QWORD *)v18 != *v21 )
      {
        v17 = (HKEY *)v18;
        *(_QWORD *)(*(_QWORD *)(v18 + 16) + 8LL) = RemoveUnitFromList(v22, v18);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v17 )
    {
      RegCloseKey(*v17);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v17);
      return v26;
    }
  }
  return Key;
}
