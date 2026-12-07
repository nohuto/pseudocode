/*
 * XREFs of ExpHpIsSpecialPoolHeap
 * Callers:
 *     ExAllocatePool2
 *     ExFreeHeapPool
 *     ExFreePoolWithTag
 *     ExIsSpecialPoolAddress
 *     ExpAllocatePoolWithQuotaTag
 *     ExQueryPoolBlockSize
 *     ExReturnPoolQuota
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpHpIsSpecialPoolHeap(__int64 a1)
{
  unsigned int v1; // edx
  __int64 *v2; // rax

  v1 = 0;
  v2 = &qword_140CF7AC0;
  while ( a1 != *v2 )
  {
    if ( (__int64)++v2 >= (__int64)qword_140CF7AE0 )
    {
      return v1;
    }
  }
  return 1;
}
