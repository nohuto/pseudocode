/*
 * XREFs of ?_CreateEdgeVisual@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual2@@PEAUIDCompositionSurface@@PEAPEAU3@@Z @ 0x180212D20
 * Callers:
 *     ?_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z @ 0x180212E44 (-_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A6F8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DCompThumbnailFrame::_CreateEdgeVisual(
        DCompThumbnailFrame *this,
        struct IDCompositionDesktopDevice *a2,
        struct IDCompositionVisual2 *a3,
        struct IDCompositionSurface *a4,
        struct IDCompositionVisual2 **a5)
{
  struct IDCompositionVisual2 **v8; // rsi
  __int64 (__fastcall *v9)(struct IDCompositionDesktopDevice *, struct IDCompositionVisual2 **); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IDCompositionVisual2 *v15; // [rsp+50h] [rbp+8h] BYREF

  v8 = a5;
  *a5 = 0LL;
  v15 = 0LL;
  v9 = *(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, struct IDCompositionVisual2 **))(*(_QWORD *)a2 + 48LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v15);
  v10 = v9(a2, &v15);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, struct IDCompositionSurface *))(*(_QWORD *)v15
                                                                                                  + 120LL))(
            v15,
            a4);
    v11 = v10;
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, struct IDCompositionVisual2 *, _QWORD, _QWORD))(*(_QWORD *)a3 + 128LL))(
              a3,
              v15,
              0LL,
              0LL);
      v11 = v10;
      if ( v10 >= 0 )
      {
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v15);
        *v8 = v15;
        v11 = 0;
        goto LABEL_9;
      }
      v12 = 139LL;
    }
    else
    {
      v12 = 138LL;
    }
  }
  else
  {
    v12 = 137LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
    (const char *)(unsigned int)v10);
LABEL_9:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v15);
  return v11;
}
