/*
 * XREFs of CmpInitializeGlobalKeyLockTracker
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     <none>
 */

__int64 *CmpInitializeGlobalKeyLockTracker()
{
  __int64 *result; // rax

  CmpKeyLockTracker = 0LL;
  result = &qword_140C13D08;
  qword_140C13D10 = (__int64)&qword_140C13D08;
  qword_140C13D08 = (__int64)&qword_140C13D08;
  return result;
}
