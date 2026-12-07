/*
 * XREFs of EtwpInitializeClassicStackTracing
 * Callers:
 *     EtwpUpdateStackTracing
 * Callees:
 *     EtwpAllocateStackwalkApcPool
 *     EtwpReferenceStackLookasideList
 *     ExAllocatePool2
 */

__int64 __fastcall EtwpInitializeClassicStackTracing(__int64 a1)
{
  unsigned int v2; // edi
  PVOID Pool2; // rax

  v2 = 0;
  EtwpAllocateStackwalkApcPool(a1);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x400uLL, 'mwtE');
  if ( Pool2 )
  {
    *(_QWORD *)(a1 + 1000) = Pool2;
    *(_DWORD *)(a1 + 992) = 0x2000;
    _m_prefetchw((const void *)(a1 + 816));
    if ( (_InterlockedOr((volatile signed __int32 *)(a1 + 816), 0x2000u) & 0x2000) == 0 )
    {
      EtwpReferenceStackLookasideList();
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 816), 0x80u);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v2;
}
