/*
 * XREFs of ??$_Notify@V_lambda_83f83facc6e0463a9250c7dcddf5a864_@@@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_83f83facc6e0463a9250c7dcddf5a864_@@@Z @ 0x1800BA470
 * Callers:
 *     ?EnumerateTrayItems@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800BB178 (-EnumerateTrayItems@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 *     ?HandleNotification@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAAXH@Z @ 0x1800BB850 (-HandleNotification@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAAXH@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180012060 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800287EC (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x1800288E0 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV-.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::_Notify<_lambda_83f83facc6e0463a9250c7dcddf5a864_>(
        __int64 a1,
        _QWORD **a2)
{
  _QWORD **v2; // r14
  __int64 v3; // rsi
  char *v4; // rdi
  __int64 v5; // rbx
  const char *v6; // r9
  __int64 v7; // r15
  int v8; // eax
  char *v9; // rax
  void *v10; // r8
  __int64 v11; // [rsp+20h] [rbp-48h] BYREF
  RTL_SRWLOCK *v12; // [rsp+28h] [rbp-40h] BYREF
  char *v13; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+38h] [rbp-30h]
  __int64 v15; // [rsp+40h] [rbp-28h]
  __int64 v16; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = a2;
  v3 = a1;
  v4 = 0LL;
  v13 = 0LL;
  v5 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  while ( 1 )
  {
    v12 = 0LL;
    if ( !SystemSettings::DataModel::CSingletonHelper<bool>::_GetAndLockNextNotificationCallback(
            v3,
            &v13,
            (__int64)&v11) )
      break;
    try
    {
      v7 = v11;
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 8LL))(v11, **v2);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5A4,
        (int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        v6);
      v3 = a1;
      v2 = a2;
      v5 = v14;
      v4 = v13;
      v7 = v11;
    }
    if ( v5 == v16 )
    {
      v8 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
             &v13,
             v5 + 1,
             v10);
      v4 = v13;
      if ( v8 < 0 )
        break;
      v5 = v14;
    }
    v14 = ++v5;
    v9 = &v4[8 * v5 - 8];
    if ( v9 )
      *(_QWORD *)v9 = v7;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v12);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v12);
  if ( v4 )
    CoTaskMemFree(v4);
}
