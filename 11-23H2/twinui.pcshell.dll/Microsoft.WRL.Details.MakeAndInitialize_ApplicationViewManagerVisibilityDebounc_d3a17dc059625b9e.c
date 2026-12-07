/*
 * XREFs of ??$MakeAndInitialize@VApplicationViewManagerVisibilityDebouncer@@V1@AEAPEAUIApplicationViewCollection@@@Details@WRL@Microsoft@@YAJPEAPEAVApplicationViewManagerVisibilityDebouncer@@AEAPEAUIApplicationViewCollection@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationViewManager@@QEAAJXZ
 * Callees:
 *     ??0ApplicationViewManagerVisibilityDebouncer@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?InternalRelease@?$ComPtr@VApplicationViewManagerVisibilityDebouncer@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@ApplicationViewManagerVisibilityDebouncer@@QEAAJPEAUIApplicationViewCollection@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ApplicationViewManagerVisibilityDebouncer,ApplicationViewManagerVisibilityDebouncer,IApplicationViewCollection * &>(
        volatile signed __int32 **a1,
        struct IApplicationViewCollection **a2)
{
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rdi
  volatile int *v6; // rdx
  int v7; // esi
  volatile signed __int32 *v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v4 = (volatile signed __int32 *)operator new(224LL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v4;
  if ( v4 )
  {
    v5 = (volatile signed __int32 *)ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerVisibilityDebouncer((ApplicationViewManagerVisibilityDebouncer *)v4);
    v9 = v5;
    v10 = 0LL;
    v7 = ApplicationViewManagerVisibilityDebouncer::RuntimeClassInitialize(
           (ApplicationViewManagerVisibilityDebouncer *)v5,
           *a2);
    if ( v7 >= 0 )
    {
      if ( v5 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v5 + 17), v6);
      }
      *a1 = v5;
      v7 = 0;
    }
    Microsoft::WRL::ComPtr<ApplicationViewManagerVisibilityDebouncer>::InternalRelease(&v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
