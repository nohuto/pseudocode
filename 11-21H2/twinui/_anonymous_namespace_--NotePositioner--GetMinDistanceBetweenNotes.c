/*
 * XREFs of _anonymous_namespace_::NotePositioner::GetMinDistanceBetweenNotes @ 0x1802CCDC4
 * Callers:
 *     _anonymous_namespace_::NotePositioner::PositionLeft @ 0x1802CF7E4 (_anonymous_namespace_--NotePositioner--PositionLeft.c)
 *     _anonymous_namespace_::NotePositioner::PositionRight @ 0x1802CFBBC (_anonymous_namespace_--NotePositioner--PositionRight.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::ScaleByDefaultMonitorDPIX @ 0x1802D0298 (_anonymous_namespace_--ScaleByDefaultMonitorDPIX.c)
 */

__int64 anonymous_namespace_::NotePositioner::GetMinDistanceBetweenNotes()
{
  int v0; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = anonymous_namespace_::ScaleByDefaultMonitorDPIX(10);
  if ( v0 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x303,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v0);
  return 10LL;
}
