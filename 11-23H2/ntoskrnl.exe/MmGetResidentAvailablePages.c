/*
 * XREFs of MmGetResidentAvailablePages
 * Callers:
 *     ExpQuerySystemInformation
 *     ExpQuerySystemPerformanceInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall MmGetResidentAvailablePages(unsigned __int16 a1)
{
  return *(_QWORD *)(*(_QWORD *)(qword_140C67488 + 8LL * a1) + 17280LL);
}
