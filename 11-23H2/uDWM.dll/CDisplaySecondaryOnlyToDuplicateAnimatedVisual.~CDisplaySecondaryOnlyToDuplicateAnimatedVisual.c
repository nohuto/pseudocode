/*
 * XREFs of ??1CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@MEAA@XZ
 * Callers:
 *     ??_ECDisplaySecondaryOnlyToDuplicateAnimatedVisual@@MEAAPEAXI@Z
 * Callees:
 *     ??1CDisplayAnimatedVisual@@MEAA@XZ
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 */

void __fastcall CDisplaySecondaryOnlyToDuplicateAnimatedVisual::~CDisplaySecondaryOnlyToDuplicateAnimatedVisual(
        CDisplaySecondaryOnlyToDuplicateAnimatedVisual *this)
{
  int v2; // eax
  __int64 v3; // rax
  bool v4; // zf
  char v5; // al
  __int64 v6; // rcx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = &CDisplaySecondaryOnlyToDuplicateAnimatedVisual::`vftable'{for `CRenderDataVisual'};
  *((_QWORD *)this + 36) = &CDisplayExtendToDuplicateAnimatedVisual::`vftable'{for `IAnimationListener'};
  v2 = CDisplayAnimatedVisual::Stop(this, 0);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      33LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\displaysecondaryonlytoduplicateanimatedvisual.cpp",
      (const char *)(unsigned int)v2,
      v7);
  }
  v3 = *((_QWORD *)this + 56);
  if ( v3 )
  {
    v4 = (*(_DWORD *)(v3 + 8))-- == 1;
    v5 = CDesktopManager::s_fTimelineDirty;
    if ( v4 )
    {
      v5 = 1;
    }
    CDesktopManager::s_fTimelineDirty = v5;
  }
  v6 = *((_QWORD *)this + 55);
  if ( v6 )
  {
    CBaseObject::Release((CBaseObject *)(v6 + 8));
  }
  CDisplayAnimatedVisual::~CDisplayAnimatedVisual(this);
}
