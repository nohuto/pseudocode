/*
 * XREFs of ?SelectInertiaModifierForAxis@CInteractionTracker@@QEAAJW4ScrollAxis@@PEAVCExpressionValueStack@@_KPEAPEAUIScalarForce@@@Z
 * Callers:
 *     ?SelectInertiaModifier@CScrollAnimation@@QEAAJXZ
 * Callees:
 *     ??$?4VCExpressionForce@@@?$ComPtr@UIScalarForce@@@WRL@Microsoft@@QEAAAEAV012@PEAVCExpressionForce@@@Z
 *     ??$?4VCScalarForce@@@?$ComPtr@UIScalarForce@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@VCScalarForce@@@12@@Z
 *     ??0CExpressionForce@@QEAA@MMPEAVCConditionalExpression@@W4ScrollAxis@@@Z
 *     ??0CScalarForce@@QEAA@PEAUIAccelerator@@@Z
 *     ??1?$ComPtr@VCScalarForce@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??B?$ComPtr@VCBaseExpression@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ
 *     ?GetAnimationForAxis@CInteractionTracker@@AEBAXW4ScrollAxis@@PEAPEAVCScrollAnimation@@@Z
 *     ?GetCurrentVelocity@CMotion@@QEBAMXZ
 *     ?GetForceForAxis@CNaturalAnimation@@QEAAJW4ScrollAxis@@MMPEAPEAUIScalarForce@@@Z
 *     ?GetSampledConditionAnimation@CConditionalExpression@@QEBAXPEAPEAVCBaseExpression@@@Z
 *     ?GetValue@CConditionalExpression@@QEAAJPEAVCExpressionValueStack@@_KPEAM@Z
 *     ?Initialize@CScalarForce@@QEAAXW4ThresholdKind@ForceThreshold@@MMM@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCRenderingEffect@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsAnyConditionSatisfied@CConditionalExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?IsInertiaEnabledForAxis@InteractionSourceManager@@QEBA_NW4ScrollAxis@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Reset@CConditionalExpression@@QEAAXXZ
 *     ?SetDebugTargetInfo@CConditionalExpression@@AEAAXUDebugTargetInfo@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CInteractionTracker::SelectInertiaModifierForAxis(
        __int64 a1,
        unsigned int a2,
        struct CExpressionValueStack *a3,
        unsigned __int64 a4,
        _QWORD *a5)
{
  __int64 v5; // r13
  __int64 (__fastcall ***v6)(_QWORD); // rsi
  struct CExpressionValueStack *v9; // r14
  __int64 v10; // rbx
  int v11; // r12d
  __int64 v12; // rax
  signed __int32 IsAnyConditionSatisfied; // eax
  __int64 v14; // rcx
  unsigned int v15; // r14d
  int v16; // r14d
  __int64 v17; // rcx
  __int64 v18; // rdi
  int v19; // r14d
  int v20; // r14d
  struct CBaseExpression *v21; // rbx
  __int64 v22; // rax
  CMotion *v23; // rax
  float v24; // xmm0_4
  __int64 v25; // rax
  signed __int32 v26; // eax
  __int64 v27; // rcx
  CMotion *v28; // rax
  float v29; // xmm0_4
  __int64 v30; // rax
  signed __int32 ForceForAxis; // eax
  __int64 v32; // rcx
  __int64 (__fastcall ***v33)(_QWORD); // rax
  LPVOID v35; // r14
  CMotion *v36; // rax
  float v37; // xmm0_4
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rcx
  struct IAccelerator *v41; // rax
  __int64 v42; // rcx
  struct IAccelerator *v43; // rbx
  int v44; // xmm1_4
  int v45; // xmm0_4
  __int64 v46; // rax
  CScalarForce *v47; // rax
  struct CBaseExpression *v48; // rax
  __int64 v49; // rbx
  CMotion *v50; // rax
  float CurrentVelocity; // xmm0_4
  __int64 v52; // rax
  unsigned int v53; // [rsp+20h] [rbp-40h]
  __int64 (__fastcall ***v54)(_QWORD); // [rsp+30h] [rbp-30h] BYREF
  __int64 v55; // [rsp+38h] [rbp-28h] BYREF
  struct IAccelerator *v56; // [rsp+40h] [rbp-20h] BYREF
  int v57; // [rsp+48h] [rbp-18h]
  struct CBaseExpression *v58; // [rsp+A0h] [rbp+40h] BYREF
  struct CExpressionValueStack *v59; // [rsp+B0h] [rbp+50h]
  unsigned __int64 v60; // [rsp+B8h] [rbp+58h]

  v60 = a4;
  v59 = a3;
  v5 = (int)a2;
  v6 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  v9 = a3;
  if ( !InteractionSourceManager::IsInertiaEnabledForAxis((InteractionSourceManager *)(a1 + 200), a2) )
  {
    goto LABEL_35;
  }
  v10 = *(_QWORD *)(a1 + 8 * v5 + 384);
  v11 = 0;
  v12 = v5;
  if ( v10 )
  {
    CConditionalExpression::Reset(*(CConditionalExpression **)(a1 + 8 * v5 + 384));
    LOBYTE(v58) = 0;
    IsAnyConditionSatisfied = CConditionalExpression::IsAnyConditionSatisfied(
                                (CConditionalExpression *)v10,
                                v9,
                                a4,
                                (bool *)&v58);
    v15 = IsAnyConditionSatisfied;
    if ( IsAnyConditionSatisfied < 0 )
    {
      v53 = 3732;
      goto LABEL_52;
    }
    v12 = v5;
    v9 = v59;
    v11 = (_BYTE)v58 != 0;
  }
  if ( (unsigned int)v5 > 1 )
  {
    if ( !v11 )
    {
      goto LABEL_35;
    }
  }
  else if ( !v11 )
  {
    v10 = *(_QWORD *)(a1 + 408);
    if ( v10 )
    {
      CConditionalExpression::Reset(*(CConditionalExpression **)(a1 + 408));
      LOBYTE(v58) = 0;
      IsAnyConditionSatisfied = CConditionalExpression::IsAnyConditionSatisfied(
                                  (CConditionalExpression *)v10,
                                  v9,
                                  a4,
                                  (bool *)&v58);
      v15 = IsAnyConditionSatisfied;
      if ( IsAnyConditionSatisfied < 0 )
      {
        v53 = 3755;
        goto LABEL_52;
      }
      if ( (_BYTE)v58 )
      {
        v11 = 2;
        v16 = 3;
        goto LABEL_15;
      }
    }
LABEL_35:
    v33 = v54;
    v15 = 0;
    v54 = 0LL;
    v6 = v33;
    goto LABEL_36;
  }
  v16 = *(_DWORD *)(*(_QWORD *)(a1 + 8 * v12 + 416) + 4LL * *(int *)(v10 + 380));
LABEL_15:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v55);
  CInteractionTracker::GetAnimationForAxis((__int64 *)a1, v5, &v55);
  v18 = v55;
  if ( (*(_BYTE *)(v10 + 232) & 4) != 0 )
  {
    LODWORD(v56) = *(_DWORD *)(v10 + 208);
    HIDWORD(v56) = *(_DWORD *)(v55 + 192);
    v57 = v16;
    CConditionalExpression::SetDebugTargetInfo(v10, (unsigned int *)&v56);
  }
  v19 = v16 - 1;
  if ( !v19 )
  {
    IsAnyConditionSatisfied = CConditionalExpression::GetValue(
                                (MatrixSubchannelMaskInfo **)v10,
                                v59,
                                (wchar_t *)v60,
                                (float *)&v58);
    v15 = IsAnyConditionSatisfied;
    if ( IsAnyConditionSatisfied >= 0 )
    {
      v41 = (struct IAccelerator *)operator new(0x28uLL);
      v43 = v41;
      if ( !v41 )
      {
        v56 = 0LL;
        v15 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(v42, 0LL, 0, 0x8007000E, 0xEDAu, 0LL);
        Microsoft::WRL::ComPtr<CScalarForce>::~ComPtr<CScalarForce>(&v56);
        goto LABEL_36;
      }
      *((_DWORD *)v41 + 2) = 0;
      *(_QWORD *)v41 = &CSpringAccelerator::`vftable';
      v56 = v41;
      ((void (__fastcall *)(struct IAccelerator *))CSpringAccelerator::`vftable')(v41);
      v44 = *(_DWORD *)(a1 + 560);
      v45 = *(_DWORD *)(a1 + 556);
      *((_DWORD *)v43 + 4) = *(_DWORD *)(a1 + 544);
      v46 = *(_QWORD *)v43;
      *((_DWORD *)v43 + 5) = v45;
      *((_DWORD *)v43 + 6) = v44;
      (*(void (__fastcall **)(struct IAccelerator *))(v46 + 32))(v43);
      v47 = (CScalarForce *)operator new(0x70uLL);
      if ( v47 )
      {
        v48 = CScalarForce::CScalarForce(v47, v43);
        v58 = v48;
        v49 = (__int64)v48;
        if ( v48 )
        {
          (**(void (__fastcall ***)(struct CBaseExpression *))v48)(v48);
        }
      }
      else
      {
        v49 = 0LL;
        v58 = 0LL;
      }
      v50 = (CMotion *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 328LL))(v18);
      CurrentVelocity = CMotion::GetCurrentVelocity(v50);
      v52 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 328LL))(v18);
      CScalarForce::Initialize(v49, v5 == 2, *(float *)(v52 + 44), CurrentVelocity, 0);
      *(_DWORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 328LL))(v18) + 104) = 1114636288;
      Microsoft::WRL::ComPtr<IScalarForce>::operator=<CScalarForce>(&v54, (__int64 (__fastcall ****)(_QWORD))&v58);
      Microsoft::WRL::ComPtr<CScalarForce>::~ComPtr<CScalarForce>(&v58);
      Microsoft::WRL::ComPtr<CScalarForce>::~ComPtr<CScalarForce>(&v56);
      goto LABEL_35;
    }
    v53 = 3796;
LABEL_52:
    MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, IsAnyConditionSatisfied, v53, 0LL);
    goto LABEL_36;
  }
  v20 = v19 - 1;
  if ( !v20 )
  {
    v35 = operator new(0x90uLL);
    if ( v35 )
    {
      v36 = (CMotion *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 328LL))(v18);
      v37 = CMotion::GetCurrentVelocity(v36);
      v38 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 328LL))(v18);
      v39 = CExpressionForce::CExpressionForce((__int64)v35, *(float *)(v38 + 44), v37, v10, v5);
    }
    else
    {
      v39 = 0LL;
    }
    Microsoft::WRL::ComPtr<IScalarForce>::operator=<CExpressionForce>(&v54, v39);
    *(_DWORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 328LL))(v18) + 104) = 1101004800;
    if ( !v54 )
    {
      v15 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(v40, 0LL, 0, 0x8007000E, 0xEFDu, 0LL);
      goto LABEL_36;
    }
    goto LABEL_35;
  }
  if ( v20 != 1 )
  {
    v15 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(v17, 0LL, 0, 0x80004005, 0xF2Au, 0LL);
    goto LABEL_36;
  }
  v58 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v58);
  CConditionalExpression::GetSampledConditionAnimation((CConditionalExpression *)v10, &v58);
  if ( (unsigned int)Microsoft::WRL::ComPtr<CBaseExpression>::operator int Microsoft::WRL::Details::BoolStruct::*(&v58) == -1 )
  {
    goto LABEL_34;
  }
  v21 = v58;
  if ( !(*(unsigned __int8 (__fastcall **)(struct CBaseExpression *, __int64))(*(_QWORD *)v58 + 56LL))(v58, 112LL) )
  {
    goto LABEL_34;
  }
  if ( v21 )
  {
    (*(void (__fastcall **)(struct CBaseExpression *))(*(_QWORD *)v21 + 8LL))(v21);
  }
  Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)&v54);
  v22 = *(_QWORD *)v18;
  if ( v11 != 1 )
  {
    v28 = (CMotion *)(*(__int64 (__fastcall **)(__int64))(v22 + 328))(v18);
    v29 = CMotion::GetCurrentVelocity(v28);
    v30 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 328LL))(v18);
    ForceForAxis = CNaturalAnimation::GetForceForAxis(
                     (__int64)v21,
                     v5,
                     *(float *)(v30 + 44),
                     v29,
                     (struct CWeakResourceReference *)&v54);
    v15 = ForceForAxis;
    if ( ForceForAxis < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v32, 0LL, 0, ForceForAxis, 0xF1Eu, 0LL);
      goto LABEL_28;
    }
    goto LABEL_32;
  }
  v23 = (CMotion *)(*(__int64 (__fastcall **)(__int64))(v22 + 328))(v18);
  v24 = CMotion::GetCurrentVelocity(v23);
  v25 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 328LL))(v18);
  v26 = CNaturalAnimation::GetForceForAxis(
          (__int64)v21,
          0,
          *(float *)(v25 + 44),
          v24,
          (struct CWeakResourceReference *)&v54);
  v15 = v26;
  if ( v26 >= 0 )
  {
LABEL_32:
    *(_DWORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 328LL))(v18) + 104) = 1114636288;
    if ( v21 )
    {
      (*(void (__fastcall **)(struct CBaseExpression *))(*(_QWORD *)v21 + 16LL))(v21);
    }
LABEL_34:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v58);
    goto LABEL_35;
  }
  MilInstrumentationCheckHR_MaybeFailFast(v27, 0LL, 0, v26, 0xF15u, 0LL);
LABEL_28:
  if ( v21 )
  {
    (*(void (__fastcall **)(struct CBaseExpression *))(*(_QWORD *)v21 + 16LL))(v21);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v58);
LABEL_36:
  *a5 = v6;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v55);
  Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)&v54);
  return v15;
}
