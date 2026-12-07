/*
 * XREFs of ?FreeThreadPointerHookData@@YAXPEAUtagTHREADPOINTERDATA@@@Z
 * Callers:
 *     ?RemoveThreadPointerHookData@@YAXPEAUtagTHREADINPUTPOINTERLIST@@@Z
 *     xxxCleanupThreadPointerInputInfo
 * Callees:
 *     <none>
 */

void __fastcall FreeThreadPointerHookData(struct tagTHREADPOINTERDATA *a1)
{
  __int64 v2; // rax

  v2 = SGDGetUserSessionState();
  CTouchProcessor::UnreferenceMsgDataExternal(*(_QWORD *)(v2 + 3432), *((_QWORD *)a1 + 3), 5LL, (__int64)a1);
  Win32FreePool(a1);
}
