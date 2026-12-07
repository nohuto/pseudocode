/*
 * XREFs of ?OnWindowSizeUpdated@CWindowData@@QEAAJXZ
 * Callers:
 *     ?FrameMarginsChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnMarginsOrSizeUpdated@CSecondaryWindowRepresentation@@QEAAXXZ
 *     ?OnWindowSizeUpdated@CTopLevelWindow@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetDirtyFlags@CThumbnailVisual@@UEAAXK@Z
 *     ?UpdateSizeOrMargins@CWindowIconic@@AEAAJ_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CWindowData::OnWindowSizeUpdated(CTopLevelWindow **this)
{
  int updated; // edi
  CWindowIconic *v3; // rcx
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  __int64 i; // rdi
  CSecondaryWindowRepresentation *v9; // rcx
  __int64 j; // rdi
  CThumbnailVisual *v12; // rcx
  __int64 v13; // rdx
  __int128 v14; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  updated = CTopLevelWindow::OnWindowSizeUpdated(this[55]);
  if ( updated < 0 )
  {
    v13 = 715LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowdata.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  v3 = this[61];
  if ( v3 )
  {
    updated = CWindowIconic::UpdateSizeOrMargins(v3, 0);
    if ( updated < 0 )
    {
      v13 = 720LL;
      goto LABEL_17;
    }
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, CTopLevelWindow **))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance
                                                                + 58)
                                                             + 104LL))(
         *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 58),
         this);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      723LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowdata.cpp",
      (const char *)(unsigned int)v4);
  }
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 130); i = (unsigned int)(i + 1) )
  {
    v9 = (CSecondaryWindowRepresentation *)*((_QWORD *)this[62] + i);
    v14 = *((_OWORD *)v9 + 4);
    if ( (CTopLevelWindow **)v14 == this && ((DWORD2(v14) - 1) & 0xFFFFFFFD) == 0 )
    {
      CSecondaryWindowRepresentation::OnMarginsOrSizeUpdated(v9, v5, v6, v7);
    }
  }
  for ( j = 0LL; (unsigned int)j < *((_DWORD *)this + 140); j = (unsigned int)(j + 1) )
  {
    v12 = *(CThumbnailVisual **)(*((_QWORD *)this[67] + j) + 88LL);
    if ( v12 )
    {
      CThumbnailVisual::SetDirtyFlags(v12, 4096);
    }
  }
  return 0LL;
}
