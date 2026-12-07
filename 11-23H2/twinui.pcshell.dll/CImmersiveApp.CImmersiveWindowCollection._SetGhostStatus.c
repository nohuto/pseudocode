/*
 * XREFs of ?_SetGhostStatus@CImmersiveWindowCollection@CImmersiveApp@@AEAAXW4GHOST_STATUS@@@Z
 * Callers:
 *     ?DeleteWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJAEBVCTaskWindowFinder@@PEA_NPEAPEAUITaskWindow@@@Z
 *     ?ProcessActivation@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUHWND__@@_NPEA_N@Z
 *     ?ShowSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAXW4__MIDL___MIDL_itf_shpriv_core_0000_0331_0001@@W4GHOST_STATUS@@@Z
 * Callees:
 *     ?_HandleGhostStatusChange@CImmersiveWindowCollection@CImmersiveApp@@AEAAXW4GHOST_STATUS@@0@Z
 *     WPP_SF_LL
 */

ULONG __fastcall CImmersiveApp::CImmersiveWindowCollection::_SetGhostStatus(
        CImmersiveApp::CImmersiveWindowCollection *a1,
        int a2)
{
  int v4; // edx
  int v6; // [rsp+20h] [rbp-18h]

  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v6 = *((_DWORD *)a1 + 53);
    WPP_SF_LL(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, &WPP_21483cb93caf3869011edf58ac3ef240_Traceguids, a2, v6);
  }
  v4 = *((_DWORD *)a1 + 53);
  *((_DWORD *)a1 + 53) = a2;
  return CImmersiveApp::CImmersiveWindowCollection::_HandleGhostStatusChange(a1, v4, a2);
}
