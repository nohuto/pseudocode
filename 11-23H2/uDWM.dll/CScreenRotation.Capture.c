/*
 * XREFs of ?Capture@CScreenRotation@@QEAAJXZ
 * Callers:
 *     ?HandleHardwareExpressionActivation@CWindowList@@AEAAJK@Z
 * Callees:
 *     ?Create@CAnimatedTransitionVisual@@SAJPEAPEAV1@@Z
 *     ?GetRenderTargetRootVisualForDesktop@CWindowList@@QEAAPEAVCVisual@@_K@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCRenderDataVisual@@_K@Z
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?MoveToFront@CVisual@@QEAAJ_N@Z
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     ?Scale2D@CAnimatedTransitionVisual@@UEAAJPEBUTA_TRANSFORM_2D@@@Z
 *     ?SetBeginAlpha@CAnimatedTransitionVisual@@QEAAXM@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetRotation@CVisual@@QEAAXN@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 *     ?Stop@CScreenRotation@@QEAAX_N0@Z
 *     ?Translate2D@CAnimatedTransitionVisual@@UEAAJPEBUTA_TRANSFORM_2D@@@Z
 *     ?UpdateBackgroundInstructionsAndSize@CScreenRotation@@AEAAJPEBUtagSIZE@@_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CScreenRotation::Capture(CScreenRotation *this, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  const EVENT_DESCRIPTOR *v5; // rdx
  CWindowList *v6; // r13
  char v7; // dl
  LONG v8; // r15d
  LONG v9; // r12d
  CAnimatedTransitionVisual **v10; // r14
  struct CVisual *RootVisualForDesktop; // r15
  int inserted; // eax
  CAnimatedTransitionVisual *v13; // rax
  int v14; // ecx
  __int64 v15; // rcx
  struct CVisual *RenderTargetRootVisualForDesktop; // rax
  CAnimatedTransitionVisual *v17; // rcx
  CAnimatedTransitionVisual *v18; // rcx
  CAnimatedTransitionVisual *v19; // rax
  int v20; // ecx
  int v22; // [rsp+20h] [rbp-49h]
  unsigned int v23; // [rsp+20h] [rbp-49h]
  struct tagSIZE v24; // [rsp+30h] [rbp-39h] BYREF
  unsigned __int64 v25; // [rsp+38h] [rbp-31h] BYREF
  _BYTE v26[20]; // [rsp+40h] [rbp-29h] BYREF
  int v27; // [rsp+54h] [rbp-15h]
  int v28; // [rsp+58h] [rbp-11h]
  int v29; // [rsp+64h] [rbp-5h]
  int v30; // [rsp+68h] [rbp-1h]
  struct tagRECT v31; // [rsp+70h] [rbp+7h] BYREF
  _EVENT_DATA_DESCRIPTOR v32; // [rsp+80h] [rbp+17h] BYREF

  v4 = 0;
  if ( *((_BYTE *)this + 388) )
  {
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      v5 = (const EVENT_DESCRIPTOR *)&UdwmHardwareExpression_Capture_Info;
LABEL_6:
      McGenEventWrite_EtwEventWriteTransfer(Microsoft_Windows_Dwm_Udwm_Provider_Context, v5, a3, 1u, &v32);
    }
  }
  else if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    v5 = (const EVENT_DESCRIPTOR *)&UdwmScreenRotation_Capture_Info;
    goto LABEL_6;
  }
  GetDesktopID(1LL, (__int64)&v25);
  v31.left = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 97);
  v31.right = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 99) + v31.left;
  v31.top = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 98);
  v31.bottom = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 100) + v31.top;
  v6 = (CWindowList *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 54);
  if ( !*((_BYTE *)this + 336) || (v7 = 1, *((_DWORD *)this + 92) != -1) )
  {
    v7 = 0;
  }
  CScreenRotation::Stop(this, v7, 1);
  v8 = v31.right - v31.left;
  if ( v31.right - v31.left < 0 )
  {
    v8 = 0;
  }
  v9 = v31.bottom - v31.top;
  v24.cx = v8;
  if ( v31.bottom - v31.top < 0 )
  {
    v9 = 0;
  }
  v10 = (CAnimatedTransitionVisual **)((char *)this + 320);
  v24.cy = v9;
  if ( *((_QWORD *)this + 40) )
  {
    if ( *((_BYTE *)this + 339) )
    {
      CVisual::SetRotation(this, (double)*((int *)this + 86));
      CVisual::SetOffset((struct tagPOINT *)this, (const struct tagPOINT *)((char *)this + 356));
      v17 = *v10;
      v27 = 0;
      v28 = 0;
      CAnimatedTransitionVisual::Translate2D(v17, (const struct TA_TRANSFORM_2D *)v26);
      v18 = *v10;
      v27 = 1065353216;
      v28 = 1065353216;
      v29 = 1056964608;
      v30 = 1056964608;
      CAnimatedTransitionVisual::Scale2D(v18, (const struct TA_TRANSFORM_2D *)v26);
      CAnimatedTransitionVisual::SetBeginAlpha(*v10, 0.0);
      *((_DWORD *)*v10 + 235) = 0;
    }
    if ( abs32(*((_DWORD *)this + 85)) == 90 )
    {
      v24.cy = v8;
      v24.cx = v9;
    }
    else
    {
      CAnimatedTransitionVisual::SetBeginRect((struct tagPOINT *)*v10, &v31);
      v19 = *v10;
      *(struct tagRECT *)((char *)v19 + 872) = v31;
      v20 = *((_DWORD *)v19 + 24);
      if ( (v20 & 0x1000) == 0 )
      {
        *((_DWORD *)v19 + 24) = v20 | 0x1000;
        CVisual::PropagateDirtyChildren((CAnimatedTransitionVisual *)((char *)v19 + 8));
      }
    }
LABEL_35:
    VisualCollection::InsertRelative(
      (CScreenRotation *)((char *)this + 32),
      ((unsigned __int64)*v10 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)*v10 >> 64),
      0LL,
      0,
      v22);
    CScreenRotation::UpdateBackgroundInstructionsAndSize(this, &v24, 1);
    return v4;
  }
  RootVisualForDesktop = CWindowList::GetRootVisualForDesktop(v6, v25);
  inserted = CAnimatedTransitionVisual::Create((struct CAnimatedTransitionVisual **)this + 40);
  v4 = inserted;
  if ( inserted < 0 )
  {
    v23 = 90;
LABEL_17:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, v23);
    return v4;
  }
  if ( *v10 )
  {
    inserted = CAnimatedTransitionVisual::SetVisual((struct CBaseImageProxy **)*v10, RootVisualForDesktop, 1, &v31);
    v4 = inserted;
    if ( inserted < 0 )
    {
      v23 = 92;
      goto LABEL_17;
    }
    CAnimatedTransitionVisual::SetBeginRect((struct tagPOINT *)*v10, &v31);
    v13 = *v10;
    *(struct tagRECT *)((char *)v13 + 872) = v31;
    v14 = *((_DWORD *)v13 + 24);
    if ( (v14 & 0x1000) == 0 )
    {
      *((_DWORD *)v13 + 24) = v14 | 0x1000;
      CVisual::PropagateDirtyChildren((CAnimatedTransitionVisual *)((char *)v13 + 8));
    }
    v15 = (__int64)*v10 + 8;
    v32.Ptr = (ULONGLONG)v24;
    (*(void (__fastcall **)(__int64, _EVENT_DATA_DESCRIPTOR *))(*(_QWORD *)v15 + 104LL))(v15, &v32);
    *((struct tagSIZE *)*v10 + 119) = v24;
    CVisual::SetInterpolationMode((unsigned int *)*v10 + 2, 1u);
    RenderTargetRootVisualForDesktop = CWindowList::GetRenderTargetRootVisualForDesktop(v6, v25);
    inserted = VisualCollection::InsertRelative(
                 (struct CVisual *)((char *)RenderTargetRootVisualForDesktop + 32),
                 (unsigned __int64)this,
                 0LL,
                 0,
                 v22);
    v4 = inserted;
    if ( inserted < 0 )
    {
      v23 = 104;
      goto LABEL_17;
    }
    inserted = CVisual::MoveToFront(this, 1);
    v4 = inserted;
    if ( inserted < 0 )
    {
      v23 = 105;
      goto LABEL_17;
    }
    goto LABEL_35;
  }
  v4 = -2147024882;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024882, 0x5Bu);
  return v4;
}
