/*
 * XREFs of ?HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConnectionState@@@Z @ 0x180381AC0
 * Callers:
 *     ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x180381FC4 (-OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYP.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x180383620 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x18019BD90 (WPP_SF_.c)
 *     ?ShowProjectConnectionErrorToast@DevicesCharmProjectionManager@@CAJW4MiracastConnectionError@@@Z @ 0x180382520 (-ShowProjectConnectionErrorToast@DevicesCharmProjectionManager@@CAJW4MiracastConnectionError@@@Z.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x180383620 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
 *     WPP_SF_D @ 0x1803837D4 (WPP_SF_D_ea_1803837D4.c)
 */

void __fastcall DevicesCharmProjectionManager::HandleCurrentConnectionStateChangedUnderLock(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int v3; // edi
  PVOID *v5; // rcx
  int v6; // [rsp+38h] [rbp+10h] BYREF
  char v7; // [rsp+40h] [rbp+18h] BYREF

  v3 = a2;
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 12), a2, a3, (unsigned int)a2);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v3 == 4 )
  {
    if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 108) & 1) != 0 && *((_BYTE *)v5 + 105) >= 4u )
      WPP_SF_((__int64)v5[12], 0x3Fu, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock((DevicesCharmProjectionManager *)a1, 0LL);
  }
  else if ( v3 == 6 )
  {
    if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 108) & 1) != 0 && *((_BYTE *)v5 + 105) >= 4u )
      WPP_SF_((__int64)v5[12], 0x3Eu, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    if ( !*(_BYTE *)(a1 + 112) && !*(_DWORD *)(a1 + 96) )
    {
      (*(void (__fastcall **)(_QWORD, char *, int *))(**(_QWORD **)(a1 + 104) + 64LL))(*(_QWORD *)(a1 + 104), &v7, &v6);
      if ( v6 == 1 )
        DevicesCharmProjectionManager::ShowProjectConnectionErrorToast();
    }
    *(_BYTE *)(a1 + 112) = 1;
  }
  DevicesCharmProjectionManager::CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock((DevicesCharmProjectionManager *)a1);
}
