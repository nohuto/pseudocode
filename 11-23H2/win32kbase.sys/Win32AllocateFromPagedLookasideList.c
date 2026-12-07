/*
 * XREFs of Win32AllocateFromPagedLookasideList
 * Callers:
 *     ?AllocateObjectFast@@YAPEAXAEAUSESSION_GLOBALS@Base@Gre@@KKH@Z
 * Callees:
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?LookupInterlockedIncrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?PlatformAllocateFromPagedLookasideList@NSInstrumentation@@YAPEAXPEAX@Z
 *     ?PlatformFreeToPagedLookasideList@NSInstrumentation@@YAXPEAX0@Z
 */

unsigned __int64 *__fastcall Win32AllocateFromPagedLookasideList(unsigned int *a1, void *a2)
{
  NSInstrumentation::CLeakTrackingAllocator *v3; // rdi
  _PAGED_LOOKASIDE_LIST *v4; // rcx
  unsigned __int64 *result; // rax
  unsigned __int64 *v6; // rsi
  unsigned __int64 *v7; // rsi
  void *v8; // r8
  __m128i BackTrace[10]; // [rsp+20h] [rbp-A8h] BYREF

  v3 = gpLeakTrackingAllocator;
  if ( *((_BYTE *)a1 + 5) )
  {
    v7 = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(
                               (_PAGED_LOOKASIDE_LIST *)(a1 + 4),
                               a2);
    if ( v7 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v3 + 16);
      NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
      if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
             (__int64)v3,
             v7,
             *((unsigned __int8 *)a1 + 4),
             BackTrace) )
      {
        return v7 + 2;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v3 + 17);
      NSInstrumentation::PlatformFreeToPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(a1 + 4), v7, v8);
    }
    return 0LL;
  }
  v4 = (_PAGED_LOOKASIDE_LIST *)(a1 + 4);
  if ( (*(_DWORD *)gpLeakTrackingAllocator & 0xFFFFFFFD) != 0 )
  {
    result = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(v4, a2);
    v6 = result;
    if ( result )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v3 + 14);
      NSInstrumentation::CPointerHashTable::LookupInterlockedIncrement(
        *((NSInstrumentation::CPointerHashTable **)v3 + 1),
        *a1);
      result = v6 + 2;
      *v6 = *a1;
    }
  }
  else
  {
    result = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(v4, a2);
    if ( result )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v3 + 14);
    }
  }
  return result;
}
