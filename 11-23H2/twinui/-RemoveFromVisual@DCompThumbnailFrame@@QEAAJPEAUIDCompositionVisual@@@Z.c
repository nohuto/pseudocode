/*
 * XREFs of ?RemoveFromVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionVisual@@@Z @ 0x180212458
 * Callers:
 *     ?RemoveFrame@CDCompAbstractThumbnail@@MEAAXXZ @ 0x18020D710 (-RemoveFrame@CDCompAbstractThumbnail@@MEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_DestroyFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x180212E14 (-_DestroyFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 */

__int64 __fastcall DCompThumbnailFrame::RemoveFromVisual(DCompThumbnailFrame *this, struct IDCompositionVisual *a2)
{
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(struct IDCompositionVisual *, _QWORD))(*(_QWORD *)a2 + 136LL))(
         a2,
         *((_QWORD *)this + 8));
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1A,
      (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)(unsigned int)v3);
  DCompThumbnailFrame::_DestroyFrameVisuals(this);
  return 0LL;
}
