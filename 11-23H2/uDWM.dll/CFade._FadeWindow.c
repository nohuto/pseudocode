/*
 * XREFs of ?_FadeWindow@CFade@@IEAAJPEAVCWindowData@@_N@Z
 * Callers:
 *     ?_WindowEnumCallback@CChangePanel@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?_WindowEnumCallback@CFadeIn@@MEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?_WindowEnumCallback@CFadeOut@@MEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callees:
 *     ?_CreateAndAddAnimationComponentControlReuse@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAUtagRECT@@2H1PEAPEAVCAnimationComponent@@@Z
 *     ?Create@CImmersiveState@@SAJPEAPEAV1@_K@Z
 *     ?GetOwnedInclusiveClipRect@CTransitionVisualController@@QEAAXPEAVCWindowData@@PEAUtagRECT@@@Z
 *     ?HasAnimatingOwnerWindow@CStoryboard@@QEAA_NPEAVCWindowData@@H@Z
 *     ?HasVisibleStyle@CTransitionVisualController@@SA_NPEAUHWND__@@@Z
 *     ?IsLauncherShownAboveWindow@CImmersiveState@@QEAA_NPEBVCWindowData@@@Z
 *     ?IsWindowTrackedAndCloakChanged@CWindowPropertyTracker@@QEAA_NPEAUHWND__@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetBeginAlpha@CAnimatedTransitionVisual@@QEAAXM@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFade::_FadeWindow(CFade *this, struct CWindowData *a2, char a3)
{
  bool IsWindowTrackedAndCloakChanged; // r14
  int v7; // eax
  char IsLauncherShownAboveWindow; // al
  __int64 v9; // r9
  bool v10; // dl
  float v11; // xmm7_4
  int v12; // r8d
  int v13; // edx
  int v14; // eax
  int v15; // eax
  struct tagPOINT **v16; // rdi
  int v17; // eax
  int v18; // eax
  int v19; // edx
  struct tagRECT *v20; // rax
  struct tagRECT v21; // xmm6
  struct tagPOINT *v22; // rax
  CVisual *v23; // rcx
  LONG x; // eax
  struct tagPOINT *v25; // rax
  CVisual *v26; // rcx
  LONG v27; // eax
  CBaseObject *v29; // [rsp+58h] [rbp-29h] BYREF
  CImmersiveState *v30; // [rsp+60h] [rbp-21h] BYREF
  struct tagRECT v31; // [rsp+68h] [rbp-19h] BYREF
  tagRECT rc; // [rsp+78h] [rbp-9h] BYREF

  v29 = 0LL;
  v30 = 0LL;
  if ( (*((_DWORD *)a2 + 170) & 0x100000) != 0 )
  {
    IsWindowTrackedAndCloakChanged = (*((_BYTE *)a2 + 676) & 1) == 0
                                  && a3 == CTransitionVisualController::HasVisibleStyle(*((HWND *)a2 + 5));
  }
  else
  {
    IsWindowTrackedAndCloakChanged = CWindowPropertyTracker::IsWindowTrackedAndCloakChanged(
                                       (CWindowPropertyTracker *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                                  + 23)
                                                                + 48LL),
                                       *((HWND *)a2 + 5),
                                       a3 ^ 1);
  }
  v7 = CImmersiveState::Create(&v30, *((_QWORD *)a2 + 17));
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v7, 0x1E2u);
    goto LABEL_36;
  }
  IsLauncherShownAboveWindow = CImmersiveState::IsLauncherShownAboveWindow(v30, (const struct tagRECT *)a2);
  v10 = 0;
  if ( !IsLauncherShownAboveWindow )
  {
    v10 = IsWindowTrackedAndCloakChanged;
  }
  if ( !a3 && v10 )
  {
    if ( CStoryboard::HasAnimatingOwnerWindow((CStoryboard *)IsWindowTrackedAndCloakChanged, a2) )
    {
      goto LABEL_36;
    }
LABEL_14:
    v11 = FLOAT_0_99000001;
    goto LABEL_15;
  }
  if ( !v10 )
  {
    goto LABEL_36;
  }
  if ( !a3 )
  {
    goto LABEL_14;
  }
  v11 = 0.0;
LABEL_15:
  if ( (*((_DWORD *)a2 + 170) & 0x20000) == 0 )
  {
    v17 = (*(__int64 (__fastcall **)(CFade *))(*(_QWORD *)this + 112LL))(this);
    v18 = CStoryboard::_CreateAndAddAnimationComponentControlReuse(this, a2, 1, v17, 0LL, 0LL, 0xFFFFFFFF, 1, &v29);
    if ( v18 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v18, 0x205u);
      goto LABEL_18;
    }
    v16 = (struct tagPOINT **)v29;
    v31 = *(struct tagRECT *)((char *)v29 + 88);
LABEL_26:
    v19 = *((_DWORD *)a2 + 170);
    if ( (v19 & 0x1000000) != 0 )
    {
      v31 = *(struct tagRECT *)((char *)a2 + 700);
    }
    v20 = &v31;
    if ( (v19 & 0x800000) != 0 )
    {
      v20 = (struct tagRECT *)((char *)a2 + 700);
    }
    v21 = *v20;
    CAnimatedTransitionVisual::SetBeginRect(v16[5], &v31);
    v22 = v16[5];
    v23 = (CVisual *)&v22[1];
    *(struct tagRECT *)&v22[109].x = v21;
    x = v22[12].x;
    if ( (x & 0x1000) == 0 )
    {
      *((_DWORD *)v23 + 22) = x | 0x1000;
      CVisual::PropagateDirtyChildren(v23);
    }
    CAnimatedTransitionVisual::SetBeginAlpha((CAnimatedTransitionVisual *)v16[5], v11);
    v25 = v16[5];
    v26 = (CVisual *)&v25[1];
    *(float *)&v25[116].y = 1.0 - v11;
    v27 = v25[12].x;
    if ( (v27 & 0x1000) == 0 )
    {
      *((_DWORD *)v26 + 22) = v27 | 0x1000;
      CVisual::PropagateDirtyChildren(v26);
    }
    goto LABEL_34;
  }
  CTransitionVisualController::GetOwnedInclusiveClipRect(
    *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
    (struct tagRECT *)a2,
    &v31,
    v9);
  v12 = -*((_DWORD *)a2 + 13);
  v13 = -*((_DWORD *)a2 + 12);
  rc = v31;
  OffsetRect(&rc, v13, v12);
  v14 = (*(__int64 (__fastcall **)(CFade *, _QWORD))(*(_QWORD *)this + 112LL))(this, *((unsigned int *)a2 + 170));
  v15 = CStoryboard::_CreateAndAddAnimationComponentControlReuse(this, a2, 1, v14, &rc, 0LL, 0xFFFFFFFF, 1, &v29);
  if ( v15 >= 0 )
  {
    v16 = (struct tagPOINT **)v29;
    goto LABEL_26;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v15, 0x201u);
LABEL_18:
  v16 = (struct tagPOINT **)v29;
LABEL_34:
  if ( v16 )
  {
    CBaseObject::Release((CBaseObject *)v16);
  }
LABEL_36:
  if ( v30 )
  {
    CBaseObject::Release(v30);
  }
  return 0LL;
}
