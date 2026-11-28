/*
 * XREFs of ?UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1803836DC
 * Callers:
 *     ?InitialMiracastStateCallback@DevicesCharmProjectionManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180381BD0 (-InitialMiracastStateCallback@DevicesCharmProjectionManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE.c)
 *     ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x180381FC4 (-OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@PEAPEAVMiracastConnection@@@Z @ 0x180383090 (-TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAS.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x180383620 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock(
        struct IUnknown *a1,
        const unsigned __int16 *a2,
        int a3,
        unsigned int a4)
{
  int NewActiveMiracastConnectionFromWnfState; // ebx
  __int64 v9; // r8
  struct MiracastConnection *v11[3]; // [rsp+30h] [rbp-18h] BYREF

  v11[0] = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v11);
  NewActiveMiracastConnectionFromWnfState = DevicesCharmProjectionManager::TryGetNewActiveMiracastConnectionFromWnfState(
                                              a1,
                                              a2,
                                              a3,
                                              a4,
                                              (unsigned __int16 *)v11);
  if ( NewActiveMiracastConnectionFromWnfState >= 0 && v11[0] )
    DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock((DevicesCharmProjectionManager *)a1, v11[0], v9);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v11);
  return (unsigned int)NewActiveMiracastConnectionFromWnfState;
}
