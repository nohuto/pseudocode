/*
 * XREFs of ?InitializeTrustedComponentForegroundControl@CInitializeAutoPlayForegroundControl@@UEAAJPEAUITrustedComponentForegroundControl@@@Z @ 0x18035C550
 * Callers:
 *     <none>
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E2F5C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInitializeAutoPlayForegroundControl::InitializeTrustedComponentForegroundControl(
        CInitializeAutoPlayForegroundControl *this,
        struct ITrustedComponentForegroundControl *a2)
{
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoPlayForegroundControl);
  if ( g_pAutoPlayForegroundControl )
    (*(void (__fastcall **)(struct ITrustedComponentForegroundControl *))(*(_QWORD *)g_pAutoPlayForegroundControl + 16LL))(g_pAutoPlayForegroundControl);
  g_pAutoPlayForegroundControl = a2;
  (*(void (__fastcall **)(struct ITrustedComponentForegroundControl *))(*(_QWORD *)a2 + 8LL))(a2);
  LeaveCriticalSection(&g_csAutoPlayForegroundControl);
  return 0LL;
}
