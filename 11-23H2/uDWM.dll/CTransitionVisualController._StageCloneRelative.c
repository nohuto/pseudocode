/*
 * XREFs of ?_StageCloneRelative@CTransitionVisualController@@IEAAJPEAVCTopLevelWindow@@PEAVCVisual@@_N122PEA_N@Z
 * Callers:
 *     ?_SetupHighZOrderStaticWindows@CTransitionVisualController@@IEAAJXZ
 *     ?_StageCloneWithOwnedWindows@CTransitionVisualController@@IEAAJPEAVCTopLevelWindow@@PEAVCVisual@@HW4StagedBackgroundPolicy@1@@Z
 *     ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 *     ?EnsureSnapshot@CTransitionVisualController@@QEAAJPEAVCWindowData@@@Z
 *     _lambda_7924ac7615675ed6f4f46acaa8a90be9_::operator()
 * Callees:
 *     ?_MoveWindowOffscreen@CTransitionVisualController@@KAXPEAVCTopLevelWindow@@_N@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AllowSnapshotForSWR@CTransitionVisualController@@SA_NPEAUHWND__@@@Z
 *     ?CloneVisualTreeForLivePreview@CTopLevelWindow@@QEAAJ_NPEAPEAV1@@Z
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Remove@VisualCollection@@QEAAJPEAVCVisual@@@Z
 *     ?SetHitTestVisibility@CVisual@@QEAAJ_N@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 */

__int64 __fastcall CTransitionVisualController::_StageCloneRelative(
        CTransitionVisualController *this,
        struct CTopLevelWindow *a2,
        struct CVisual *a3,
        char a4,
        struct CVisual *a5,
        bool a6,
        bool a7,
        bool *a8)
{
  __int64 v8; // rax
  int inserted; // ebx
  int v14; // eax
  CVisual *v15; // r15
  struct tagPOINT *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  VisualCollection *v19; // r13
  int v20; // r14d
  __int64 v21; // rax
  bool *v22; // rbx
  char *v23; // r10
  unsigned int v24; // r12d
  __int64 v25; // rax
  unsigned int v26; // edx
  char v28; // al
  unsigned int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rax
  unsigned int v32; // [rsp+20h] [rbp-30h]
  CBaseObject *v33; // [rsp+30h] [rbp-20h] BYREF
  __int128 v34; // [rsp+38h] [rbp-18h] BYREF
  __int64 v35; // [rsp+48h] [rbp-8h]
  struct tagPOINT v36; // [rsp+88h] [rbp+38h] BYREF

  v8 = *((_QWORD *)a2 + 94);
  inserted = 0;
  v33 = 0LL;
  if ( (*(_BYTE *)(v8 + 672) & 4) != 0 )
  {
    return (unsigned int)inserted;
  }
  v14 = CTopLevelWindow::CloneVisualTreeForLivePreview(a2, 0, &v33);
  v15 = v33;
  inserted = v14;
  if ( v14 < 0 )
  {
    v19 = (struct CVisual *)((char *)a3 + 32);
    v20 = v14;
    v24 = 137;
  }
  else
  {
    v16 = (struct tagPOINT *)*((_QWORD *)a2 + 94);
    if ( v16 )
    {
      v36 = v16[6];
    }
    else
    {
      v36 = (struct tagPOINT)*((_QWORD *)a2 + 15);
    }
    CVisual::SetOffset((struct tagPOINT *)v33, &v36);
    if ( a4 )
    {
      CVisual::SetHitTestVisibility(v15, v17, v18);
    }
    v19 = (struct CVisual *)((char *)a3 + 32);
    if ( a6 )
    {
      inserted = VisualCollection::InsertRelative(v19, (unsigned __int64)v15, a5, 1u, v32);
      v20 = inserted;
      if ( inserted >= 0 )
      {
        goto LABEL_9;
      }
      v24 = 159;
    }
    else
    {
      inserted = VisualCollection::InsertRelative(v19, (unsigned __int64)v15, a5, 0, v32);
      v20 = inserted;
      if ( inserted >= 0 )
      {
LABEL_9:
        if ( a7 )
        {
          v21 = *((_QWORD *)a2 + 94);
          if ( !v21 || (*(_DWORD *)(v21 + 680) & 0x20000000) == 0 )
          {
            CTransitionVisualController::_MoveWindowOffscreen(a2, 1);
          }
        }
        v22 = a8;
        *(_QWORD *)&v34 = a2;
        *((_QWORD *)&v34 + 1) = v15;
        LOBYTE(v35) = a4;
        *(_WORD *)((char *)&v35 + 1) = 257;
        if ( a8 )
        {
          if ( *a8 )
          {
            v28 = CTransitionVisualController::AllowSnapshotForSWR(*(HWND *)(*((_QWORD *)a2 + 94) + 40LL));
          }
          else
          {
            v28 = 0;
          }
          *v22 = v28;
          BYTE2(v35) = v28;
        }
        v23 = (char *)this + 24;
        v24 = 181;
        v25 = *((unsigned int *)v23 + 6);
        v26 = v25 + 1;
        if ( (int)v25 + 1 < (unsigned int)v25 )
        {
          inserted = -2147024362;
          v29 = 181;
          v20 = -2147024362;
        }
        else
        {
          v20 = 0;
          if ( v26 <= *((_DWORD *)v23 + 5) )
          {
            v30 = 3 * v25;
            v31 = *(_QWORD *)v23;
            *(_OWORD *)(v31 + 8 * v30) = v34;
            *(_QWORD *)(v31 + 8 * v30 + 16) = v35;
            *((_DWORD *)v23 + 6) = v26;
            goto LABEL_16;
          }
          v20 = DynArrayImpl<0>::AddMultipleAndSet((__int64)v23, 0x18u, 1, &v34);
          inserted = v20;
          if ( v20 >= 0 )
          {
LABEL_16:
            inserted = v20;
            _InterlockedIncrement((volatile signed __int32 *)a2 + 2);
            return (unsigned int)inserted;
          }
          v29 = 192;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, v29);
        goto LABEL_32;
      }
      v24 = 163;
    }
  }
LABEL_32:
  MilInstrumentationCheckHR_MaybeFailFast(
    20,
    &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
    2LL,
    v20,
    v24);
  if ( v15 )
  {
    CTransitionVisualController::_MoveWindowOffscreen(a2, 0);
    VisualCollection::Remove(v19, v15);
    CBaseObject::Release(v15);
  }
  return (unsigned int)inserted;
}
