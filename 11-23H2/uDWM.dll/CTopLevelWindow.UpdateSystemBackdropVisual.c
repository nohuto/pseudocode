/*
 * XREFs of ?UpdateSystemBackdropVisual@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?Create@CSystemBackdropVisual@@SAJW4SYSTEMBACKDROP_TYPE@@PEAPEAV1@@Z
 *     ?EnableTreatment@CWindowBackgroundTreatmentVisual@@QEAAXXZ
 *     ?GetEffectiveSystemBackdropType@CTopLevelWindow@@AEBA?AW4SYSTEMBACKDROP_TYPE@@XZ
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?InternalRelease@?$ComPtr@VCVisualSurfaceProxy@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsHighContrastMode@CDesktopManager@@SA_NXZ
 *     ?Remove@VisualCollection@@QEAAJPEAVCVisual@@@Z
 *     ?ResizeVisualToTitlebar@CTopLevelWindow@@AEAAJPEAVCVisual@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetInsetFromParent@CVisual@@QEAAXAEBU_MARGINS@@@Z
 *     ?SetState@CSystemBackdropVisual@@AEAAJW4BackdropState@1@_N@Z
 */

__int64 __fastcall CTopLevelWindow::UpdateSystemBackdropVisual(CTopLevelWindow *this, __int64 a2, __int64 a3, int *a4)
{
  int v5; // esi
  CBaseObject **v6; // rdi
  struct CVisual *v7; // rdx
  CVisual *v8; // rcx
  int EffectiveSystemBackdropType; // ebp
  int inserted; // ebp
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  int *v15; // r9
  CBaseObject *v16; // rdi
  char v17; // bp
  int v18; // eax
  int v19; // eax
  unsigned int v20; // ebx
  __int64 v21; // rdx
  DWORD SysColor; // eax
  int v23; // [rsp+20h] [rbp-28h]
  struct _MARGINS v24; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = 1;
  if ( (unsigned int)(*((_DWORD *)this + 210) - 2) > 2 )
  {
    v6 = (CBaseObject **)((char *)this + 320);
    v7 = (struct CVisual *)*((_QWORD *)this + 40);
    if ( !v7 )
    {
      goto LABEL_3;
    }
    inserted = VisualCollection::Remove((VisualCollection *)(*((_QWORD *)this + 36) + 32LL), v7);
    if ( inserted >= 0 )
    {
      Microsoft::WRL::ComPtr<CVisualSurfaceProxy>::InternalRelease(v6);
      goto LABEL_3;
    }
    v21 = 360LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
      (const char *)(unsigned int)inserted);
    return (unsigned int)inserted;
  }
  EffectiveSystemBackdropType = CTopLevelWindow::GetEffectiveSystemBackdropType((__int64)this, a2, a3, a4);
  if ( EffectiveSystemBackdropType == 3 )
  {
    CWindowBackgroundTreatmentVisual::EnableTreatment(*((CWindowBackgroundTreatmentVisual **)this + 33));
  }
  v6 = (CBaseObject **)((char *)this + 320);
  if ( !*((_QWORD *)this + 40) )
  {
    Microsoft::WRL::ComPtr<CVisualSurfaceProxy>::InternalRelease((CBaseObject **)this + 40);
    inserted = CSystemBackdropVisual::Create(EffectiveSystemBackdropType, (CSystemBackdropVisual **)this + 40);
    if ( inserted < 0 )
    {
      v21 = 342LL;
    }
    else
    {
      inserted = VisualCollection::InsertRelative(
                   (VisualCollection *)(*((_QWORD *)this + 36) + 32LL),
                   (unsigned __int64)*v6,
                   0LL,
                   1u,
                   v23);
      if ( inserted >= 0 )
      {
        goto LABEL_3;
      }
      v21 = 345LL;
    }
    goto LABEL_31;
  }
LABEL_3:
  v8 = *v6;
  if ( !*v6 )
  {
    return 0LL;
  }
  if ( *((_DWORD *)this + 210) != 4 )
  {
    v24 = 0LL;
    CVisual::SetInsetFromParent(v8, &v24);
    goto LABEL_13;
  }
  inserted = CTopLevelWindow::ResizeVisualToTitlebar(this, *v6);
  if ( inserted < 0 )
  {
    v21 = 369LL;
    goto LABEL_31;
  }
LABEL_13:
  v16 = *v6;
  v17 = (*(_BYTE *)(*((_QWORD *)this + 94) + 677LL) & 4) != 0;
  if ( (unsigned __int8)CDesktopManager::IsHighContrastMode(v13, v12, v14, v15) )
  {
    v5 = 3;
  }
  else if ( (*(_BYTE *)(*((_QWORD *)this + 94) + 672LL) & 2) == 0
         || !*(_BYTE *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 54) + 641LL) )
  {
    v5 = 2;
  }
  v18 = *((_DWORD *)v16 + 71);
  if ( v18 == v5 && *((_BYTE *)v16 + 280) == v17 && v5 != 3 )
  {
    return 0LL;
  }
  if ( v18 == 3 && v5 == 3 )
  {
    SysColor = GetSysColor(5);
    if ( *((_BYTE *)v16 + 288) == 0xFF
      && *(_WORD *)((char *)v16 + 289) == (_WORD)SysColor
      && *((_BYTE *)v16 + 291) == BYTE2(SysColor) )
    {
      return 0LL;
    }
  }
  v19 = CSystemBackdropVisual::SetState((__int64)v16, v5, v17);
  v20 = v19;
  if ( v19 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    83LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\systembackdropvisual.cpp",
    (const char *)(unsigned int)v19);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    381LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
    (const char *)v20);
  return v20;
}
