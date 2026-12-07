/*
 * XREFs of InitQEntryLookaside
 * Callers:
 *     Win32UserInitialize
 * Callees:
 *     ?AllocatePagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_KIII@Z
 */

__int64 __fastcall InitQEntryLookaside(NSInstrumentation::CLeakTrackingAllocator *a1)
{
  _BYTE *PagedLookasideList; // rbx
  __int64 v2; // rcx
  __int64 v3; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v4; // rcx
  _BYTE *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx

  PagedLookasideList = NSInstrumentation::CLeakTrackingAllocator::AllocatePagedLookasideList(
                         a1,
                         0xA0uLL,
                         0x616C7355u,
                         0x6D717355u,
                         0x10u);
  *(_QWORD *)(SGDGetUserSessionState(v2) + 16872) = PagedLookasideList;
  if ( !*(_QWORD *)(SGDGetUserSessionState(v3) + 16872) )
  {
    return 3221225495LL;
  }
  v5 = NSInstrumentation::CLeakTrackingAllocator::AllocatePagedLookasideList(
         v4,
         0x1F0uLL,
         0x616C7355u,
         0x75717355u,
         0x10u);
  *(_QWORD *)(SGDGetUserSessionState(v6) + 16864) = v5;
  return *(_QWORD *)(SGDGetUserSessionState(v7) + 16864) == 0LL ? 0xC0000017 : 0;
}
