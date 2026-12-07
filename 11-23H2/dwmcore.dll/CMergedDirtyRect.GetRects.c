/*
 * XREFs of ?GetRects@CMergedDirtyRect@@UEAA_NPEAIPEAPEBUMilRectF@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?GetRects@?$CMergedRectBase@$03@@UEAA_NPEAIPEAPEBUMilRectF@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall CMergedDirtyRect::GetRects(CMergedDirtyRect *this, unsigned int *a2, const struct MilRectF **a3)
{
  if ( *((_QWORD *)this + 11) != GetCurrentFrameId() )
  {
    (*(void (__fastcall **)(CMergedDirtyRect *))(*(_QWORD *)this + 8LL))(this);
  }
  return CMergedRectBase<4>::GetRects((__int64)this, a2, a3);
}
