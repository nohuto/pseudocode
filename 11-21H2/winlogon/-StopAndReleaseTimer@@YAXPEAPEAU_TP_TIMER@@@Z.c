/*
 * XREFs of ?StopAndReleaseTimer@@YAXPEAPEAU_TP_TIMER@@@Z @ 0x140085CC0
 * Callers:
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140004DFC (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x140019F84 (-CleanUp@CUser@@AEAAXXZ.c)
 *     ?LogoffCleanup@CUser@@QEAAXXZ @ 0x14001A268 (-LogoffCleanup@CUser@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall StopAndReleaseTimer(struct _TP_TIMER **a1)
{
  _TP_TIMER *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    TpSetTimer(v2, 0LL, 0, 0);
    TpWaitForTimer(*a1, 1u);
    TpReleaseTimer(*a1);
    *a1 = 0LL;
  }
}
