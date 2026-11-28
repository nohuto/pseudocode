/*
 * XREFs of ?IsFlagSet@ScenarioDef@Diagnostics@Microsoft@@UEBA_NVScenarioDefFlags@23@@Z @ 0x18014F560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall Microsoft::Diagnostics::ScenarioDef::IsFlagSet(__int64 a1, unsigned __int64 a2)
{
  return Microsoft::Diagnostics::Utils::Enum::IsBitSet<Microsoft::Diagnostics::ScenarioDefFlags>(a1 + 360, a2);
}
