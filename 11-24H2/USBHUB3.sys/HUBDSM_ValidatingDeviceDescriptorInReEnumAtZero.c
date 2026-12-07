/*
 * XREFs of HUBDSM_ValidatingDeviceDescriptorInReEnumAtZero
 * Callers:
 *     <none>
 * Callees:
 *     HUBDTX_ValidateFirstDeviceDescriptorFor20
 */

__int64 __fastcall HUBDSM_ValidatingDeviceDescriptorInReEnumAtZero(__int64 a1)
{
  return HUBDTX_ValidateFirstDeviceDescriptorFor20(*(_QWORD *)(a1 + 960));
}
