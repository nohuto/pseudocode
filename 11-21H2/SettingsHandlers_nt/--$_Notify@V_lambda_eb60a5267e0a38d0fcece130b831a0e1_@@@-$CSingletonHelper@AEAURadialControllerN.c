/*
 * XREFs of ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z @ 0x1801BC52C
 * Callers:
 *     ?Invoke@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801B0B90 (-Invoke@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@MEAA.c)
 *     ?SetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801B5750 (-SetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJP.c)
 *     ?SetCustomToolName@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH0@Z @ 0x1801C6FC8 (-SetCustomToolName@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH.c)
 * Callees:
 *     ?Add@?$CTSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@QEAAJAEBQEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@PEA_K@Z @ 0x18004F5D4 (-Add@-$CTSimpleArray@PEAVCCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V-.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x1800554D0 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV-.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rsi
  __int64 v3; // rdi
  void *v4; // r8
  const char *v5; // r9
  int v6; // eax
  RTL_SRWLOCK *v7; // rcx
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-30h]
  LPVOID pv[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = a2;
  v3 = a1;
  memset(pv, 0, 32);
  while ( 1 )
  {
    SRWLock = 0LL;
    if ( !SystemSettings::DataModel::CSingletonHelper<bool>::_GetAndLockNextNotificationCallback(v3, pv, (__int64)&v8) )
      break;
    try
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 8LL))(v8, *v2);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x57B,
        (int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        v5);
      v3 = a1;
      v2 = a2;
    }
    v6 = CTSimpleArray<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>>::Add(
           (__int64)pv,
           &v8,
           v4);
    v7 = SRWLock;
    if ( v6 < 0 )
    {
      if ( !SRWLock )
        goto LABEL_11;
      goto LABEL_10;
    }
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  v7 = SRWLock;
  if ( !SRWLock )
    goto LABEL_11;
LABEL_10:
  ReleaseSRWLockShared(v7);
LABEL_11:
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
}
