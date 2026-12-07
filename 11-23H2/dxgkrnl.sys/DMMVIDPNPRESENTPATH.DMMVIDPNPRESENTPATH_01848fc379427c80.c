/*
 * XREFs of ??0DMMVIDPNPRESENTPATH@@QEAA@PEAVDMMVIDPNSOURCE@@PEAVDMMVIDPNTARGET@@AEBU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 * Callers:
 *     ?CreateNewPath@DMMVIDPNTOPOLOGY@@QEBAJAEBU_D3DKMDT_VIDPN_PRESENT_PATH@@PEAPEAVDMMVIDPNPRESENTPATH@@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_SetIsSupportSetTargetPathProperties@DMMVIDPNPRESENTPATH@@AEAAXXZ
 *     ?Initialize@DXGK_GAMMA_RAMP@@QEAAJAEBU_D3DKMDT_GAMMA_RAMP@@@Z
 *     ?IsValidGammaRamp@@YAEAEBU_D3DKMDT_GAMMA_RAMP@@@Z
 *     ?PinContentRotation@DMMVIDPNPRESENTPATH@@QEAAJW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@@Z
 *     ?PinContentScaling@DMMVIDPNPRESENTPATH@@QEAAJW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?SetContentType@DMMVIDPNPRESENTPATH@@QEAAJW4_D3DKMDT_VIDPN_PRESENT_PATH_CONTENT@@@Z
 *     ?SetCopyProtectionScheme@DMMVIDPNPRESENTPATH@@QEAAJW4_D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_TYPE@@@Z
 *     ?SetRotationSupport@DMMVIDPNPRESENTPATH@@QEAAXPEBU_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION_SUPPORT@@@Z
 *     ?SetScalingSupport@DMMVIDPNPRESENTPATH@@QEAAXPEBU_D3DKMDT_VIDPN_PRESENT_PATH_SCALING_SUPPORT@@@Z
 */

DMMVIDPNPRESENTPATH *__fastcall DMMVIDPNPRESENTPATH::DMMVIDPNPRESENTPATH(
        DMMVIDPNPRESENTPATH *this,
        struct DMMVIDPNSOURCE *a2,
        struct DMMVIDPNTARGET *a3,
        const struct _D3DKMDT_VIDPN_PRESENT_PATH *a4)
{
  ReferenceCounted *v8; // rax
  ReferenceCounted *v9; // rsi
  int v10; // eax
  __int64 v11; // r15
  __int64 v12; // rcx
  _QWORD *v13; // rax
  int v14; // eax
  __int64 v15; // rsi
  int v16; // eax
  __int64 v17; // rcx
  _QWORD *v18; // rax
  __int64 Content; // rcx
  enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING Scaling; // edx
  int v21; // eax
  __int64 v22; // rcx
  D3DKMDT_VIDPN_PRESENT_PATH_ROTATION Rotation; // edx
  int v24; // eax
  __int64 v25; // rcx
  D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE ImportanceOrdinal; // eax
  __int64 v27; // rcx
  _QWORD *v28; // rax

  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 16) = 0;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &DMMVIDPNPRESENTPATH::`vftable'{for `SetElement'};
  *((_DWORD *)this + 8) = 1833173003;
  *((_QWORD *)this + 3) = &DMMVIDPNPRESENTPATH::`vftable'{for `SignedWithClassSignature<DMMVIDPNPRESENTPATH>'};
  *((_DWORD *)this + 41) = 255;
  *((_QWORD *)this + 5) = &DMMVIDPNPRESENTPATH::`vftable'{for `ContainedBy<DMMVIDPNTOPOLOGY>'};
  *((_QWORD *)this + 7) = &DMMVIDPNSOURCE::`vftable'{for `FallibleConstruction'};
  *((_QWORD *)this + 9) = &DMMVIDPNPRESENTPATH::`vftable'{for `NonReferenceCounted'};
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 11) = a2;
  *((_QWORD *)this + 12) = a3;
  *((_DWORD *)this + 28) = 254;
  *((_DWORD *)this + 29) = 254;
  *((_DWORD *)this + 20) = 1;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
  }
  *((_QWORD *)this + 16) = a4->VisibleFromActiveTLOffset;
  *((_QWORD *)this + 17) = a4->VisibleFromActiveBROffset;
  *((_DWORD *)this + 36) = a4->VidPnTargetColorBasis;
  *(D3DKMDT_COLOR_COEFF_DYNAMIC_RANGES *)((char *)this + 148) = a4->VidPnTargetColorCoeffDynamicRanges;
  if ( IsValidGammaRamp(&a4->GammaRamp) && a4->GammaRamp.Type != D3DDDI_GAMMARAMP_DEFAULT )
  {
    v8 = (ReferenceCounted *)operator new[](0x30uLL, 0x4B677844u, POOL_FLAG_PAGED);
    v9 = v8;
    if ( !v8 )
    {
      WdLogSingleEntry3(
        6LL,
        *(unsigned int *)(*((_QWORD *)this + 11) + 24LL),
        *(unsigned int *)(*((_QWORD *)this + 12) + 24LL),
        -1073741801LL);
      *((_DWORD *)this + 16) = -1073741801;
      return this;
    }
    *((_WORD *)v8 + 20) = 0;
    *((_QWORD *)v8 + 3) = 0LL;
    *((_QWORD *)v8 + 4) = 0LL;
    *(_QWORD *)v8 = &ReferenceCounted::`vftable';
    *(_QWORD *)v8 = &DXGK_GAMMA_RAMP::`vftable';
    *((_DWORD *)v8 + 2) = 1;
    *((_DWORD *)v8 + 4) = 1;
    v10 = DXGK_GAMMA_RAMP::Initialize(v8, &a4->GammaRamp);
    v11 = v10;
    if ( v10 < 0 )
    {
      ReferenceCounted::Release(v9);
      v13 = (_QWORD *)WdLogNewEntry5_WdTrace(v12);
      v13[3] = *(unsigned int *)(*((_QWORD *)this + 11) + 24LL);
      v13[4] = *(unsigned int *)(*((_QWORD *)this + 12) + 24LL);
      v13[5] = v11;
      *((_DWORD *)this + 16) = v11;
      return this;
    }
    *((_QWORD *)this + 23) = v9;
  }
  *((_DWORD *)this + 42) = a4->CopyProtection.CopyProtectionSupport;
  v14 = DMMVIDPNPRESENTPATH::SetCopyProtectionScheme(this, a4->CopyProtection.CopyProtectionType);
  LODWORD(v15) = v14;
  if ( v14 < 0 )
  {
    WdLogSingleEntry3(2LL, a4->CopyProtection.CopyProtectionType, (__int64)this, v14);
LABEL_13:
    *((_DWORD *)this + 16) = v15;
    return this;
  }
  *((_DWORD *)this + 44) = a4->CopyProtection.APSTriggerBits;
  DMMVIDPNPRESENTPATH::SetScalingSupport(
    (struct _D3DKMDT_VIDPN_PRESENT_PATH_SCALING_SUPPORT *)this,
    &a4->ContentTransformation.ScalingSupport);
  DMMVIDPNPRESENTPATH::SetRotationSupport(this, &a4->ContentTransformation.RotationSupport);
  v16 = DMMVIDPNPRESENTPATH::SetContentType(this, a4->Content);
  v15 = v16;
  if ( v16 < 0 )
  {
    v18 = (_QWORD *)WdLogNewEntry5_WdTrace(v17);
    Content = a4->Content;
LABEL_17:
    v18[3] = Content;
    v18[4] = *((unsigned int *)a2 + 6);
    v18[5] = *((unsigned int *)a3 + 6);
    v18[6] = v15;
    goto LABEL_13;
  }
  Scaling = a4->ContentTransformation.Scaling;
  if ( Scaling != D3DKMDT_VPPS_UNPINNED )
  {
    v21 = DMMVIDPNPRESENTPATH::PinContentScaling(this, Scaling);
    v15 = v21;
    if ( v21 < 0 )
    {
      v18 = (_QWORD *)WdLogNewEntry5_WdTrace(v22);
      Content = a4->ContentTransformation.Scaling;
      goto LABEL_17;
    }
  }
  Rotation = a4->ContentTransformation.Rotation;
  if ( Rotation != D3DKMDT_VPPR_UNPINNED )
  {
    v24 = DMMVIDPNPRESENTPATH::PinContentRotation(this, Rotation);
    v15 = v24;
    if ( v24 < 0 )
    {
      v18 = (_QWORD *)WdLogNewEntry5_WdTrace(v25);
      Content = a4->ContentTransformation.Rotation;
      goto LABEL_17;
    }
  }
  ImportanceOrdinal = a4->ImportanceOrdinal;
  if ( ImportanceOrdinal && (ImportanceOrdinal <= 32 || ImportanceOrdinal == 255) )
  {
    *((_DWORD *)this + 26) = ImportanceOrdinal;
    DMMVIDPNPRESENTPATH::_SetIsSupportSetTargetPathProperties(this);
    *((_DWORD *)this + 20) = 2;
  }
  else
  {
    WdLogSingleEntry1(2LL, a4->ImportanceOrdinal);
    v28 = (_QWORD *)WdLogNewEntry5_WdTrace(v27);
    v28[3] = a4->ImportanceOrdinal;
    v28[4] = *((unsigned int *)a2 + 6);
    v28[5] = *((unsigned int *)a3 + 6);
    v28[6] = -1071774908LL;
    *((_DWORD *)this + 16) = -1071774908;
  }
  return this;
}
