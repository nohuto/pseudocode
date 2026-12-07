/*
 * XREFs of ?StopAnimations@CAcrylicSheet@@QEAAJXZ
 * Callers:
 *     ??1CAcrylicSheet@@EEAA@XZ
 *     ?DestroyWindow@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?StartAlphaAnimation@CAcrylicSheet@@QEAAJMMM@Z
 *     ?StartRectAnimation@CAcrylicSheet@@QEAAJPEBUtagRECT@@0MUInterpolationParameters@@M@Z
 *     ?UpdateRect@CAcrylicSheet@@QEAAJAEBUtagRECT@@@Z
 *     ?UpdateTransition@CAcrylicSheet@@AEAAJXZ
 * Callees:
 *     ?Hide@CAcrylicSheet@@QEAAXXZ
 *     ?ReleaseAcrylicSheetAndOwnerIfNotUsed@CWindowList@@QEAAJ_N@Z
 *     ?UnregisterForGlobalTimeChangeNotification@CDesktopManager@@SA_NPEAVCVisual@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAcrylicSheet::StopAnimations(CAcrylicSheet *this)
{
  __int64 v2; // rax
  bool v3; // zf
  char v4; // al
  __int64 v5; // rax
  char v6; // al

  v2 = *((_QWORD *)this + 67);
  if ( v2 )
  {
    v3 = (*(_DWORD *)(v2 + 8))-- == 1;
    v4 = CDesktopManager::s_fTimelineDirty;
    if ( v3 )
    {
      v4 = 1;
    }
    CDesktopManager::s_fTimelineDirty = v4;
    *((_QWORD *)this + 67) = 0LL;
  }
  if ( *((_QWORD *)this + 69)
    && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)this + 137) - 0.0) & _xmm) <= 0.0000011920929 )
  {
    CAcrylicSheet::Hide(this);
  }
  v5 = *((_QWORD *)this + 69);
  if ( v5 )
  {
    v3 = (*(_DWORD *)(v5 + 8))-- == 1;
    v6 = CDesktopManager::s_fTimelineDirty;
    if ( v3 )
    {
      v6 = 1;
    }
    CDesktopManager::s_fTimelineDirty = v6;
    *((_QWORD *)this + 69) = 0LL;
  }
  CWindowList::ReleaseAcrylicSheetAndOwnerIfNotUsed(
    *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
    0);
  if ( *((_BYTE *)this + 464) )
  {
    *((_BYTE *)this + 464) = 0;
    CDesktopManager::UnregisterForGlobalTimeChangeNotification(this);
  }
  return 0LL;
}
