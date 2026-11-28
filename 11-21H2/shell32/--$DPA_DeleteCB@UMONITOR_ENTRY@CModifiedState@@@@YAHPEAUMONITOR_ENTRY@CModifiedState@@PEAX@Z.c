/*
 * XREFs of ??$DPA_DeleteCB@UMONITOR_ENTRY@CModifiedState@@@@YAHPEAUMONITOR_ENTRY@CModifiedState@@PEAX@Z @ 0x180559810
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall DPA_DeleteCB<CModifiedState::MONITOR_ENTRY>(void *p, void *pData)
{
  operator delete(p);
  return 1LL;
}
