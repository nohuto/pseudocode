/*
 * XREFs of ?_IsAnimationAllowed@CControlPanelNavModuleInner@@AEAA_NXZ
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ
 * Callees:
 *     __security_check_cookie
 */

char __fastcall CControlPanelNavModuleInner::_IsAnimationAllowed(CControlPanelNavModuleInner *this)
{
  char v1; // bl
  int pvParam; // [rsp+20h] [rbp-18h] BYREF

  v1 = 1;
  if ( (unsigned int)SHWindowsPolicy((__int64)&POLID_TurnOffSPIAnimations)
    || SystemParametersInfoW(0x1042u, 0, &pvParam, 0) && !pvParam )
  {
    return 0;
  }
  return v1;
}
