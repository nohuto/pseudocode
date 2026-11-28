/*
 * XREFs of GetCurrentThreadCompartmentScope @ 0x1801942E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall GetCurrentThreadCompartmentScope(
        PNET_IF_COMPARTMENT_SCOPE CompartmentScope,
        PNET_IF_COMPARTMENT_ID CompartmentId)
{
  RtlSetLastWin32Error(0x7Fu);
}
