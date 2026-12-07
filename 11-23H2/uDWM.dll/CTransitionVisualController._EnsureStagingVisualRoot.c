/*
 * XREFs of ?_EnsureStagingVisualRoot@CTransitionVisualController@@IEAAJXZ
 * Callers:
 *     ?AddAnimationComponent@CTransitionVisualController@@QEAAJPEAVCAnimationComponent@@@Z
 *     ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 *     ?CreateNullAnimationComponentWithWindow@CTransitionVisualController@@QEAAJPEAVCWindowData@@HPEAVCStoryboard@@_NPEAPEAVCAnimationComponent@@@Z
 *     ?EnsureSnapshot@CTransitionVisualController@@QEAAJPEAVCWindowData@@@Z
 *     ?RemoveAnimationComponent@CTransitionVisualController@@QEAAJPEAVCAnimationComponent@@@Z
 *     ?RemoveTargetsForStoryboard@CTransitionVisualController@@QEAAJPEAVCStoryboard@@_NK@Z
 * Callees:
 *     ?_EnsureTransitionVisualRoot@CTransitionVisualController@@IEAAJXZ
 *     ?Create@CVisual@@SAJPEAPEAV1@@Z
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Remove@VisualCollection@@QEAAJPEAVCVisual@@@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CTransitionVisualController::_EnsureStagingVisualRoot(CTransitionVisualController *this)
{
  struct tagPOINT v1; // rbx
  int inserted; // edi
  int v5; // eax
  struct tagPOINT *v6; // rcx
  unsigned int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // [rsp+20h] [rbp-18h]
  struct tagPOINT v10; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0LL;
  inserted = 0;
  v10 = 0LL;
  if ( *((_QWORD *)this + 18) )
  {
    return (unsigned int)inserted;
  }
  inserted = CTransitionVisualController::_EnsureTransitionVisualRoot(this);
  if ( inserted < 0 )
  {
    v7 = 661;
LABEL_15:
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
      2LL,
      inserted,
      v7);
    if ( !*(_QWORD *)&v1 )
    {
      return (unsigned int)inserted;
    }
    v8 = *((_QWORD *)this + 1);
    if ( *(_QWORD *)(*(_QWORD *)&v1 + 24LL) == v8 )
    {
      VisualCollection::Remove((VisualCollection *)(v8 + 32), *(struct CVisual **)&v1);
    }
    goto LABEL_9;
  }
  v5 = CVisual::Create((struct CVisual **)&v10);
  v1 = v10;
  inserted = v5;
  if ( v5 < 0 )
  {
    v7 = 662;
    goto LABEL_15;
  }
  inserted = VisualCollection::InsertRelative(
               (VisualCollection *)(*((_QWORD *)this + 1) + 32LL),
               *(_QWORD *)&v10,
               0LL,
               1u,
               v9);
  if ( inserted < 0 )
  {
    v7 = 665;
    goto LABEL_15;
  }
  *((struct tagPOINT *)this + 18) = v1;
  if ( v1 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v1 + 8LL));
    v1 = v10;
  }
  v6 = (struct tagPOINT *)*((_QWORD *)this + 18);
  v10.x = -32000;
  v10.y = -32000;
  CVisual::SetOffset(v6, &v10);
  inserted = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 64LL))(*((_QWORD *)this + 18));
  if ( inserted < 0 )
  {
    v7 = 677;
    goto LABEL_15;
  }
LABEL_9:
  if ( v1 )
  {
    CBaseObject::Release(*(CBaseObject **)&v1);
  }
  return (unsigned int)inserted;
}
