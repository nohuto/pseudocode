/*
 * XREFs of AcpiArblibFreeArbiterInstance
 * Callers:
 *     AcpiArblibInitializeArbiter
 *     ACPIBuildPdo
 *     ACPIDispatchIrpDepPdoQueryID
 *     ACPIInitResetDeviceExtension
 * Callees:
 *     ArbDeleteArbiterInstance
 */

void __fastcall AcpiArblibFreeArbiterInstance(_BYTE *P)
{
  if ( P[128] )
  {
    ArbDeleteArbiterInstance((__int64)(P + 136));
  }
  ExFreePoolWithTag(P, 0);
}
