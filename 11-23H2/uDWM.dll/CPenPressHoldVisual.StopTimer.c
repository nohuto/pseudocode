/*
 * XREFs of ?StopTimer@CPenPressHoldVisual@@MEAAJXZ
 * Callers:
 *     ??1CPenPressHoldVisual@@MEAA@XZ
 *     ?Stop@CPenPressHoldVisual@@UEAAXXZ
 *     ?UpdateTransition@CPenPressHoldVisual@@MEAAJXZ
 * Callees:
 *     ?UnRegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 */

__int64 __fastcall CPenPressHoldVisual::StopTimer(CPenPressHoldVisual *this)
{
  __int64 v1; // rax
  bool v2; // zf
  char v3; // al

  v1 = *((_QWORD *)this + 39);
  if ( v1 )
  {
    v2 = (*(_DWORD *)(v1 + 8))-- == 1;
    v3 = CDesktopManager::s_fTimelineDirty;
    if ( v2 )
    {
      v3 = 1;
    }
    *((_QWORD *)this + 39) = 0LL;
    CDesktopManager::s_fTimelineDirty = v3;
  }
  CTouchVisual::UnRegisterGlobalTimer(this);
  return 0LL;
}
