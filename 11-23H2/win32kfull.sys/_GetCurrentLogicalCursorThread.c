/*
 * XREFs of ?_GetCurrentLogicalCursorThread@@YAPEAUtagTHREADINFO@@XZ
 * Callers:
 *     ?_CreateEmptyCursorObject@@YAPEAUHICON__@@_N@Z
 *     ?UnlinkCursor@@YAXPEAUtagCURSOR@@@Z
 *     ?zzzSetCursorPos@@YA_NHH@Z
 *     ?zzzShowCursor@@YAH_N@Z
 *     CheckCursorClipAccess
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 */

struct tagTHREADINFO *_GetCurrentLogicalCursorThread(void)
{
  struct tagTHREADINFO *result; // rax

  result = PtiCurrentShared();
  if ( (*((_DWORD *)result + 320) & 0x8000000) != 0 )
  {
    return (struct tagTHREADINFO *)*((_QWORD *)result + 191);
  }
  return result;
}
