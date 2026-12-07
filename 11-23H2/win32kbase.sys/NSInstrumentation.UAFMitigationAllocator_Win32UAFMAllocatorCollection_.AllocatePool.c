/*
 * XREFs of ?AllocatePool@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@SAPEAX_K0IPEAI@Z
 * Callers:
 *     Win32UAFMAllocPagedLookasideList
 *     Win32UAFMAllocPool
 *     Win32UAFMAllocPoolNonPaged
 *     Win32UAFMAllocPoolZInit
 * Callees:
 *     ?AdjustSize@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@CA_K_K@Z
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?GenerateCookie@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@CAIXZ
 */

char *__fastcall NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::AllocatePool(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  SIZE_T v5; // rax
  ULONG v6; // r8d
  __int64 v7; // r10
  char *v8; // rbx
  _DWORD *v9; // rdi
  ULONG Cookie; // eax

  v5 = NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::AdjustSize(a2);
  v8 = 0LL;
  if ( v5 )
  {
    v9 = NSInstrumentation::CLeakTrackingAllocator::Allocate(gpLeakTrackingAllocator, v7, v5, v6);
    if ( v9 )
    {
      Cookie = NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::GenerateCookie();
      v9[3] = Cookie;
      v8 = (char *)(v9 + 4);
      *a4 = Cookie - 1;
    }
  }
  return v8;
}
