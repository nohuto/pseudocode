/*
 * XREFs of ?SendAsyncSGHOSTINFO@@YAHQEAU_GHOSTINFO@@@Z
 * Callers:
 *     ?_GhostWindow@@YAHPEAUtagWND@@@Z
 *     ?_RegisterErrorReportingDialog@@YAHPEAUtagWND@@K@Z
 * Callees:
 *     DwmAsyncSignalGhost
 */

_BOOL8 __fastcall SendAsyncSGHOSTINFO(struct _GHOSTINFO *const a1)
{
  void *v2; // rax

  v2 = (void *)ReferenceDwmApiPort(a1);
  return (int)DwmAsyncSignalGhost(v2, (__int128 *)a1) >= 0;
}
