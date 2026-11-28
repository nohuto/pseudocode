/*
 * XREFs of ??0CThumbnailAdorner@@IEAA@PEAUIImageListImageDecorator@@00@Z @ 0x180005C34
 * Callers:
 *     ?CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z @ 0x1800059E0 (-CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800DDA9C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
CThumbnailAdorner *__fastcall CThumbnailAdorner::CThumbnailAdorner(
        CThumbnailAdorner *this,
        struct IUnknown *a2,
        struct IUnknown *a3,
        struct IImageListImageDecorator *a4)
{
  struct IUnknown **v7; // rcx
  struct IImageListImageDecorator *v8; // rax
  CThumbnailAdorner *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = this;
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CThumbnailAdorner::`vftable';
  v7 = (struct IUnknown **)((char *)this + 48);
  *v7 = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  ATL::AtlComPtrAssign(v7, a2);
  ATL::AtlComPtrAssign((struct IUnknown **)this + 7, a3);
  v8 = (struct IImageListImageDecorator *)*((_QWORD *)this + 8);
  if ( v8 != a4 )
  {
    if ( a4 )
    {
      (*(void (__fastcall **)(struct IImageListImageDecorator *))(*(_QWORD *)a4 + 8LL))(a4);
      v8 = (struct IImageListImageDecorator *)*((_QWORD *)this + 8);
    }
    v10 = v8;
    *((_QWORD *)this + 8) = a4;
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v10);
  }
  return this;
}
