/*
 * XREFs of ?GetDisplayRectNoLock@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180090940
 * Callers:
 *     ?GetDisplayRect@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x1800908E0 (-GetDisplayRect@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveProxyMonitor::GetDisplayRectNoLock(CImmersiveProxyMonitor *this, struct tagRECT *a2)
{
  __int64 v3; // rdx
  const RECT *v4; // rdx

  v3 = *((_QWORD *)this + 10);
  if ( v3 && (v4 = *(const RECT **)(v3 + 8)) != 0LL )
    CopyRect(a2, v4 + 3);
  else
    SetRectEmpty(a2);
  return 0LL;
}
