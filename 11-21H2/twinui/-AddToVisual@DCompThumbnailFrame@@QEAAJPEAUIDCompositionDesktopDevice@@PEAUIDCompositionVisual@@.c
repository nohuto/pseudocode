/*
 * XREFs of ?AddToVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual@@@Z @ 0x1801F6C20
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x1801F3890 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z @ 0x1801F71EC (-_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z.c)
 *     ?_DestroyFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1801F76D8 (-_DestroyFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1801F7740 (-_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DCompThumbnailFrame::AddToVisual(
        DCompThumbnailFrame *this,
        struct IDCompositionDesktopDevice *a2,
        struct IDCompositionVisual *a3)
{
  char v5; // si
  int FrameVisuals; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = 1;
  FrameVisuals = DCompThumbnailFrame::_CreateFrameVisuals(this, a2);
  v7 = FrameVisuals;
  if ( FrameVisuals < 0 )
  {
    v8 = 16LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)(unsigned int)FrameVisuals);
    goto LABEL_7;
  }
  DCompThumbnailFrame::_PositionFrameVisuals(this);
  FrameVisuals = (*(__int64 (__fastcall **)(struct IDCompositionVisual *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a3 + 128LL))(
                   a3,
                   *((_QWORD *)this + 8),
                   0LL,
                   0LL);
  v7 = FrameVisuals;
  if ( FrameVisuals < 0 )
  {
    v8 = 19LL;
    goto LABEL_5;
  }
  v7 = 0;
  v5 = 0;
LABEL_7:
  if ( v5 )
    DCompThumbnailFrame::_DestroyFrameVisuals(this);
  return v7;
}
