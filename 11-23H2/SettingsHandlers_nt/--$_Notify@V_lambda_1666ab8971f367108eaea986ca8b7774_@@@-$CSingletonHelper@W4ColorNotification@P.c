/*
 * XREFs of ??$_Notify@V_lambda_1666ab8971f367108eaea986ca8b7774_@@@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_1666ab8971f367108eaea986ca8b7774_@@@Z @ 0x180188BDC
 * Callers:
 *     ?Invoke@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18011E7A0 (-Invoke@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180121CB0 (-SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foun.c)
 *     ?AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x180188F1C (-AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?OnThemeColorsChanged@ColorSingleton@Personalization@SystemSettings@@IEAAJPEAUIInspectable@@0@Z @ 0x180189220 (-OnThemeColorsChanged@ColorSingleton@Personalization@SystemSettings@@IEAAJPEAUIInspectable@@0@Z.c)
 *     ?SetBaseApplicationColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x1801892F0 (-SetBaseApplicationColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@.c)
 *     ?SetBaseSystemColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x180189374 (-SetBaseSystemColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z.c)
 *     ?SetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1E@Z @ 0x18018941C (-SetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1E@Z.c)
 *     SystemSettings::Personalization::ColorSingleton::TrySaveToThemeIfNeededAsync$_ResumeCoro$1 @ 0x180189C00 (SystemSettings--Personalization--ColorSingleton--TrySaveToThemeIfNeededAsync$_ResumeCoro$1.c)
 *     ?set_ShouldShowColorModes@ColorSingleton@Personalization@SystemSettings@@SAXEE@Z @ 0x18018A480 (-set_ShouldShowColorModes@ColorSingleton@Personalization@SystemSettings@@SAXEE@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180012060 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800287EC (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x1800288E0 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV-.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::_Notify<_lambda_1666ab8971f367108eaea986ca8b7774_>(
        __int64 a1,
        unsigned int **a2)
{
  char *v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // r15
  void *v7; // r8
  int v8; // eax
  char *v9; // rax
  __int64 v10; // [rsp+20h] [rbp-48h] BYREF
  RTL_SRWLOCK *v11; // [rsp+28h] [rbp-40h] BYREF
  char *v12; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h]
  __int64 v14; // [rsp+40h] [rbp-28h]
  __int64 v15; // [rsp+48h] [rbp-20h]

  v4 = 0LL;
  v12 = 0LL;
  v5 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  while ( 1 )
  {
    v11 = 0LL;
    if ( !SystemSettings::DataModel::CSingletonHelper<bool>::_GetAndLockNextNotificationCallback(
            a1,
            &v12,
            (__int64)&v10) )
      break;
    v6 = v10;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 8LL))(v10, **a2);
    if ( v5 == v15 )
    {
      v8 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
             &v12,
             v5 + 1,
             v7);
      v4 = v12;
      if ( v8 < 0 )
        break;
      v5 = v13;
    }
    v13 = ++v5;
    v9 = &v4[8 * v5 - 8];
    if ( v9 )
      *(_QWORD *)v9 = v6;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v11);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v11);
  if ( v4 )
    CoTaskMemFree(v4);
}
