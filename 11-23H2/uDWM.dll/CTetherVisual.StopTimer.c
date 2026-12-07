/*
 * XREFs of ?StopTimer@CTetherVisual@@MEAAJXZ
 * Callers:
 *     ?Stop@CTetherVisual@@UEAAXXZ
 * Callees:
 *     ?UnRegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 */

__int64 __fastcall CTetherVisual::StopTimer(CTetherVisual *this)
{
  __int64 v1; // rax
  bool v2; // zf
  bool v3; // al
  __int64 v4; // rdx

  v1 = *((_QWORD *)this + 50);
  if ( v1 )
  {
    v2 = (*(_DWORD *)(v1 + 8))-- == 1;
    v3 = CDesktopManager::s_fTimelineDirty;
    if ( v2 )
    {
      v3 = 1;
    }
    *((_QWORD *)this + 50) = 0LL;
    CDesktopManager::s_fTimelineDirty = v3;
  }
  else
  {
    v3 = CDesktopManager::s_fTimelineDirty;
  }
  v4 = *((_QWORD *)this + 51);
  if ( v4 )
  {
    v2 = (*(_DWORD *)(v4 + 8))-- == 1;
    if ( v2 )
    {
      v3 = 1;
    }
    *((_QWORD *)this + 51) = 0LL;
    CDesktopManager::s_fTimelineDirty = v3;
  }
  CTouchVisual::UnRegisterGlobalTimer(this);
  return 0LL;
}
