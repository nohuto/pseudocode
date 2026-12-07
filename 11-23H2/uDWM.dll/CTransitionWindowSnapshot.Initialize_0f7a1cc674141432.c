/*
 * XREFs of ?Initialize@CTransitionWindowSnapshot@@MEAAJPEAVCTopLevelWindow@@PEAVCVisual@@PEBUtagRECT@@@Z
 * Callers:
 *     ?Create@CTransitionWindowSnapshot@@SAJPEAVCTopLevelWindow@@PEAVCVisual@@PEBUtagRECT@@PEAPEAV1@@Z
 * Callees:
 *     ?_EnsureBrushForCVI@CTransitionWindowSnapshot@@AEAAJXZ
 *     ?_EnsureCVIResource@CTransitionWindowSnapshot@@AEAAJPEBUtagRECT@@@Z
 *     ?CanUseCVIFromSnapshot@CTransitionWindowSnapshot@@SA_NPEBVCWindowData@@@Z
 *     ?Create@CWindowSnapshot@@SAJPEAVCTopLevelWindow@@PEAPEAV1@@Z
 *     ?GetCVI@CWindowSnapshot@@QEAAJPEBUtagRECT@@PEAPEAVCCachedVisualImageProxy@@PEAM@Z
 *     ?GetScalingFactorForCVI@CDesktopManager@@QEBAMAEBUtagRECT@@@Z
 *     ?Initialize@CVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CTransitionWindowSnapshot::Initialize(
        CTransitionWindowSnapshot *this,
        struct CTopLevelWindow *a2,
        struct CVisual *a3,
        const struct tagRECT *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rbx
  float ScalingFactorForCVI; // xmm0_4
  struct tagRECT v13; // xmm0
  CBaseObject *v14; // rcx
  int v15; // eax
  int v17; // r9d
  unsigned int v18; // [rsp+20h] [rbp-28h]
  CBaseObject *v19; // [rsp+30h] [rbp-18h] BYREF

  v19 = 0LL;
  v8 = CVisual::Initialize(this);
  v9 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180129F78, 1LL, v8, 0x57u);
    return v9;
  }
  v10 = CWindowSnapshot::Create(a2, &v19);
  v9 = v10;
  if ( v10 < 0 )
  {
    v18 = 90;
  }
  else
  {
    v11 = *((_QWORD *)a2 + 94);
    if ( CTransitionWindowSnapshot::CanUseCVIFromSnapshot((const struct CWindowData *)v11)
      && (int)CWindowSnapshot::GetCVI(
                *(CWindowSnapshot **)(v11 + 480),
                a4,
                (struct CCachedVisualImageProxy **)this + 37,
                (float *)this + 90) >= 0 )
    {
      v10 = CTransitionWindowSnapshot::_EnsureBrushForCVI(this);
      v9 = v10;
      if ( v10 < 0 )
      {
        v18 = 95;
        goto LABEL_19;
      }
LABEL_9:
      v13 = *a4;
      v14 = v19;
      *((_QWORD *)this + 36) = v19;
      *(struct tagRECT *)((char *)this + 344) = v13;
      *(struct tagRECT *)((char *)this + 328) = v13;
      if ( v14 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v14 + 2);
      }
      v15 = *((_DWORD *)this + 22);
      if ( (v15 & 0x1000) == 0 )
      {
        *((_DWORD *)this + 22) = v15 | 0x1000;
        CVisual::PropagateDirtyChildren(this);
      }
      goto LABEL_13;
    }
    if ( !a3 )
    {
      v9 = -2147023434;
      v17 = -2147023434;
      v18 = 100;
      goto LABEL_21;
    }
    *((_QWORD *)this + 40) = a3;
    _InterlockedIncrement((volatile signed __int32 *)a3 + 2);
    if ( (*(_DWORD *)(v11 + 680) & 0xFFF) == 0x17 )
    {
      ScalingFactorForCVI = FLOAT_1_0;
    }
    else
    {
      ScalingFactorForCVI = CDesktopManager::GetScalingFactorForCVI(CDesktopManager::s_pDesktopManagerInstance, a4);
    }
    *((float *)this + 90) = ScalingFactorForCVI;
    v10 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 40) + 64LL))(*((_QWORD *)this + 40));
    v9 = v10;
    if ( v10 < 0 )
    {
      v18 = 116;
      goto LABEL_19;
    }
    v10 = CTransitionWindowSnapshot::_EnsureCVIResource(this, a4);
    v9 = v10;
    if ( v10 >= 0 )
    {
      goto LABEL_9;
    }
    v18 = 119;
  }
LABEL_19:
  v17 = v10;
LABEL_21:
  MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180129F78, 1LL, v17, v18);
LABEL_13:
  if ( v19 )
  {
    CBaseObject::Release(v19);
  }
  return v9;
}
