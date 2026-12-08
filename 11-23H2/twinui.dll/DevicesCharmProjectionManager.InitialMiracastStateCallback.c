/*
 * XREFs of ?InitialMiracastStateCallback@DevicesCharmProjectionManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z
 *     WPP_SF_SDD
 */

__int64 __fastcall DevicesCharmProjectionManager::InitialMiracastStateCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        __int64 TypeId,
        struct IUnknown *CallbackContext,
        const void *Buffer)
{
  int v7; // [rsp+20h] [rbp-18h]
  int v8; // [rsp+28h] [rbp-10h]

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    v8 = *((_DWORD *)Buffer + 132);
    v7 = *((_DWORD *)Buffer + 131);
    WPP_SF_SDD(WPP_GLOBAL_Control[2].Logger, 0x31u, TypeId, (const wchar_t *)Buffer + 2, v7, v8);
  }
  DevicesCharmProjectionManager::UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock(
    CallbackContext,
    (const unsigned __int16 *)Buffer + 2,
    *((_DWORD *)Buffer + 131),
    *((_DWORD *)Buffer + 132));
  return 0LL;
}
