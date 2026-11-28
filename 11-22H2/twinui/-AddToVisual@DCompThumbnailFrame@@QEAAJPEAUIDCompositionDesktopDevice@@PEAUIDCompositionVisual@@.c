/*
 * XREFs of ?AddToVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual@@@Z @ 0x180212914
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x18020F9B0 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     wil::details::ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___::_ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___ @ 0x1802128A0 (wil--details--ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___--_ScopeExitFn__lambda_9826.c)
 *     ?_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z @ 0x180212E44 (-_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z.c)
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1802133EC (-_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DCompThumbnailFrame::AddToVisual(
        DCompThumbnailFrame *this,
        struct IDCompositionDesktopDevice *a2,
        struct IDCompositionVisual *a3)
{
  int FrameVisuals; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  DCompThumbnailFrame *v9; // [rsp+30h] [rbp-18h] BYREF
  char v10; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v9 = this;
  v10 = 1;
  FrameVisuals = DCompThumbnailFrame::_CreateFrameVisuals(this, a2);
  v6 = FrameVisuals;
  if ( FrameVisuals < 0 )
  {
    v7 = 16LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)(unsigned int)FrameVisuals);
    wil::details::ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___::_ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___((__int64)&v9);
    return v6;
  }
  DCompThumbnailFrame::_PositionFrameVisuals(this);
  FrameVisuals = (*(__int64 (__fastcall **)(struct IDCompositionVisual *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a3 + 128LL))(
                   a3,
                   *((_QWORD *)this + 8),
                   0LL,
                   0LL);
  v6 = FrameVisuals;
  if ( FrameVisuals < 0 )
  {
    v7 = 19LL;
    goto LABEL_5;
  }
  return 0LL;
}
