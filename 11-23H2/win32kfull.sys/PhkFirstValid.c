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

__int64 __fastcall PhkFirstValid(__int64 a1, int a2)
{
  __int64 v3; // rbx
  __int64 v4; // rcx

  v3 = a2;
  LockRefactorStagingAssertAny((PERESOURCE *)gDomainHookLock);
  v4 = *(_QWORD *)(a1 + 8 * v3 + 936);
  if ( (v4 || (v4 = *(_QWORD *)(*(_QWORD *)(a1 + 472) + 8 * v3 + 48)) != 0) && (*(_DWORD *)(v4 + 64) & 0x80u) != 0 )
  {
    return PhkNextValid(v4);
  }
  return v4;
}
