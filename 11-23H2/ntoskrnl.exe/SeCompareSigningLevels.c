/*
 * XREFs of SeCompareSigningLevels
 * Callers:
 *     MiCreateSystemSection
 *     NtSetInformationProcess
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 SeCompareSigningLevels()
{
  __int64 result; // rax

  result = 0LL;
  if ( qword_140C37A40 )
  {
    return ((__int64 (*)(void))qword_140C37A40)();
  }
  return result;
}
