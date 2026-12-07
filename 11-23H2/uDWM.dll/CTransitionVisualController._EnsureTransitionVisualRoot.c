/*
 * XREFs of ?_EnsureTransitionVisualRoot@CTransitionVisualController@@IEAAJXZ
 * Callers:
 *     ?_EnsureStagingVisualRoot@CTransitionVisualController@@IEAAJXZ
 *     ?AddAnimationComponent@CTransitionVisualController@@QEAAJPEAVCAnimationComponent@@@Z
 *     ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 *     ?CreateNullAnimationComponentWithWindow@CTransitionVisualController@@QEAAJPEAVCWindowData@@HPEAVCStoryboard@@_NPEAPEAVCAnimationComponent@@@Z
 *     ?RemoveAnimationComponent@CTransitionVisualController@@QEAAJPEAVCAnimationComponent@@@Z
 *     ?SetupZOrder@CTransitionVisualController@@QEAAJXZ
 * Callees:
 *     ?_SetDesktopId@CTransitionVisualController@@IEAAJ_K@Z
 *     ?Create@CVisual@@SAJPEAPEAV1@@Z
 *     ?GetOverlayRootVisualForDesktop@CWindowList@@QEAAPEAVCVisual@@_K_N@Z
 *     ?GetRenderTargetRootVisualForDesktop@CWindowList@@QEAAPEAVCVisual@@_K@Z
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Remove@VisualCollection@@QEAAJPEAVCVisual@@@Z
 *     ?RemoveAll@VisualCollection@@QEAAJXZ
 */

__int64 __fastcall CTransitionVisualController::_EnsureTransitionVisualRoot(CTransitionVisualController *this)
{
  volatile signed __int32 *v1; // rsi
  volatile signed __int32 *v2; // r14
  int v3; // edi
  bool v4; // zf
  struct CVisual **v6; // rbx
  int v8; // eax
  int v9; // eax
  struct CVisual *OverlayRootVisualForDesktop; // rax
  __int64 v11; // rdx
  struct CVisual *v12; // rdi
  struct CVisual *RenderTargetRootVisualForDesktop; // rax
  int inserted; // eax
  int v15; // eax
  int v16; // eax
  struct CVisual *v17; // rax
  int v18; // eax
  struct CVisual *v19; // rax
  struct CVisual *v20; // rax
  CBaseObject *v21; // rcx
  unsigned int v22; // [rsp+20h] [rbp-10h]
  struct CVisual *v23; // [rsp+60h] [rbp+30h] BYREF
  struct CVisual *v24; // [rsp+68h] [rbp+38h] BYREF
  unsigned __int64 v25; // [rsp+70h] [rbp+40h] BYREF

  v1 = 0LL;
  v2 = 0LL;
  v3 = 0;
  v23 = 0LL;
  v4 = *((_QWORD *)this + 12) == -1LL;
  v24 = 0LL;
  if ( !v4 )
  {
    goto LABEL_2;
  }
  if ( (unsigned int)GetDesktopID(1LL, (__int64)&v25) )
  {
    v8 = CTransitionVisualController::_SetDesktopId(this, v25);
    v3 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
        2LL,
        v8,
        0x260u);
      v6 = (struct CVisual **)((char *)this + 8);
      goto LABEL_29;
    }
LABEL_2:
    v6 = (struct CVisual **)((char *)this + 8);
    if ( !*((_QWORD *)this + 1) )
    {
      v9 = CVisual::Create(&v23);
      v3 = v9;
      if ( v9 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(
          20,
          &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
          2LL,
          v9,
          0x265u);
        v1 = (volatile signed __int32 *)v23;
        goto LABEL_29;
      }
      OverlayRootVisualForDesktop = CWindowList::GetOverlayRootVisualForDesktop(
                                      *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
                                      *((_QWORD *)this + 12),
                                      0);
      v11 = *((_QWORD *)this + 12);
      v12 = OverlayRootVisualForDesktop;
      if ( OverlayRootVisualForDesktop )
      {
        RenderTargetRootVisualForDesktop = CWindowList::GetRenderTargetRootVisualForDesktop(
                                             *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
                                             v11);
        v1 = (volatile signed __int32 *)v23;
        inserted = VisualCollection::InsertRelative(
                     (struct CVisual *)((char *)RenderTargetRootVisualForDesktop + 32),
                     (unsigned __int64)v23,
                     v12,
                     0,
                     v22);
        v3 = inserted;
        if ( inserted < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(
            20,
            &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
            2LL,
            inserted,
            0x269u);
          goto LABEL_29;
        }
      }
      else
      {
        v17 = CWindowList::GetRenderTargetRootVisualForDesktop(
                *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
                v11);
        v1 = (volatile signed __int32 *)v23;
        v18 = VisualCollection::InsertRelative((struct CVisual *)((char *)v17 + 32), (unsigned __int64)v23, 0LL, 0, v22);
        v3 = v18;
        if ( v18 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(
            20,
            &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
            2LL,
            v18,
            0x26Du);
          goto LABEL_29;
        }
      }
      *v6 = (struct CVisual *)v1;
      if ( v1 )
      {
        _InterlockedIncrement(v1 + 2);
        v1 = (volatile signed __int32 *)v23;
        v2 = (volatile signed __int32 *)v24;
      }
    }
    if ( *((_QWORD *)this + 2) )
    {
LABEL_4:
      if ( v3 >= 0 )
      {
        goto LABEL_5;
      }
      goto LABEL_29;
    }
    v15 = CVisual::Create(&v24);
    v3 = v15;
    if ( v15 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
        2LL,
        v15,
        0x274u);
      v2 = (volatile signed __int32 *)v24;
    }
    else
    {
      v2 = (volatile signed __int32 *)v24;
      v16 = VisualCollection::InsertRelative((struct CVisual *)((char *)*v6 + 32), (unsigned __int64)v24, 0LL, 0, v22);
      v3 = v16;
      if ( v16 >= 0 )
      {
        *((_QWORD *)this + 2) = v2;
        if ( v2 )
        {
          _InterlockedIncrement(v2 + 2);
          v1 = (volatile signed __int32 *)v23;
          v2 = (volatile signed __int32 *)v24;
          goto LABEL_5;
        }
        goto LABEL_4;
      }
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
        2LL,
        v16,
        0x275u);
    }
LABEL_29:
    if ( v1 )
    {
      VisualCollection::RemoveAll((VisualCollection *)(v1 + 8));
      v19 = CWindowList::GetRenderTargetRootVisualForDesktop(
              *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
              *((_QWORD *)this + 12));
      VisualCollection::Remove((struct CVisual *)((char *)v19 + 32), (struct CVisual *)v1);
    }
    if ( v2 )
    {
      VisualCollection::RemoveAll((struct CVisual *)((char *)*v6 + 32));
      v20 = CWindowList::GetRenderTargetRootVisualForDesktop(
              *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
              *((_QWORD *)this + 12));
      VisualCollection::Remove((struct CVisual *)((char *)v20 + 32), *v6);
    }
    goto LABEL_33;
  }
  v3 = -2147467259;
  MilInstrumentationCheckHR_MaybeFailFast(
    20,
    &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
    2LL,
    -2147467259,
    0x25Du);
  v6 = (struct CVisual **)((char *)this + 8);
LABEL_33:
  if ( *v6 )
  {
    CBaseObject::Release(*v6);
    *v6 = 0LL;
  }
  v21 = (CBaseObject *)*((_QWORD *)this + 2);
  if ( v21 )
  {
    CBaseObject::Release(v21);
    *((_QWORD *)this + 2) = 0LL;
  }
LABEL_5:
  if ( v1 )
  {
    CBaseObject::Release((CBaseObject *)v1);
  }
  if ( v2 )
  {
    CBaseObject::Release((CBaseObject *)v2);
  }
  return (unsigned int)v3;
}
