/*
 * XREFs of PhkFirstValid
 * Callers:
 *     ?CheckWHFBits@@YAXPEAUtagTHREADINFO@@H@Z
 *     ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00HHHPEAU_MousePacketPerf@@@Z
 *     EditionKeyEventLLHook
 *     EditionLLMouseButtonHook
 *     EditionLLMouseWheelHook
 *     xxxCallMouseHook
 *     xxxPointerCallHook
 *     zzzUnhookWindowsHook
 * Callees:
 *     ?LockRefactorStagingAssertAny@@YAXAEBUtagDomLock@@@Z
 *     PhkNextValid
 */

__int64 __fastcall PhkFirstValid(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx

  v3 = (int)a2;
  LockRefactorStagingAssertAny((PERESOURCE *)gDomainHookLock, a2);
  v5 = *(_QWORD *)(a1 + 8 * v3 + 936);
  if ( (v5 || (v5 = *(_QWORD *)(*(_QWORD *)(a1 + 472) + 8 * v3 + 48)) != 0) && (*(_DWORD *)(v5 + 64) & 0x80u) != 0 )
  {
    return PhkNextValid(v5, v4);
  }
  return v5;
}
