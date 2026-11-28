/*
 * XREFs of ?CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z @ 0x18056FAA0
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x1801D3A40 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CThumbnailAdorner@@IEAA@PEAUIImageListImageDecorator@@00@Z @ 0x18056F1F4 (--0CThumbnailAdorner@@IEAA@PEAUIImageListImageDecorator@@00@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CThumbnailAdorner::CreateInstance(
        struct IUnknown *a1,
        struct IUnknown *a2,
        struct IImageListImageDecorator *a3,
        const struct _GUID *a4,
        void **a5)
{
  void **v8; // rdi
  unsigned int v9; // ebx
  void **v10; // rax
  CThumbnailAdorner *v11; // rcx
  CThumbnailAdorner *v13; // [rsp+58h] [rbp+20h] BYREF

  v8 = a5;
  *a5 = 0LL;
  v9 = -2147024882;
  v13 = 0LL;
  v10 = (void **)operator new(0x48uLL);
  a5 = v10;
  if ( v10 )
    v11 = CThumbnailAdorner::CThumbnailAdorner((CThumbnailAdorner *)v10, a1, a2, a3);
  else
    v11 = 0LL;
  v13 = v11;
  if ( v11 )
    v9 = (**(__int64 (__fastcall ***)(CThumbnailAdorner *, GUID *, void **))v11)(
           v11,
           &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3,
           v8);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v13);
  return v9;
}
