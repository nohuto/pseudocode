/*
 * XREFs of ExInitializeHandleTablePackage
 * Callers:
 *     InitBootProcessor
 * Callees:
 *     HalQueryMaximumProcessorCount
 */

__int64 ExInitializeHandleTablePackage()
{
  __int64 result; // rax

  HandleTableListLock = 0LL;
  qword_140D54E98 = (__int64)&HandleTableListHead;
  HandleTableListHead = (__int64)&HandleTableListHead;
  result = HalQueryMaximumProcessorCount();
  ExpFreeListCount = result;
  return result;
}
