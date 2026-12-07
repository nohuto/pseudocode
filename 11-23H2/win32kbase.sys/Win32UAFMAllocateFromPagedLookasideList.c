/*
 * XREFs of Win32UAFMAllocateFromPagedLookasideList
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateFromPagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAXPEAX@Z
 *     ?GenerateCookie@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@CAIXZ
 */

unsigned __int64 *__fastcall Win32UAFMAllocateFromPagedLookasideList(
        NSInstrumentation::CLeakTrackingAllocator *a1,
        _DWORD *a2)
{
  unsigned __int64 *v3; // rbx
  unsigned __int64 *result; // rax
  ULONG Cookie; // eax

  v3 = NSInstrumentation::CLeakTrackingAllocator::AllocateFromPagedLookasideList(a1, *(char **)a1);
  result = 0LL;
  if ( v3 )
  {
    Cookie = NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::GenerateCookie();
    *((_DWORD *)v3 + 3) = Cookie;
    *a2 = Cookie - 1;
    return v3 + 2;
  }
  return result;
}
