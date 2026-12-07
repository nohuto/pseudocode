/*
 * XREFs of MmGetNumberOfFreeSystemPtes
 * Callers:
 *     ExpQuerySystemPerformanceInformation
 *     MiIssueNoPtesBugcheck
 * Callees:
 *     MiGetNumberOfCachedPtes
 */

__int64 MmGetNumberOfFreeSystemPtes()
{
  __int64 v0; // rbx
  unsigned __int64 v1; // rbx

  v0 = (qword_140C66E60 << 9) - qword_140C69A30;
  v1 = qword_140C69A50 + (unsigned int)MiGetNumberOfCachedPtes((__int64)&qword_140C69A00) + v0;
  if ( v1 >= 0x100000000LL )
  {
    LODWORD(v1) = -1;
  }
  return (unsigned int)v1;
}
