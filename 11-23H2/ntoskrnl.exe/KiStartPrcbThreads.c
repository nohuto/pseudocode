/*
 * XREFs of KiStartPrcbThreads
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     KiStartPrcbThread
 */

_QWORD *__fastcall KiStartPrcbThreads(__int64 a1)
{
  return KiStartPrcbThread(*(_QWORD *)(a1 + 13112), a1);
}
