/*
 * XREFs of ??$MakeAndInitialize@VCVirtualDesktopForegroundPolicy@@V1@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopDefaultForegroundHandler@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopForegroundPolicy@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopDefaultForegroundHandler@@@Z
 * Callers:
 *     ?CVirtualDesktopForegroundPolicy_CreateInstance@@YAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopDefaultForegroundHandler@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CVirtualDesktopForegroundPolicy@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CVirtualDesktopForegroundPolicy@@QEAAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopDefaultForegroundHandler@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopForegroundPolicy,CVirtualDesktopForegroundPolicy,IVirtualDesktopCollection * &,IVirtualDesktopVisibilityPolicy * &,IVirtualDesktopDefaultForegroundHandler * &>(
        volatile int **a1,
        struct IVirtualDesktopCollection **a2,
        struct IVirtualDesktopVisibilityPolicy **a3,
        struct IVirtualDesktopDefaultForegroundHandler **a4)
{
  CVirtualDesktopForegroundPolicy *v8; // rax
  volatile int *v9; // rax
  struct IVirtualDesktopDefaultForegroundHandler *v10; // r9
  struct IVirtualDesktopVisibilityPolicy *v11; // r8
  volatile int *v12; // rdi
  struct IVirtualDesktopCollection *v13; // rdx
  volatile int *v14; // rdx
  int v15; // ebx
  volatile int *v17; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (CVirtualDesktopForegroundPolicy *)operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v9 = (volatile int *)CVirtualDesktopForegroundPolicy::CVirtualDesktopForegroundPolicy(v8);
    v10 = *a4;
    v11 = *a3;
    v12 = v9;
    v13 = *a2;
    v17 = v9;
    v15 = CVirtualDesktopForegroundPolicy::RuntimeClassInitialize((CVirtualDesktopForegroundPolicy *)v9, v13, v11, v10);
    if ( v15 >= 0 )
    {
      if ( v12 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v12 + 3), v14);
      }
      *a1 = v12;
      v15 = 0;
    }
    Microsoft::WRL::ComPtr<CVirtualDesktopForegroundPolicy>::InternalRelease(&v17);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v15;
}
