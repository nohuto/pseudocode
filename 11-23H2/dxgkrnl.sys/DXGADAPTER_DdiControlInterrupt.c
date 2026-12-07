/*
 * XREFs of DXGADAPTER_DdiControlInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiControlInterrupt@DXGADAPTER@@QEAAJW4_DXGK_INTERRUPT_TYPE@@EI@Z
 */

__int64 __fastcall DXGADAPTER_DdiControlInterrupt(DXGADAPTER *a1, DXGK_INTERRUPT_TYPE a2, __int64 a3, unsigned int a4)
{
  return DXGADAPTER::DdiControlInterrupt(a1, a2, a3, a4);
}
