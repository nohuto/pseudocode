/*
 * XREFs of ??0CThumbnailAdorner@@IEAA@PEAUIImageListImageDecorator@@00@Z @ 0x18056F1F4
 * Callers:
 *     ?CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z @ 0x18056FAA0 (-CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18005F974 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
CThumbnailAdorner *__fastcall CThumbnailAdorner::CThumbnailAdorner(
        CThumbnailAdorner *this,
        struct IUnknown *a2,
        struct IUnknown *a3,
        struct IImageListImageDecorator *a4)
{
  struct IUnknown **v7; // rcx
  CThumbnailAdorner *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = this;
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CThumbnailAdorner::`vftable';
  v7 = (struct IUnknown **)((char *)this + 48);
  *v7 = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  ATL::AtlComPtrAssign(v7, a2);
  ATL::AtlComPtrAssign((struct IUnknown **)this + 7, a3);
  if ( *((struct IImageListImageDecorator **)this + 8) != a4 )
  {
    if ( a4 )
      (*(void (__fastcall **)(struct IImageListImageDecorator *))(*(_QWORD *)a4 + 8LL))(a4);
    v9 = (CThumbnailAdorner *)*((_QWORD *)this + 8);
    *((_QWORD *)this + 8) = a4;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  }
  return this;
}
