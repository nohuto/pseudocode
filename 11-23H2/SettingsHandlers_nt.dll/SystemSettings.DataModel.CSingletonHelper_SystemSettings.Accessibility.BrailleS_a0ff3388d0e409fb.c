/*
 * XREFs of ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z
 * Callers:
 *     ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z
 *     ?DoGenericAsyncWork@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAXXZ
 *     ?EnumerateInstalledDevices@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJXZ
 *     ?Invoke@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z
 *     ?Invoke@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z
 *     ?ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z
 *     ?OnAsyncInitComplete@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAXXZ
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ
 *     ?RemoveDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?SetIsDownloaded@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z
 *     ?SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z
 *     ?SetValue@CBrailleDriverSetting@Accessibility@SystemSettings@@EEAAJPEAUHSTRING__@@@Z
 *     ?SetValue@CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 *     ?SetValue@CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     _lambda_fa6d23399bc7b39fe7e52a3b9b8ffaf6_::operator()_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long_
 *     std::_Func_impl_no_alloc__lambda_a93fd5d323cddf26dd4d1ca52f070ee8__void_long_::_Do_call
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // r14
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
    {
      break;
    }
    try
    {
      v7 = v11;
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 8LL))(v11, *v2);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5A4,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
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
      {
        break;
      }
      v5 = v14;
    }
    v14 = ++v5;
    v9 = &v4[8 * v5 - 8];
    if ( v9 )
    {
      *(_QWORD *)v9 = v7;
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v12);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v12);
  if ( v4 )
  {
    CoTaskMemFree(v4);
  }
}
