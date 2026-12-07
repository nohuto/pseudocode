/*
 * XREFs of ?RmpSystemSetGpuYieldPercentage@@YAJKPEAU_D3DKMT_SCHEDULING_YIELDPERCENTAGE_FLAGS@@@Z
 * Callers:
 *     ?RmpGameModeTryApplyGraphicsPriority@@YAJPEAU_RM_GAME_MODE_CONTEXT@@PEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmpGameModeUnapplyGraphicsPriority@@YAXPEAU_RM_GAME_MODE_CONTEXT@@PEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall RmpSystemSetGpuYieldPercentage(int a1, struct _D3DKMT_SCHEDULING_YIELDPERCENTAGE_FLAGS *a2)
{
  int v2; // eax
  _DWORD v4[4]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_DWORD *)a2;
  v4[1] = 0;
  v4[3] = a1;
  v4[0] = 16;
  v4[2] = v2;
  return D3DKMTSetYieldPercentage((__int64)v4);
}
