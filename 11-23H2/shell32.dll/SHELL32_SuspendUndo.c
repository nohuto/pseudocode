/*
 * XREFs of SHELL32_SuspendUndo
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SHELL32_SuspendUndo(int a1)
{
  __int64 result; // rax

  if ( a1 )
  {
    result = (unsigned int)(s_fUndoSuspended + 1);
  }
  else
  {
    result = (unsigned int)(s_fUndoSuspended - 1);
  }
  if ( (int)result < 0 )
  {
    result = 0LL;
  }
  s_fUndoSuspended = result;
  return result;
}
