/*
 * XREFs of PtrToUlong
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     <none>
 */

unsigned int __stdcall PtrToUlong(const void *p)
{
  return (unsigned int)p;
}
