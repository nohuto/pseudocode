/*
 * XREFs of _anonymous_namespace_::NotePositioner::GetStaggerDistance @ 0x1802CD3EC
 * Callers:
 *     _anonymous_namespace_::NotePositioner::PositionStaggerNE @ 0x1802CFC18 (_anonymous_namespace_--NotePositioner--PositionStaggerNE.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerNW @ 0x1802CFC74 (_anonymous_namespace_--NotePositioner--PositionStaggerNW.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerSE @ 0x1802CFCCC (_anonymous_namespace_--NotePositioner--PositionStaggerSE.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerSW @ 0x1802CFD28 (_anonymous_namespace_--NotePositioner--PositionStaggerSW.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::ScaleByDefaultMonitorDPIX @ 0x1802D0298 (_anonymous_namespace_--ScaleByDefaultMonitorDPIX.c)
 */

__int64 anonymous_namespace_::NotePositioner::GetStaggerDistance()
{
  int v0; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = anonymous_namespace_::ScaleByDefaultMonitorDPIX(40);
  if ( v0 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x30A,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v0);
  return 40LL;
}
