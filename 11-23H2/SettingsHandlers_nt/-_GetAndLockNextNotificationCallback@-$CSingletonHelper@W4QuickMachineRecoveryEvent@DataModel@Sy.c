/*
 * XREFs of ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x1800F1F14
 * Callers:
 *     ??$_Notify@V_lambda_d649867fcfcdf11bb5844f38160188a4_@@@?$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_d649867fcfcdf11bb5844f38160188a4_@@@Z @ 0x1800EF0A0 (--$_Notify@V_lambda_d649867fcfcdf11bb5844f38160188a4_@@@-$CSingletonHelper@W4QuickMachineRecover.c)
 *     ??$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@Z @ 0x180138058 (--$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@-$CSingletonHelper@ULockScreenWidgetsNot.c)
 *     ??$_Notify@V_lambda_950760b7249cac711951f9f3128416fa_@@@?$CSingletonHelper@AEAUCopilotHWKeyNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_950760b7249cac711951f9f3128416fa_@@@Z @ 0x18015F654 (--$_Notify@V_lambda_950760b7249cac711951f9f3128416fa_@@@-$CSingletonHelper@AEAUCopilotHWKeyNotif.c)
 *     ??$_Notify@V_lambda_07083d160ed82312f054d770ae320c71_@@@?$CSingletonHelper@AEAUCopilotHWKeyNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_07083d160ed82312f054d770ae320c71_@@@Z @ 0x180191A14 (--$_Notify@V_lambda_07083d160ed82312f054d770ae320c71_@@@-$CSingletonHelper@AEAUCopilotHWKeyNotif.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180012060 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180012B24 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002507C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180026C78 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

char __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::_GetAndLockNextNotificationCallback(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  _QWORD **v7; // rdi
  _QWORD *v8; // rax
  __int64 v9; // rcx
  RTL_SRWLOCK *v10; // rdx
  char v11; // bl
  RTL_SRWLOCK *v13; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+58h] [rbp+20h] BYREF

  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 96);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  v7 = (_QWORD **)(a1 + 24);
  v14 = v3;
  v8 = *v7;
  if ( *v7 == v7 )
  {
LABEL_8:
    v11 = 0;
    goto LABEL_9;
  }
  v9 = 0LL;
  v10 = (RTL_SRWLOCK *)(v8 - 1);
  v11 = 1;
  if ( a2[1] )
  {
    while ( 1 )
    {
      while ( *(RTL_SRWLOCK **)(*a2 + 8 * v9) != v10 )
      {
        if ( (unsigned __int64)++v9 >= a2[1] )
          goto LABEL_5;
      }
      v8 = (_QWORD *)*v8;
      if ( v8 == v7 )
        goto LABEL_8;
      v10 = (RTL_SRWLOCK *)(v8 - 1);
      v9 = 0LL;
    }
  }
LABEL_5:
  *(_QWORD *)a3 = v10;
  wil::AcquireSRWLockShared(&v13, v10 + 3);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
    (RTL_SRWLOCK **)(a3 + 8),
    &v13);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v13);
LABEL_9:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v14);
  return v11;
}
