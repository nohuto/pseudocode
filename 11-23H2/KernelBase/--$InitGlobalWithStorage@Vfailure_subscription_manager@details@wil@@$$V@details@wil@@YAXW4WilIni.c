/*
 * XREFs of ??$InitGlobalWithStorage@Vfailure_subscription_manager@details@wil@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVfailure_subscription_manager@01@@Z @ 0x180042BAC
 * Callers:
 *     WilInitialize @ 0x180042910 (WilInitialize.c)
 * Callees:
 *     ??0failure_subscription_manager@details@wil@@QEAA@XZ @ 0x18004322C (--0failure_subscription_manager@details@wil@@QEAA@XZ.c)
 *     ??_Gfailure_subscription_manager@details@wil@@QEAAPEAXI@Z @ 0x180079CB4 (--_Gfailure_subscription_manager@details@wil@@QEAAPEAXI@Z.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

void __fastcall wil::details::InitGlobalWithStorage<wil::details::failure_subscription_manager,>(
        int a1,
        unsigned int a2)
{
  if ( a1 )
  {
    if ( a1 == 1 && wil::details::g_failure_subscription_manager )
    {
      wil::details::failure_subscription_manager::`scalar deleting destructor'(
        wil::details::g_failure_subscription_manager,
        a2);
      wil::details::g_failure_subscription_manager = 0LL;
    }
  }
  else if ( !wil::details::g_failure_subscription_manager )
  {
    memset_0(&unk_180378E60, 0, 0x200uLL);
    wil::details::g_failure_subscription_manager = (wil::details::failure_subscription_manager *)wil::details::failure_subscription_manager::failure_subscription_manager((wil::details::failure_subscription_manager *)&unk_180378E60);
  }
}
