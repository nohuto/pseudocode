/*
 * XREFs of PciPrepareInputParametersForDsmMethod @ 0x1C0055AE8
 * Callers:
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C0046760 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C004700C (PciEvaluateDsmMethodForObff.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C004A994 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C004AA90 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C0055890 (PciEvaluateDsmMethodForLtr.c)
 *     PciEvaluateDsmMethodPrepareInputBuffer @ 0x1C0076B04 (PciEvaluateDsmMethodPrepareInputBuffer.c)
 * Callees:
 *     memcpy_s @ 0x1C000E0D0 (memcpy_s.c)
 */

_QWORD *__fastcall PciPrepareInputParametersForDsmMethod(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v7; // rax
  _QWORD *result; // rax

  *(_DWORD *)a1 = 1130980673;
  *(_DWORD *)(a1 + 4) = 1297302623;
  *(_DWORD *)(a1 + 8) = 64;
  *(_DWORD *)(a1 + 12) = 4;
  *(_DWORD *)(a1 + 16) = 1048578;
  memcpy_s((void *)(a1 + 20), 0x10uLL, &PCI_DSM_UUID, 0x10uLL);
  v7 = *(unsigned __int16 *)(a1 + 18);
  if ( (unsigned __int16)v7 < 4u )
    v7 = 4LL;
  *(_DWORD *)(a1 + v7 + 20) = 0x40000;
  *(_DWORD *)(a1 + v7 + 24) = a4;
  *(_DWORD *)(a1 + v7 + 32) = a3;
  *(_DWORD *)(a1 + v7 + 28) = 0x40000;
  result = (_QWORD *)(a1 + 36 + v7);
  *result = 262147LL;
  return result;
}
