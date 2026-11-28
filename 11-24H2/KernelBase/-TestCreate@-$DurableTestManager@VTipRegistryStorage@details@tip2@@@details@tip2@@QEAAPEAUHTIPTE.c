/*
 * XREFs of ?TestCreate@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x18011CB90
 * Callers:
 *     TestCreate @ 0x180065140 (TestCreate.c)
 * Callees:
 *     ??$CreateTestInVector@UStoredTestData@details@tip2@@@details@tip2@@YAPEAUStoredTestData@01@IW4TestStorage@@AEAV?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@1@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x1800825D0 (--$CreateTestInVector@UStoredTestData@details@tip2@@@details@tip2@@YAPEAUStoredTestData@01@IW4Te.c)
 *     ?WriteStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NAEAUStoredTestData@23@AEBUStoredProps@23@PEBD@Z @ 0x180087164 (-WriteStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180089920 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wi.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180089C54 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$inte.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E3394 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800E7250 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?CreateLock@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@AEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@5@AEAW4TestFlags@@@Z @ 0x1800FAEE4 (-CreateLock@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA-AV-$uniqu.c)
 */

__int64 __fastcall tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::TestCreate(
        wil::details *a1,
        unsigned int a2,
        char a3,
        int a4,
        char *a5,
        GUID *a6)
{
  PRTL_SRWLOCK v6; // r14
  GUID *v10; // r12
  __int64 v11; // rdx
  char *v12; // rax
  __int64 v13; // rbx
  int *v14; // rsi
  _QWORD *v15; // rax
  void *v16; // rdx
  _RTL_SRWLOCK *v18[2]; // [rsp+30h] [rbp-40h] BYREF
  GUID v19; // [rsp+40h] [rbp-30h] BYREF
  _DWORD v20[4]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+60h] [rbp-10h]
  int v22; // [rsp+68h] [rbp-8h]
  int v23; // [rsp+6Ch] [rbp-4h]
  wil::details *v24; // [rsp+A0h] [rbp+30h] BYREF

  v24 = a1;
  v6 = tip2::details::g_ptestsMachine;
  wil::AcquireSRWLockExclusive(v18, tip2::details::g_ptestsMachine);
  v10 = a6;
  v12 = tip2::details::CreateTestInVector<tip2::details::StoredTestData>(a2, v11, &v6[1].Ptr, a5, a4, a6);
  v13 = (__int64)v12;
  *((_DWORD *)v12 + 22) = 1;
  v14 = (int *)(v12 + 60);
  if ( (a3 & 1) != 0 )
  {
    v19 = *v10;
    v15 = tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::CreateLock(
            (__int64)(v12 + 72),
            &v24,
            a2,
            &v19,
            (wil::details **)v12 + 9,
            (_DWORD *)v12 + 15);
    __4__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__QEAAAEAV01___QEAV01__Z(
      (_QWORD *)(v13 + 80),
      v15);
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
      &v24,
      v16);
  }
  v20[0] = 0;
  v20[1] = *(_DWORD *)(v13 + 88);
  v20[2] = *(_DWORD *)(v13 + 56);
  v21 = *(_QWORD *)(v13 + 32);
  v22 = *v14;
  v23 = *(_DWORD *)(v13 + 40);
  tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::WriteStoredTestData(
    (__int64)v6,
    v13,
    (const struct tip2::details::StoredProps *)v20,
    a5);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(v18);
  return v13;
}
