/*
 * XREFs of ?AllocateFromPagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAXPEAX@Z
 * Callers:
 *     ??0RGNMEMOBJ@@QEAA@XZ
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 *     AllocQueue
 *     Win32UAFMAllocateFromPagedLookasideList
 * Callees:
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?LookupInterlockedIncrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?PlatformAllocateFromPagedLookasideList@NSInstrumentation@@YAPEAXPEAX@Z
 *     ?PlatformFreeToPagedLookasideList@NSInstrumentation@@YAXPEAX0@Z
 */

unsigned __int64 *__fastcall NSInstrumentation::CLeakTrackingAllocator::AllocateFromPagedLookasideList(
        NSInstrumentation::CLeakTrackingAllocator *this,
        char *a2)
{
  _PAGED_LOOKASIDE_LIST *v2; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v3; // rbx
  unsigned __int64 *result; // rax
  unsigned __int64 *v6; // rsi
  void *v7; // r8
  __m128i BackTrace[10]; // [rsp+20h] [rbp-A8h] BYREF

  v2 = (_PAGED_LOOKASIDE_LIST *)(a2 + 16);
  v3 = gpLeakTrackingAllocator;
  if ( a2[5] )
  {
    v6 = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(v2, a2);
    if ( v6 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v3 + 16);
      NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
      if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
             (__int64)v3,
             v6,
             (unsigned __int8)a2[4],
             BackTrace) )
      {
        return v6 + 2;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v3 + 17);
      NSInstrumentation::PlatformFreeToPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(a2 + 16), v6, v7);
    }
    return 0LL;
  }
  if ( (*(_DWORD *)gpLeakTrackingAllocator & 0xFFFFFFFD) != 0 )
  {
    v6 = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(v2, a2);
    if ( v6 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v3 + 14);
      NSInstrumentation::CPointerHashTable::LookupInterlockedIncrement(
        *((NSInstrumentation::CPointerHashTable **)v3 + 1),
        *(unsigned int *)a2);
      *v6 = *(unsigned int *)a2;
      return v6 + 2;
    }
    return 0LL;
  }
  result = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(v2, a2);
  if ( result )
  {
    _InterlockedIncrement64((volatile signed __int64 *)v3 + 14);
  }
  return result;
}
