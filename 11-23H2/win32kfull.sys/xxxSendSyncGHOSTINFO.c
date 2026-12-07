/*
 * XREFs of ?xxxSendSyncGHOSTINFO@@YAHPEAU_GHOSTINFO@@@Z
 * Callers:
 *     ?xxxFrostCrashedWindow@@YAPEAUHWND__@@PEAUtagWND@@PEAU1@@Z
 * Callees:
 *     DwmSyncSignalGhost
 */

__int64 __fastcall xxxSendSyncGHOSTINFO(struct _GHOSTINFO *a1)
{
  void *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9

  v2 = (void *)ReferenceDwmApiPort(a1);
  UserSessionSwitchLeaveCrit(v4, v3, v5, v6);
  LODWORD(v2) = (int)DwmSyncSignalGhost(v2, (__int128 *)a1) >= 0;
  EnterCrit(1LL, 0LL);
  return (unsigned int)v2;
}
