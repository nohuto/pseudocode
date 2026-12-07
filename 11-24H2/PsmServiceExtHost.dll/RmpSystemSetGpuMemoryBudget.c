/*
 * XREFs of ?RmpSystemSetGpuMemoryBudget@@YAJKK@Z
 * Callers:
 *     ?RmpGameModeTryApplyGraphicsPriority@@YAJPEAU_RM_GAME_MODE_CONTEXT@@PEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmpGameModeUnapplyGraphicsPriority@@YAXPEAU_RM_GAME_MODE_CONTEXT@@PEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall RmpSystemSetGpuMemoryBudget(int a1, int a2)
{
  _DWORD v3[4]; // [rsp+20h] [rbp-28h] BYREF

  v3[1] = 0;
  v3[2] = a1;
  v3[0] = 16;
  v3[3] = a2;
  return D3DKMTSetMemoryBudgetTarget((__int64)v3);
}
