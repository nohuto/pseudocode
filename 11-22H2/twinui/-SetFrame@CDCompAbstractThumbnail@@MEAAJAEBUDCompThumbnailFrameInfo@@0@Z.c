/*
 * XREFs of ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x18020F9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A6F8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x18010319E (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18010379C (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180103924 (--4-$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ @ 0x18010567E (-_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ @ 0x180209A30 (--1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ.c)
 *     ?AddToVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual@@@Z @ 0x180212914 (-AddToVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual@@.c)
 *     ?SetColor@DCompThumbnailFrame@@QEAAXKM@Z @ 0x180212A2C (-SetColor@DCompThumbnailFrame@@QEAAXKM@Z.c)
 *     ?SetThickness@DCompThumbnailFrame@@QEAAXH@Z @ 0x180212AE8 (-SetThickness@DCompThumbnailFrame@@QEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::SetFrame(
        CDCompAbstractThumbnail *this,
        const struct DCompThumbnailFrameInfo *a2,
        const struct DCompThumbnailFrameInfo *a3)
{
  struct IDCompositionVisual **v6; // r14
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64 *); // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v15; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v16[24]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v18; // [rsp+80h] [rbp+8h] BYREF

  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v15,
    (CDCompAbstractThumbnail *)((char *)this - 24));
  v6 = (struct IDCompositionVisual **)((char *)this + 152);
  if ( !*((_QWORD *)this + 19) )
  {
    v18 = 0LL;
    v7 = *((_QWORD *)this + 56);
    v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v18);
    v9 = v8(v7, &v18);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 1150LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v18);
LABEL_15:
      CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher((CDCompAbstractThumbnail::CAutoBatcher *)&v15);
      return v10;
    }
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this - 1) + 128LL))(
           *((_QWORD *)this - 1),
           v18,
           0LL,
           0LL);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 1151LL;
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=((__int64 *)this + 19, &v18);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v18);
  }
  DCompThumbnailFrame::SetThickness((CDCompAbstractThumbnail *)((char *)this + 296), *(_DWORD *)a3);
  DCompThumbnailFrame::SetColor(
    (CDCompAbstractThumbnail *)((char *)this + 296),
    *((_DWORD *)a3 + 1),
    *((float *)a3 + 2));
  DCompThumbnailFrame::SetThickness((CDCompAbstractThumbnail *)((char *)this + 176), -*(_DWORD *)a2);
  DCompThumbnailFrame::SetColor(
    (CDCompAbstractThumbnail *)((char *)this + 176),
    *((_DWORD *)a2 + 1),
    *((float *)a2 + 2));
  CDCompAbstractThumbnail::_SetFrameSize((CDCompAbstractThumbnail *)((char *)this - 24));
  if ( !*((_QWORD *)this + 45) )
  {
    v12 = DCompThumbnailFrame::AddToVisual(
            (CDCompAbstractThumbnail *)((char *)this + 296),
            *((struct IDCompositionDesktopDevice **)this + 56),
            *v6);
    v10 = v12;
    if ( v12 < 0 )
    {
      v13 = 1166LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v12);
      goto LABEL_15;
    }
  }
  if ( !*((_QWORD *)this + 30) )
  {
    v12 = DCompThumbnailFrame::AddToVisual(
            (CDCompAbstractThumbnail *)((char *)this + 176),
            *((struct IDCompositionDesktopDevice **)this + 56),
            *v6);
    v10 = v12;
    if ( v12 < 0 )
    {
      v13 = 1171LL;
      goto LABEL_14;
    }
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v16);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15);
  return 0LL;
}
