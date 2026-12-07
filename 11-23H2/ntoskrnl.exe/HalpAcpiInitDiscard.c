/*
 * XREFs of HalpAcpiInitDiscard
 * Callers:
 *     HalpAcpiInitSystem
 * Callees:
 *     HalpSetupAcpiPhase0
 */

__int64 __fastcall HalpAcpiInitDiscard(__int64 a1)
{
  off_140C02148 = (__int64 (__fastcall *)())HaliInitPowerManagement;
  off_140C01CB0[0] = HalAcpiGetRsdpDispatch;
  return HalpSetupAcpiPhase0(a1);
}
