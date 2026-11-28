/*
 * XREFs of ?callback@awaitable@?1??resume_after@winrt@@YA@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z@CAXPEAX11@Z @ 0x1800E4570
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall `winrt::resume_after'::`2'::awaitable::callback(
        PTP_CALLBACK_INSTANCE a1,
        void (***a2)(void),
        PTP_TIMER a3)
{
  (*a2[3])();
}
