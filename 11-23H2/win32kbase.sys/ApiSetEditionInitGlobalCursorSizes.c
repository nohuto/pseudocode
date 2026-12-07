/*
 * XREFs of ApiSetEditionInitGlobalCursorSizes
 * Callers:
 *     InitUserScreen
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 ApiSetEditionInitGlobalCursorSizes()
{
  unsigned int v0; // ebx

  v0 = 1;
  if ( qword_1C028DB38 && (int)qword_1C028DB38() >= 0 )
  {
    if ( qword_1C028DB40 )
    {
      return (unsigned int)qword_1C028DB40();
    }
    else
    {
      return 0;
    }
  }
  return v0;
}
