/*
 * XREFs of ?DetachFromChannel@CHolographicViewer@@UEAAXPEAVCChannelContext@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DetachFromChannel@CResource@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?Dispose@CHolographicViewer@@UEAAJXZ
 *     ?RemoveHolographicViewer@CHolographicManager@@QEAAXPEAVCHolographicViewer@@@Z
 */

void __fastcall CHolographicViewer::DetachFromChannel(CHolographicViewer *this, CAnimationLoggingManager **a2)
{
  RTL_SRWLOCK *v3; // rcx

  v3 = (RTL_SRWLOCK *)*((_QWORD *)this + 21);
  if ( v3 && *((_BYTE *)this + 160) )
  {
    CHolographicManager::RemoveHolographicViewer(v3, this);
  }
  CHolographicViewer::Dispose((CHolographicViewer *)((char *)this + 72));
  CResource::DetachFromChannel(this, a2);
}
