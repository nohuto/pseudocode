/*
 * XREFs of ?GetWorkAreaNoLock@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x1802C3DE0
 * Callers:
 *     ?GetWorkArea@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x1802C3D80 (-GetWorkArea@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveProxyMonitor::GetWorkAreaNoLock(CImmersiveProxyMonitor *this, struct tagRECT *a2)
{
  __int64 v3; // rdx
  const RECT *v4; // rdx

  v3 = *((_QWORD *)this + 10);
  if ( v3 && (v4 = *(const RECT **)(v3 + 8)) != 0LL )
    CopyRect(a2, v4 + 4);
  else
    SetRectEmpty(a2);
  return 0LL;
}
