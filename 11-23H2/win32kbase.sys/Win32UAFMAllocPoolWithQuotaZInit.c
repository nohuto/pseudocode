/*
 * XREFs of Win32UAFMAllocPoolWithQuotaZInit
 * Callers:
 *     <none>
 * Callees:
 *     ?AdjustSize@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@CA_K_K@Z
 *     ?AllocateQuota@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?GenerateCookie@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@CAIXZ
 *     memset
 */

_DWORD *__fastcall Win32UAFMAllocPoolWithQuotaZInit(__int64 Size, __int64 a2, _DWORD *a3)
{
  SIZE_T v5; // rax
  ULONG v6; // edx
  NSInstrumentation::CLeakTrackingAllocator *v7; // rcx
  _DWORD *v8; // rbx
  char *Quota; // rax
  ULONG Cookie; // eax

  v5 = NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::AdjustSize(Size);
  if ( !v5 )
  {
    return 0LL;
  }
  Quota = (char *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuota(v7, 260LL, v5, v6);
  if ( !Quota )
  {
    return 0LL;
  }
  v8 = Quota + 16;
  Cookie = NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::GenerateCookie();
  *(v8 - 1) = Cookie;
  *a3 = Cookie - 1;
  if ( v8 )
  {
    memset(v8, 0, Size);
  }
  return v8;
}
