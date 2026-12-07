/*
 * XREFs of RtlpCtInitializeWorkItem
 * Callers:
 *     RtlpCtContextInit
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall RtlpCtInitializeWorkItem(_QWORD *a1, __int64 a2)
{
  _QWORD *Pool2; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'gtCd');
  *a1 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *Pool2 = 0LL;
  Pool2[2] = RtlpRtlpCtWaitForWnfQuiescentWorker;
  Pool2[3] = a2;
  return 0LL;
}
