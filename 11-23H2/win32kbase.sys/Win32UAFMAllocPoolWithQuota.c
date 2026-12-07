/*
 * XREFs of Win32UAFMAllocPoolWithQuota
 * Callers:
 *     <none>
 * Callees:
 *     ?AdjustSize@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@CA_K_K@Z
 *     ?AllocateQuota@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?GenerateCookie@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@CAIXZ
 */

char *__fastcall Win32UAFMAllocPoolWithQuota(__int64 a1, __int64 a2, _DWORD *a3)
{
  SIZE_T v4; // rax
  ULONG v5; // edx
  NSInstrumentation::CLeakTrackingAllocator *v6; // rcx
  char *v7; // rbx
  _DWORD *Quota; // rdi
  ULONG Cookie; // eax

  v4 = NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::AdjustSize(a1);
  v7 = 0LL;
  if ( v4 )
  {
    Quota = NSInstrumentation::CLeakTrackingAllocator::AllocateQuota(v6, 260LL, v4, v5);
    if ( Quota )
    {
      Cookie = NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::GenerateCookie();
      Quota[3] = Cookie;
      v7 = (char *)(Quota + 4);
      *a3 = Cookie - 1;
    }
  }
  return v7;
}
