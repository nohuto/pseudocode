/*
 * XREFs of ??$_Notify@V_lambda_2880b5f102bccd2b5c977f3d892df2ad_@@@?$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_2880b5f102bccd2b5c977f3d892df2ad_@@@Z @ 0x1801B0A28
 * Callers:
 *     ?Notify@?$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4AccountImageEvent@23@@Z @ 0x1801B4834 (-Notify@-$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettin.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180012060 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800287EC (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x1801B5CFC (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSett.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::_Notify<_lambda_2880b5f102bccd2b5c977f3d892df2ad_>(
        __int64 a1,
        unsigned int **a2)
{
  char *v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // r14
  void *v6; // r8
  int v7; // eax
  char *v8; // rax
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  RTL_SRWLOCK *v10; // [rsp+28h] [rbp-30h] BYREF
  char *v11; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+38h] [rbp-20h]
  __int64 v13; // [rsp+40h] [rbp-18h]
  __int64 v14; // [rsp+48h] [rbp-10h]

  v3 = 0LL;
  v11 = 0LL;
  v4 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  while ( 1 )
  {
    v10 = 0LL;
    if ( !(unsigned __int8)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::_GetAndLockNextNotificationCallback(
                             a1,
                             &v11,
                             &v9) )
      break;
    v5 = v9;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 8LL))(v9, **a2);
    if ( v4 == v14 )
    {
      v7 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
             &v11,
             v4 + 1,
             v6);
      v3 = v11;
      if ( v7 < 0 )
        break;
      v4 = v12;
    }
    v12 = ++v4;
    v8 = &v3[8 * v4 - 8];
    if ( v8 )
      *(_QWORD *)v8 = v5;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v10);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v10);
  if ( v3 )
    CoTaskMemFree(v3);
}
