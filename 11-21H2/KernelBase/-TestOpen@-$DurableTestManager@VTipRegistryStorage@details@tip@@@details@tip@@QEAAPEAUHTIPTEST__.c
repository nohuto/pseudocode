/*
 * XREFs of ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x18002ABC8
 * Callers:
 *     TestOpen @ 0x180031150 (TestOpen.c)
 *     ??$FailTests@V?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@@details@tip@@YAXAEAV?$DurableTestManager@VTipRegistryStorage@details@tip@@@01@GAEBV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@@Z @ 0x180061E14 (--$FailTests@V-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@@details@tip@@.c)
 * Callees:
 *     ?ReadStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAEAUStoredTestData@23@W4ReadTestDataOptions@23@PEAIPEAUStoredProps@23@@Z @ 0x180003280 (-ReadStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAE.c)
 *     ?CreateLock@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@AEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@5@AEAW4TestFlags@@@Z @ 0x1800036E8 (-CreateLock@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA-AV-$unique_.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UStoredTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@details_abi@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x180005D60 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UStoredTestData@details@tip@@UCompareGUID@34@U-$all.c)
 *     ??$_Try_emplace@AEBI$$V@?$map@IU?$TestCase@UStoredTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@PEAX@std@@_N@1@AEBI@Z @ 0x180005FC8 (--$_Try_emplace@AEBI$$V@-$map@IU-$TestCase@UStoredTestData@details@tip@@@details@tip@@U-$less@I@.c)
 *     ??1StoredTestData@details@tip@@QEAA@XZ @ 0x180006EF8 (--1StoredTestData@details@tip@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180014254 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180016F30 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$inte.c)
 *     ?FindLatestTestInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NIAEAU_GUID@@@Z @ 0x18002AC60 (-FindLatestTestInStorage@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEA.c)
 *     ?duplicate_string@details@tip@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDAEAW4TestFlags@@@Z @ 0x180032538 (-duplicate_string@details@tip@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AX.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180033454 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18005FF9C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180083518 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ??$FindLatestTestInMap@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IAEAV?$map@IU?$TestCase@UStoredTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@PEBU_GUID@@W4TestRetrievalOptions@@@Z @ 0x18013E454 (--$FindLatestTestInMap@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IAEAV-.c)
 *     ??4StoredTestData@details@tip@@QEAAAEAU012@$$QEAU012@@Z @ 0x18013FA74 (--4StoredTestData@details@tip@@QEAAAEAU012@$$QEAU012@@Z.c)
 */

__int64 __fastcall tip::details::DurableTestManager<tip::details::TipRegistryStorage>::TestOpen(
        PRTL_SRWLOCK SRWLock,
        __int64 a2,
        unsigned int a3,
        GUID *a4,
        __int64 a5)
{
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdi
  int *v11; // rbx
  char v12; // r15
  char v13; // r8
  void *v14; // rdx
  wil::details *v15; // rbx
  __int64 v16; // rax
  void *v17; // rdx
  wil::details *v18; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v19; // [rsp+38h] [rbp-C8h]
  wil::details *v20[2]; // [rsp+40h] [rbp-C0h] BYREF
  GUID v21; // [rsp+50h] [rbp-B0h] BYREF
  PRTL_SRWLOCK v22; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v23[24]; // [rsp+68h] [rbp-98h] BYREF
  GUID v24; // [rsp+80h] [rbp-80h] BYREF
  int v25; // [rsp+90h] [rbp-70h] BYREF
  __int16 v26; // [rsp+94h] [rbp-6Ch]
  unsigned int v27; // [rsp+98h] [rbp-68h]
  GUID v28; // [rsp+9Ch] [rbp-64h]
  __int64 v29; // [rsp+B0h] [rbp-50h]
  int v30; // [rsp+B8h] [rbp-48h]
  __int64 v31; // [rsp+C0h] [rbp-40h]
  __int64 v32; // [rsp+C8h] [rbp-38h]
  int v33; // [rsp+D0h] [rbp-30h]
  __int64 v34; // [rsp+D8h] [rbp-28h]
  __int64 v35; // [rsp+E0h] [rbp-20h]
  int v36; // [rsp+E8h] [rbp-18h]

  v19 = a2;
  if ( a4 )
    v24 = *a4;
  else
    v24 = 0LL;
  if ( !a4
    && !(unsigned __int8)tip::details::DurableTestManager<tip::details::TipRegistryStorage>::FindLatestTestInStorage(
                           SRWLock,
                           a2,
                           &v24) )
  {
    return 0LL;
  }
  RtlAcquireSRWLockExclusive(SRWLock);
  v22 = SRWLock;
  v8 = tip::details::FindLatestTestInMap<tip::details::StoredTestData>(v19, &SRWLock[1], &v24, a3);
  v10 = v8;
  if ( v8 && (*(_DWORD *)(v8 + 60) & 0x100) != 0 )
  {
    v10 = 0LL;
  }
  else
  {
    v25 = 0;
    v29 = 0LL;
    v30 = 0;
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0;
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0;
    v11 = &v25;
    if ( v8 )
      v11 = (int *)v8;
    v26 = 2;
    v18 = 0LL;
    v28 = v24;
    v27 = v19;
    v21 = v24;
    tip::details::DurableTestManager<tip::details::TipRegistryStorage>::CreateLock(v9, v20, v19, &v21, &v18, v11 + 15);
    v12 = a3 & 1;
    v13 = (v10 == 0) | 2;
    if ( !v12 )
      v13 = v10 == 0;
    if ( tip::details::DurableTestManager<tip::details::TipRegistryStorage>::ReadStoredTestData(
           (__int64)SRWLock,
           (__int64)v11,
           v13,
           0LL,
           0LL) )
    {
      if ( !v10 )
      {
        v16 = std::map<unsigned int,tip::details::TestCase<tip::details::StoredTestData>,std::less<unsigned int>,tip::details_abi::allocator<std::pair<unsigned int const,tip::details::TestCase<tip::details::StoredTestData>>>>::_Try_emplace<unsigned int const &,>(
                &SRWLock[1].Ptr,
                (__int64)&v21);
        v10 = *(_QWORD *)std::map<_GUID,tip::details::StoredTestData,tip::details::CompareGUID,tip::details_abi::allocator<std::pair<_GUID const,tip::details::StoredTestData>>>::_Try_emplace<_GUID const &,>(
                           (_QWORD *)(*(_QWORD *)v16 + 40LL),
                           (__int64)v23,
                           &v24)
            + 48LL;
        tip::details::StoredTestData::operator=(v10, &v25);
        *(_BYTE *)(v10 + 5) = 1;
      }
      ++*(_DWORD *)v10;
      *(_OWORD *)a5 = *(_OWORD *)(v10 + 12);
      *(_QWORD *)(a5 + 32) = *(_QWORD *)(v10 + 32);
      *(_DWORD *)(a5 + 40) = *(_DWORD *)(v10 + 64);
      if ( v12 )
      {
        *(_DWORD *)(a5 + 16) = *(_DWORD *)(v10 + 56);
        tip::details::duplicate_string(&v21, *(_QWORD *)(v10 + 48), v10 + 60);
        *(_QWORD *)(a5 + 24) = *(_QWORD *)&v21.Data1;
        if ( (wil::details **)(v10 + 72) == &v18 )
        {
          v15 = v18;
        }
        else
        {
          _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
            (wil::details **)(v10 + 72),
            v18);
          v15 = 0LL;
        }
        if ( (wil::details **)(v10 + 80) != v20 )
        {
          _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
            v10 + 80,
            v20[0]);
          v20[0] = 0LL;
        }
      }
      else
      {
        v15 = v18;
      }
      *(_DWORD *)(a5 + 20) = *(_DWORD *)(v10 + 60);
    }
    else
    {
      v15 = v18;
      v10 = 0LL;
    }
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
      v20,
      v14);
    if ( v15 )
      wil::details::CloseHandle(v15, v17);
    tip::details::StoredTestData::~StoredTestData((tip::details::StoredTestData *)&v25);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v22);
  return v10;
}
