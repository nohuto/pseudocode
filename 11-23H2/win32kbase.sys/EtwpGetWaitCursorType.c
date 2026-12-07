/*
 * XREFs of ?EtwpGetWaitCursorType@@YAKQEAUtagCURSOR@@@Z
 * Callers:
 *     EtwTraceWaitCursor
 * Callees:
 *     <none>
 */

__int64 __fastcall EtwpGetWaitCursorType(struct tagCURSOR *const a1)
{
  __int64 result; // rax

  if ( a1 == (struct tagCURSOR *const)qword_1C0281A08 )
  {
    return 102LL;
  }
  if ( a1 == (struct tagCURSOR *const)qword_1C0282D70 )
  {
    return 111LL;
  }
  result = 0LL;
  if ( a1 == (struct tagCURSOR *const)qword_1C0283838 )
  {
    return 116LL;
  }
  return result;
}
