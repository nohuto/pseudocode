/*
 * XREFs of ?StopTimer@CDirectTouchVisual@@MEAAJXZ
 * Callers:
 *     ??1CDirectTouchVisual@@MEAA@XZ
 *     ?FadeOut@CDirectTouchVisual@@QEAAJXZ
 *     ?StartDown@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StartHold@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 *     ?Stop@CDirectTouchVisual@@UEAAXXZ
 *     ?UpdateTransition@CDirectTouchVisual@@MEAAJXZ
 * Callees:
 *     ?StopDownTimeline@CDirectTouchVisual@@IEAAXXZ
 *     ?UnRegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 */

__int64 __fastcall CDirectTouchVisual::StopTimer(CDirectTouchVisual *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  bool v5; // al
  __int64 v6; // rcx
  bool v8; // zf

  CDirectTouchVisual::StopDownTimeline(this, a2, a3);
  v4 = *((_QWORD *)this + 49);
  if ( v4 )
  {
    v8 = (*(_DWORD *)(v4 + 8))-- == 1;
    v5 = CDesktopManager::s_fTimelineDirty;
    if ( v8 )
    {
      v5 = 1;
    }
    *((_QWORD *)this + 49) = 0LL;
    CDesktopManager::s_fTimelineDirty = v5;
  }
  else
  {
    v5 = CDesktopManager::s_fTimelineDirty;
  }
  v6 = *((_QWORD *)this + 50);
  if ( v6 )
  {
    v8 = (*(_DWORD *)(v6 + 8))-- == 1;
    if ( v8 )
    {
      v5 = 1;
    }
    *((_QWORD *)this + 50) = 0LL;
    CDesktopManager::s_fTimelineDirty = v5;
  }
  CTouchVisual::UnRegisterGlobalTimer(this);
  return 0LL;
}
