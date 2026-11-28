/*
 * XREFs of ?IsFlagSet@AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEBA_NVScenarioDefFlags@23@@Z @ 0x1802444B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

unsigned __int8 __fastcall Microsoft::Diagnostics::AgentEscalationScenarioDef::IsFlagSet(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v3; // rax

  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 160LL))(a1 + 16);
  return Microsoft::Diagnostics::Utils::Enum::IsBitSet<Microsoft::Diagnostics::ScenarioDefFlags>(v3, a2);
}
