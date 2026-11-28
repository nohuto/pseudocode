/*
 * XREFs of ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DBA54
 * Callers:
 *     TestOpen @ 0x180085650 (TestOpen.c)
 *     ??$FailTests@V?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@@details@tip2@@YAXAEAV?$DurableTestManager@VTipRegistryStorage@details@tip2@@@01@GAEBV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x1800BBE10 (--$FailTests@V-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@@details@tip.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800419A4 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$inte.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180068028 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wi.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800680B8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180068214 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18006D1F0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??4?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18008A414 (--4-$unique_any_t@V-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ??$make_unique@UStoredTestData@details@tip2@@U123@$0A@@std@@YA?AV?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@0@$$QEAUStoredTestData@details@tip2@@@Z @ 0x1800D0480 (--$make_unique@UStoredTestData@details@tip2@@U123@$0A@@std@@YA-AV-$unique_ptr@UStoredTestData@de.c)
 *     ??1?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@QEAA@XZ @ 0x1800D1AA0 (--1-$unique_ptr@UStoredTestData@details@tip2@@U-$default_delete@UStoredTestData@details@tip2@@@s.c)
 *     ??1StoredTestData@details@tip2@@QEAA@XZ @ 0x1800D1BA4 (--1StoredTestData@details@tip2@@QEAA@XZ.c)
 *     ?CreateLock@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@AEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@5@AEAW4TestFlags@@@Z @ 0x1800D232C (-CreateLock@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA-AV-$uniqu.c)
 *     ?FindLatestTestInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIAEAU_GUID@@@Z @ 0x1800D2E40 (-FindLatestTestInStorage@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@A.c)
 *     ?ReadStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NAEAUStoredTestData@23@W4ReadTestDataOptions@23@PEAIPEAUStoredProps@23@@Z @ 0x1800D8B8C (-ReadStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_N.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Tip2@@@details@wil@@QEAA_NXZ @ 0x1800DDC48 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Tip2@@@details@wil@@QEA.c)
 *     ?duplicate_string@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800DE1DC (-duplicate_string@details@tip2@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6A.c)
 *     ?push_back@?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@tip2@@QEAA_N$$QEAV?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@Z @ 0x1800DED90 (-push_back@-$vector_nothrow@V-$unique_ptr@UStoredTestData@details@tip2@@U-$default_delete@UStore.c)
 */

__int64 __fastcall tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::TestOpen(
        _RTL_SRWLOCK *a1,
        unsigned int a2,
        int a3,
        GUID *a4,
        __int64 a5)
{
  __int64 v5; // rsi
  GUID v8; // xmm6
  __int64 Ptr; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdi
  wil::details **v14; // rbx
  char v15; // r8
  void *v16; // rdx
  void *v17; // rdx
  void *v18; // rdx
  wil::details *v20; // [rsp+40h] [rbp-99h] BYREF
  GUID v21; // [rsp+48h] [rbp-91h] BYREF
  GUID v22; // [rsp+58h] [rbp-81h] BYREF
  GUID v23; // [rsp+68h] [rbp-71h] BYREF
  wil::details *v24; // [rsp+78h] [rbp-61h] BYREF
  unsigned int v25; // [rsp+80h] [rbp-59h]
  GUID v26; // [rsp+84h] [rbp-55h]
  __int64 v27; // [rsp+98h] [rbp-41h]
  int v28; // [rsp+A0h] [rbp-39h]
  __int64 v29; // [rsp+A8h] [rbp-31h]
  __int64 v30; // [rsp+B0h] [rbp-29h]
  int v31; // [rsp+B8h] [rbp-21h]
  __int64 v32; // [rsp+C0h] [rbp-19h]
  __int64 v33; // [rsp+C8h] [rbp-11h]
  int v34; // [rsp+D0h] [rbp-9h]

  v5 = 0LL;
  if ( a4 )
  {
    v23 = *a4;
    v8 = v23;
    v22 = v23;
  }
  else
  {
    v23 = 0LL;
    v22 = 0LL;
    if ( !tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::FindLatestTestInStorage(
            (__int64)a1,
            a2,
            &v22) )
      return 0LL;
    v8 = v22;
  }
  wil::srwlock::lock_exclusive(a1, (_RTL_SRWLOCK **)&v23);
  Ptr = (__int64)a1[1].Ptr;
  v11 = Ptr + 8 * (__int64)a1[3].Ptr;
  if ( Ptr == v11 )
  {
LABEL_10:
    v13 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v12 = *(_QWORD *)Ptr;
      if ( *(_DWORD *)(*(_QWORD *)Ptr + 8LL) == a2 && *(_OWORD *)(v12 + 12) == *(_OWORD *)&v22 )
        break;
      Ptr += 8LL;
      if ( Ptr == v11 )
        goto LABEL_10;
    }
    v13 = *(_QWORD *)Ptr;
    if ( v12 && (*(_DWORD *)(v12 + 60) & 0x100) != 0 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((_RTL_SRWLOCK **)&v23);
      return 0LL;
    }
  }
  LODWORD(v24) = 0;
  v14 = &v24;
  WORD2(v24) = 2;
  if ( v13 )
    v14 = (wil::details **)v13;
  v27 = 0LL;
  v28 = 0;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0;
  v26 = v8;
  v25 = a2;
  v20 = 0LL;
  v21 = v8;
  tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::CreateLock(
    Ptr,
    &v22,
    a2,
    &v21,
    &v20,
    (_DWORD *)v14 + 15);
  v15 = (v13 == 0) | 2;
  if ( (a3 & 1) == 0 )
    v15 = v13 == 0;
  if ( tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::ReadStoredTestData(
         (__int64)a1,
         (__int64)v14,
         v15,
         0LL,
         0LL) )
  {
    if ( !v13 )
    {
      std::make_unique<tip2::details::StoredTestData,tip2::details::StoredTestData,0>(&v21, (__int64)&v24);
      v13 = *(_QWORD *)&v21.Data1;
      tip2::vector_nothrow<std::unique_ptr<tip2::details::StoredTestData>>::push_back(&a1[1], &v21);
      *(_BYTE *)(v13 + 5) = 1;
      std::unique_ptr<tip2::details::StoredTestData>::~unique_ptr<tip2::details::StoredTestData>((tip2::details::StoredTestData **)&v21);
    }
    ++*(_DWORD *)v13;
    *(_OWORD *)a5 = *(_OWORD *)(v13 + 12);
    *(_QWORD *)(a5 + 32) = *(_QWORD *)(v13 + 32);
    *(_DWORD *)(a5 + 40) = *(_DWORD *)(v13 + 64);
    if ( (a3 & 1) != 0 )
    {
      *(_DWORD *)(a5 + 16) = *(_DWORD *)(v13 + 56);
      tip2::details::duplicate_string(&v21, *(_QWORD *)(v13 + 48), *(unsigned int *)(v13 + 40), v13 + 60);
      *(_QWORD *)(a5 + 24) = *(_QWORD *)&v21.Data1;
      __4__unique_any_t_V__mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAAAEAV01___QEAV01__Z(
        (wil::details **)(v13 + 72),
        &v20);
      __4__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__QEAAAEAV01___QEAV01__Z(
        (_QWORD *)(v13 + 80),
        &v22);
    }
    *(_DWORD *)(a5 + 20) = *(_DWORD *)(v13 + 60);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_Tip2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_Tip2>::GetImpl'::`2'::impl)
      && (a3 & 0x200000) != 0 )
    {
      *(_DWORD *)(a5 + 44) = *(_DWORD *)(v13 + 40);
    }
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
      (wil::details **)&v22,
      v18);
    if ( v20 )
      wil::details::CloseHandle(v20, v17);
    v5 = v13;
  }
  else
  {
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
      (wil::details **)&v22,
      v16);
    if ( v20 )
      wil::details::CloseHandle(v20, v17);
  }
  tip2::details::StoredTestData::~StoredTestData(&v24, v17);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((_RTL_SRWLOCK **)&v23);
  return v5;
}
