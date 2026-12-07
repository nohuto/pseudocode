/*
 * XREFs of ?ValidateVisual@CTopLevelWindow3D@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateProxy@VCMatrixTransformProxy@@@CCompositor@@IEAAJPEAPEAVCMatrixTransformProxy@@@Z
 *     ??$CreateProxy@VCScaleTransformProxy@@@CCompositor@@IEAAJPEAPEAVCScaleTransformProxy@@@Z
 *     ?ConnectToParent@CVisual@@QEAAJ_N@Z
 *     ?Create@CSecondaryWindowRepresentation@@SAJU?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@PEAUISecondaryWindowRepresentationChangedListener@@PEAVCWindowData@@IW4DEVICE_SCALE_FACTOR@@PEAPEAV1@@Z
 *     ?EnsureRenderData@CTopLevelWindow3D@@AEAAJXZ
 *     ?Hide@CVisual@@QEAAXXZ
 *     ?InsertChild@CVisualProxy@@QEAAJPEAV1@0_N@Z
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     ?Show@CProjectionBorderVisual@@QEAAX_N@Z
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 *     ?Unhide@CVisual@@QEAAXXZ
 *     ?UnregisterForGlobalTimeChangeNotification@CDesktopManager@@SA_NPEAVCVisual@@@Z
 *     ?UpdateAnimatedResources@CTopLevelWindow3D@@AEAAJXZ
 *     ?UpdateTransform@CVisual@@AEAAJXZ
 *     ?Validate@CSecondaryWindowRepresentation@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CTopLevelWindow3D::ValidateVisual(CTopLevelWindow3D *this, __int64 a2, __int64 a3)
{
  int v3; // eax
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rax
  char v9; // dl
  __int64 v10; // r14
  int v11; // ebp
  char v12; // al
  char v13; // r14
  CProjectionBorderVisual *v14; // rcx
  int updated; // eax
  unsigned int v16; // edi
  int v17; // eax
  unsigned int v18; // edi
  int v20; // eax
  unsigned int v21; // edi
  int v22; // eax
  CSecondaryWindowRepresentation *v23; // rcx
  int v24; // eax
  unsigned int v25; // edi
  int v26; // edi
  int v27; // r9d
  int v28; // eax
  unsigned int v29; // edi
  int v30; // eax
  int started; // eax
  unsigned int v32; // edi
  CVisualProxy *v33; // rax
  int inserted; // eax
  int v35; // eax
  unsigned int v36; // edi
  char v37; // dl
  unsigned __int64 v38; // rdx
  __int64 v39; // rcx
  char *v40; // rdx
  int v41; // eax
  unsigned int v42; // eax
  int v43; // eax
  unsigned __int64 v44; // r9
  __int64 v45; // rdx
  int v46; // eax
  int v47; // eax
  unsigned __int64 v48; // r9
  __int64 v49; // rdx
  void *v50; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = *((_DWORD *)this + 22);
  if ( (v3 & 0x1000) != 0 )
  {
    if ( *((_BYTE *)this + 536) && CDesktopManager::UnregisterForGlobalTimeChangeNotification(this) )
    {
      if ( *((_QWORD *)this + 46) )
      {
        v35 = CTopLevelWindow3D::StopAnimation(this, a2, a3);
        v36 = v35;
        if ( v35 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            837LL,
            (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
            (const char *)(unsigned int)v35);
          return v36;
        }
      }
      started = CTopLevelWindow3D::StartAnimation((__int64)this, 5);
      v32 = started;
      if ( started < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          839LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
          (const char *)(unsigned int)started);
        return v32;
      }
      *((_BYTE *)this + 536) = 0;
    }
    v5 = *((_QWORD *)this + 46);
    if ( !v5 || *(_BYTE *)(v5 + 72) )
    {
      v28 = CTopLevelWindow3D::StopAnimation(this, a2, a3);
      v29 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          861LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
          (const char *)(unsigned int)v28);
        return v29;
      }
    }
    else
    {
      v6 = *(_QWORD *)(*((_QWORD *)this + 42) + 440LL);
      if ( *(char *)(v6 + 248) < 0 )
      {
        v13 = 1;
        v11 = CVisual::ConnectToParent(*(CVisual **)(v6 + 272), 1);
        if ( (*(_BYTE *)(v6 + 248) & 1) != 0 )
        {
          CVisual::Unhide((CVisual *)v6);
          *(_BYTE *)(v6 + 248) &= ~1u;
        }
        v7 = v6 + 752;
      }
      else
      {
        v7 = v6 + 752;
        v8 = *(_QWORD *)(v6 + 752);
        v9 = *(_BYTE *)(v8 + 672);
        if ( (v9 & 1) == 0 || (*(_BYTE *)(v8 + 676) & 1) != 0 || (v9 & 4) != 0 )
        {
          v13 = 0;
          v11 = CVisual::ConnectToParent(*(CVisual **)(v6 + 272), 0);
          if ( (*(_BYTE *)(v6 + 248) & 1) != 0 )
          {
            CVisual::Unhide((CVisual *)v6);
            *(_BYTE *)(v6 + 248) &= ~1u;
          }
        }
        else
        {
          v10 = *(_QWORD *)(v6 + 272);
          v11 = 0;
          v12 = *(_BYTE *)(v10 + 92);
          if ( (v12 & 4) == 0 )
          {
            *(_BYTE *)(v10 + 92) = v12 | 4;
            v33 = (CVisualProxy *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(v10 + 24) + 40LL) + 72LL))(*(_QWORD *)(*(_QWORD *)(v10 + 24) + 40LL));
            inserted = CVisualProxy::InsertChild(v33, *(struct CVisualProxy **)(v10 + 16), 0LL, 1);
            v11 = inserted;
            if ( inserted < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, 0x181u);
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x3EBu);
            }
          }
          if ( (*(_BYTE *)(v6 + 248) & 1) == 0 )
          {
            CVisual::Hide((CVisual *)v6);
            *(_BYTE *)(v6 + 248) |= 1u;
          }
          v13 = 0;
        }
      }
      v14 = *(CProjectionBorderVisual **)(*(_QWORD *)v7 + 464LL);
      if ( v14 )
      {
        v37 = v13 && (*(_BYTE *)(v6 + 249) & 1) == 0;
        CProjectionBorderVisual::Show(v14, v37);
        v38 = *(_QWORD *)(*(_QWORD *)v7 + 464LL);
        v39 = *(_QWORD *)(v38 + 24);
        if ( v39 )
        {
          VisualCollection::InsertRelative((VisualCollection *)(v39 + 32), v38, (struct CVisual *)v6, 1u, (int)v50);
        }
      }
      *(_BYTE *)(v6 + 844) = 1;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          850LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
          (const char *)(unsigned int)v11);
        return (unsigned int)v11;
      }
      if ( !*((_QWORD *)this + 43) )
      {
        v40 = (char *)this + 288;
        LODWORD(v50) = 100;
        if ( !this )
        {
          v40 = 0LL;
        }
        v41 = CSecondaryWindowRepresentation::Create(
                160,
                (__int64)v40,
                *((_QWORD *)this + 42),
                0,
                v50,
                (CBaseObject **)this + 43);
        v26 = v41;
        if ( v41 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v41, 0x385u);
          v27 = v26;
          v42 = 917;
          goto LABEL_70;
        }
        CVisual::SetOpacity(this, *(double *)(*(_QWORD *)(*((_QWORD *)this + 42) + 440LL) + 192LL));
      }
      if ( !*((_QWORD *)this + 45) )
      {
        v26 = CCompositor::CreateProxy<CScaleTransformProxy>(
                *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                (CBaseObject **)this + 45);
        v27 = v26;
        if ( v26 < 0 )
        {
          v42 = 921;
LABEL_70:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v27, v42);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            852LL,
            (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
            (const char *)(unsigned int)v26);
          return (unsigned int)v26;
        }
      }
      if ( !*((_QWORD *)this + 44) )
      {
        v26 = CCompositor::CreateProxy<CMatrixTransformProxy>(
                *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                (CBaseObject **)this + 44);
        v27 = v26;
        if ( v26 < 0 )
        {
          v42 = 926;
          goto LABEL_70;
        }
      }
      updated = CTopLevelWindow3D::UpdateAnimatedResources(this);
      v16 = updated;
      if ( updated < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          854LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
          (const char *)(unsigned int)updated);
        return v16;
      }
      v17 = CTopLevelWindow3D::EnsureRenderData(this);
      v18 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          856LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
          (const char *)(unsigned int)v17);
        return v18;
      }
    }
    *((_DWORD *)this + 22) &= ~0x1000u;
    v3 = *((_DWORD *)this + 22);
  }
  if ( (v3 & 2) != 0 )
  {
    v43 = (*(__int64 (__fastcall **)(CTopLevelWindow3D *, _QWORD))(*(_QWORD *)this + 96LL))(this, 0LL);
    v21 = v43;
    if ( v43 < 0 )
    {
      v44 = (unsigned int)v43;
      v45 = 129LL;
LABEL_84:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v45,
        (__int64)"clientcore\\windows\\dwm\\udwm\\visual.cpp",
        (const char *)v44);
      v48 = v21;
      v49 = 144LL;
      goto LABEL_86;
    }
    *((_DWORD *)this + 22) &= ~2u;
    v3 = *((_DWORD *)this + 22);
  }
  if ( (v3 & 8) == 0 )
  {
    goto LABEL_23;
  }
  v46 = (*(__int64 (__fastcall **)(CTopLevelWindow3D *))(*(_QWORD *)this + 184LL))(this);
  v21 = v46;
  if ( v46 < 0 )
  {
    v44 = (unsigned int)v46;
    v45 = 136LL;
    goto LABEL_84;
  }
  *((_DWORD *)this + 22) &= ~8u;
  v3 = *((_DWORD *)this + 22);
LABEL_23:
  if ( (v3 & 0x10) == 0 )
  {
    goto LABEL_24;
  }
  v47 = CVisual::UpdateTransform((CVisualProxy **)this);
  v21 = v47;
  if ( v47 < 0 )
  {
    v44 = (unsigned int)v47;
    v45 = 143LL;
    goto LABEL_84;
  }
  *((_DWORD *)this + 22) &= ~0x10u;
  v3 = *((_DWORD *)this + 22);
LABEL_24:
  if ( (v3 & 0x20) == 0 )
  {
    goto LABEL_25;
  }
  v20 = (*(__int64 (__fastcall **)(CTopLevelWindow3D *))(*(_QWORD *)this + 168LL))(this);
  v21 = v20;
  if ( v20 < 0 )
  {
    v44 = (unsigned int)v20;
    v45 = 150LL;
    goto LABEL_84;
  }
  *((_DWORD *)this + 22) &= ~0x20u;
  v3 = *((_DWORD *)this + 22);
LABEL_25:
  if ( (v3 & 0x40) == 0 )
  {
    goto LABEL_26;
  }
  v30 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**(_QWORD **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                        + 16LL)
                                                          + 352LL))(
          *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL),
          *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 24LL),
          (char *)this + 204);
  v21 = v30;
  if ( v30 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v30, 0x3B1u);
    v44 = v21;
    v45 = 157LL;
    goto LABEL_84;
  }
  *((_DWORD *)this + 22) &= ~0x40u;
LABEL_26:
  if ( (*((_BYTE *)this + 88) & 4) != 0 )
  {
    v22 = (*(__int64 (__fastcall **)(CTopLevelWindow3D *))(*(_QWORD *)this + 208LL))(this);
    v21 = v22;
    if ( v22 >= 0 )
    {
      *((_DWORD *)this + 22) &= ~4u;
      goto LABEL_27;
    }
    v48 = (unsigned int)v22;
    v49 = 148LL;
LABEL_86:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v49,
      (__int64)"clientcore\\windows\\dwm\\udwm\\renderdatavisual.cpp",
      (const char *)v48);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      867LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
      (const char *)v21);
    return v21;
  }
LABEL_27:
  if ( *((char *)this + 88) >= 0 )
  {
    return 0LL;
  }
  v23 = (CSecondaryWindowRepresentation *)*((_QWORD *)this + 43);
  if ( !v23 || (v24 = CSecondaryWindowRepresentation::Validate(v23), v25 = v24, v24 >= 0) )
  {
    *((_DWORD *)this + 22) &= ~0x80u;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    874LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
    (const char *)(unsigned int)v24);
  return v25;
}
