/*
 * XREFs of ??$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@Z @ 0x180138058
 * Callers:
 *     ??0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x18013E5A8 (--0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ.c)
 *     _lambda_c2e484c82d002465378c8eaf1870b6db_::operator() @ 0x180140D24 (_lambda_c2e484c82d002465378c8eaf1870b6db_--operator().c)
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1 @ 0x180143D40 (SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetAsync$_ResumeCoro$1.c)
 *     ?Invoke@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18014B1A0 (-Invoke@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18014B230 (-Invoke@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18014B300 (-Invoke@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?LockScreenWidgetsEnabledByUser@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z @ 0x18014C460 (-LockScreenWidgetsEnabledByUser@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX.c)
 *     ?LockScreenWidgetsPlatformInstalled@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z @ 0x18014C56C (-LockScreenWidgetsPlatformInstalled@LockScreenWidgetsSingleton@Personalization@SystemSettings@@Q.c)
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1 @ 0x18014CFD0 (SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1.c)
 *     ?SetTrackingValuesOnSingleton@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXXZ @ 0x18014FE04 (-SetTrackingValuesOnSingleton@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180012060 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800287EC (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x1800F1F14 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@Sy.c)
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x1800F756C (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>::_Notify<_lambda_683a43ecce25c5513b8af4f29c231e3d_>(
        __int64 a1,
        int **a2)
{
  int **v2; // r15
  __int64 v3; // rsi
  char *v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // r14
  void (__fastcall *v7)(__int64, int *); // r12
  int *v8; // rdx
  winrt::impl **v9; // rdx
  const char *v10; // r9
  int v11; // eax
  char *v12; // rax
  void *v13; // r8
  __int64 v14; // [rsp+20h] [rbp-68h] BYREF
  RTL_SRWLOCK *v15; // [rsp+28h] [rbp-60h] BYREF
  int v16; // [rsp+30h] [rbp-58h] BYREF
  char v17[8]; // [rsp+38h] [rbp-50h] BYREF
  char *v18; // [rsp+40h] [rbp-48h] BYREF
  __int64 v19; // [rsp+48h] [rbp-40h]
  __int64 v20; // [rsp+50h] [rbp-38h]
  __int64 v21; // [rsp+58h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v2 = a2;
  v3 = a1;
  v4 = 0LL;
  v18 = 0LL;
  v5 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  while ( 1 )
  {
    v15 = 0LL;
    if ( !SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::_GetAndLockNextNotificationCallback(
            v3,
            &v18,
            (__int64)&v14) )
      break;
    v6 = v14;
    v7 = *(void (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 8LL);
    v8 = *v2;
    v16 = **v2;
    v9 = (winrt::impl **)(v8 + 2);
    try
    {
      winrt::hstring::hstring((winrt::hstring *)v17, v9);
      v7(v6, &v16);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5A4,
        (int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        v10);
      v3 = a1;
      v2 = a2;
      v5 = v19;
      v4 = v18;
      v6 = v14;
    }
    if ( v5 == v21 )
    {
      v11 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
              &v18,
              v5 + 1,
              v13);
      v4 = v18;
      if ( v11 < 0 )
        break;
      v5 = v19;
    }
    v19 = ++v5;
    v12 = &v4[8 * v5 - 8];
    if ( v12 )
      *(_QWORD *)v12 = v6;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v15);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v15);
  if ( v4 )
    CoTaskMemFree(v4);
}
