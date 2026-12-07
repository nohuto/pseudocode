/*
 * XREFs of DeactivateFixedFunctionCounters
 * Callers:
 *     SnapEnergyCounters
 *     UnInitEnergyCounters
 * Callees:
 *     <none>
 */

_DWORD *DeactivateFixedFunctionCounters()
{
  _DWORD *result; // rax

  __writemsr(0x38Du, 0LL);
  __writemsr(0x309u, 0LL);
  __writemsr(0x30Au, 0LL);
  __writemsr(0x30Bu, 0LL);
  __writemsr(0x38Fu, __readmsr(0x38Fu) & 0xFFFFFFF8FFFFFFFFuLL);
  result = *(_DWORD **)(*(_QWORD *)(DevExts + 8LL * KeGetPcr()->Prcb.Number) + 368LL);
  *result = 0;
  return result;
}
