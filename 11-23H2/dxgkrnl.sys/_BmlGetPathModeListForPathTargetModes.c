/*
 * XREFs of _BmlGetPathModeListForPathTargetModes
 * Callers:
 *     _BmlGetPathModeListForPath
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?AddMode@CCD_MODE_RESULT_SET@@QEAAJAEBUD3DKMT_PATHMODALITY_MODE_RESULT@@@Z
 *     ?GetGraphicsInfo@DMMVIDPNSOURCEMODE@@QEBAPEBU_D3DKMDT_GRAPHICS_RENDERING_FORMAT@@XZ
 *     ?GetNextMode@DMMVIDPNTARGETMODESET@@QEAAPEAVDMMVIDPNTARGETMODE@@QEBV2@@Z
 *     ?IsFreqWithinToleranceRange@DMMVIDEOSIGNALMODE@@SAEAEBU_D3DDDI_RATIONAL@@0I@Z
 *     ?PinVidPnTargetMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTARGETMODESET@@I_N@Z
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 *     ?SupportVirtualRefreshRate@DMMVIDPNTARGETMODE@@QEBA_NAEBU_D3DDDI_RATIONAL@@I@Z
 *     ?SupportVirtualRefreshRate@DMMVIDPNTARGETMODE@@QEBA_NXZ
 *     _BmlBuildVirtualRefreshRateListFromTargetModeSet
 *     BmlDoesTargetModeObeyConstraint
 *     BmlPinPathContentRotation
 *     BmlPinPathContentScaling
 *     BmlUnPinPartialPathModalityOnPath
 *     memset
 */

__int64 __fastcall BmlGetPathModeListForPathTargetModes(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4,
        CCD_MODE_RESULT_SET *a5)
{
  _QWORD *v5; // rbx
  __int64 v6; // r15
  __int64 v8; // r12
  int refreshed; // r14d
  __int64 v11; // rdi
  struct DMMVIDPNTARGETMODESET *v12; // rsi
  __int64 v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // r12
  struct DMMVIDPNTARGETMODE *NextMode; // r15
  struct DMMVIDPNTARGETMODE *v18; // rax
  _QWORD *v19; // rcx
  bool v20; // zf
  __int64 v21; // rdi
  _QWORD *v22; // rax
  __int64 v23; // rcx
  unsigned __int16 v24; // r12
  __int64 v25; // rdi
  DMMVIDPNSOURCEMODE *v26; // rdi
  const struct _D3DKMDT_GRAPHICS_RENDERING_FORMAT *GraphicsInfo; // rax
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  unsigned __int64 v33; // r8
  _QWORD *v34; // rax
  struct _D3DDDI_RATIONAL v35; // rcx
  int v36; // edx
  unsigned int v37; // r12d
  __int64 v38; // rdi
  int v39; // edi
  void *v40; // rcx
  unsigned __int64 v42; // [rsp+20h] [rbp-A1h] BYREF
  struct _D3DDDI_RATIONAL v43; // [rsp+28h] [rbp-99h] BYREF
  struct DMMVIDPNTARGETMODE *v44; // [rsp+30h] [rbp-91h]
  __int64 v45; // [rsp+38h] [rbp-89h]
  VIDPN_MGR *v46; // [rsp+40h] [rbp-81h]
  DMMVIDPNSOURCEMODE *v47; // [rsp+48h] [rbp-79h]
  struct DMMVIDPNTARGETMODESET *v48; // [rsp+50h] [rbp-71h] BYREF
  struct DMMVIDPNTARGETMODESET *v49; // [rsp+58h] [rbp-69h] BYREF
  _OWORD v50[11]; // [rsp+60h] [rbp-61h] BYREF
  _QWORD *v53; // [rsp+138h] [rbp+77h] BYREF

  v5 = 0LL;
  v6 = a3;
  v8 = 120LL * a3;
  v46 = *(VIDPN_MGR **)(a2 + 48);
  v45 = v8;
  refreshed = 0;
  if ( !v46 )
  {
    WdLogSingleEntry0(1LL);
  }
  v49 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*(DMMVIDPNTARGET **)(a4 + 88));
  v11 = (__int64)v49;
  if ( v49 )
  {
    v12 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*(DMMVIDPNTARGET **)(a4 + 96));
    v48 = v12;
    v14 = (_QWORD *)WdLogNewEntry5_WdTrace(v13);
    v14[3] = v12;
    v14[4] = *(unsigned __int16 *)(v8 + a1 + 68);
    v15 = *(unsigned __int16 *)(v8 + a1 + 70);
    v14[5] = v15;
    if ( !v12 )
    {
      refreshed = -1071774967;
      goto LABEL_49;
    }
    v16 = (_QWORD *)((char *)v12 + 48);
    if ( (_QWORD *)*v16 == v16 )
    {
LABEL_49:
      auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v48, 0LL);
      goto LABEL_50;
    }
    if ( !*(_QWORD *)(v11 + 144) )
    {
      WdLogSingleEntry2(1LL, v11, v6);
      refreshed = -1071774968;
      goto LABEL_49;
    }
    if ( (*(_DWORD *)(a1 + 8) & 8) != 0 )
    {
      WdLogNewEntry5_WdTrace(v15);
    }
    NextMode = 0LL;
    v47 = *(DMMVIDPNSOURCEMODE **)(v11 + 144);
    v18 = (struct DMMVIDPNTARGETMODE *)*((_QWORD *)v12 + 18);
    v42 = 0LL;
    v53 = 0LL;
    v19 = (_QWORD *)*v16;
    v20 = *v16 == (_QWORD)v16;
    v44 = v18;
    if ( !v20 )
    {
      NextMode = (struct DMMVIDPNTARGETMODE *)(v19 - 1);
    }
    if ( !NextMode )
    {
LABEL_47:
      v40 = v5;
      goto LABEL_48;
    }
    v21 = v45;
    while ( 1 )
    {
      v22 = (_QWORD *)WdLogNewEntry5_WdTrace(v19);
      v22[3] = *((_DWORD *)NextMode + 6) + ((*((_DWORD *)NextMode + 30) & 0x1F8u) << 13);
      v23 = *((unsigned int *)NextMode + 21);
      v22[4] = v23;
      v22[5] = *((unsigned int *)NextMode + 22);
      v22[6] = *((unsigned int *)NextMode + 23);
      v22[7] = *((unsigned int *)NextMode + 24);
      ++*(_DWORD *)(v21 + a1 + 100);
      if ( v44 && v44 != NextMode || (v24 = a3, !BmlDoesTargetModeObeyConstraint(a1, a3, (__int64)NextMode)) )
      {
        WdLogNewEntry5_WdTrace(v23);
        goto LABEL_45;
      }
      ++*(_DWORD *)(v21 + a1 + 104);
      v25 = *((unsigned int *)NextMode + 6);
      if ( v44 )
      {
        break;
      }
      refreshed = VIDPN_MGR::PinVidPnTargetMode(v46, v12, v25, 1);
      if ( refreshed >= 0 )
      {
        goto LABEL_24;
      }
      refreshed = 0;
LABEL_42:
      v39 = BmlUnPinPartialPathModalityOnPath(a1, a2, v24);
      if ( v39 < 0 )
      {
        WdLogSingleEntry3(3LL, a1, v24, a2);
        refreshed = v39;
        goto LABEL_53;
      }
      if ( v44 )
      {
        goto LABEL_46;
      }
      v21 = v45;
LABEL_45:
      NextMode = DMMVIDPNTARGETMODESET::GetNextMode(v12, NextMode);
      if ( !NextMode )
      {
LABEL_46:
        v5 = v53;
        goto LABEL_47;
      }
    }
    refreshed = 0;
LABEL_24:
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v23) + 24) = v25;
    if ( (int)BmlPinPathContentScaling(a1, a2, a3) >= 0 && (int)BmlPinPathContentRotation(a1, a2, a3) >= 0 )
    {
      memset(v50, 0, 0x70uLL);
      v26 = v47;
      GraphicsInfo = DMMVIDPNSOURCEMODE::GetGraphicsInfo(v47);
      v28 = *(_OWORD *)&GraphicsInfo->PrimSurfSize.cx;
      v29 = *(_OWORD *)&GraphicsInfo->Stride;
      *((_QWORD *)&v50[5] + 1) = *((_QWORD *)NextMode + 19);
      *(_QWORD *)&v50[6] = *((_QWORD *)NextMode + 18);
      LODWORD(GraphicsInfo) = *((_DWORD *)NextMode + 32);
      *(_OWORD *)((char *)&v50[3] + 8) = v28;
      HIDWORD(v50[6]) = (_DWORD)GraphicsInfo;
      v30 = *(_OWORD *)((char *)NextMode + 72);
      LODWORD(GraphicsInfo) = *((_DWORD *)v26 + 18);
      *(_OWORD *)((char *)&v50[4] + 8) = v29;
      v31 = *(_OWORD *)((char *)NextMode + 88);
      v50[0] = v30;
      v32 = *(_OWORD *)((char *)NextMode + 104);
      v50[1] = v31;
      BYTE8(v50[6]) = (unsigned int)((_DWORD)GraphicsInfo - 3) <= 1;
      *(_QWORD *)&v31 = *((_QWORD *)NextMode + 15);
      v50[2] = v32;
      *(_QWORD *)&v50[3] = v31;
      refreshed = CCD_MODE_RESULT_SET::AddMode(a5, (const struct D3DKMT_PATHMODALITY_MODE_RESULT *)v50);
      if ( refreshed < 0 )
      {
        goto LABEL_51;
      }
      if ( DMMVIDPNTARGETMODE::SupportVirtualRefreshRate(NextMode) )
      {
        v33 = v42;
        if ( !v42 )
        {
          refreshed = BmlBuildVirtualRefreshRateListFromTargetModeSet(v12, &v42, (void **)&v53);
          if ( refreshed < 0 )
          {
            goto LABEL_51;
          }
          v33 = v42;
        }
        v34 = v53;
        if ( v53 )
        {
          v35 = *(struct _D3DDDI_RATIONAL *)((char *)NextMode + 92);
          v36 = (*((_DWORD *)NextMode + 30) >> 3) & 0x3F;
          if ( v36 )
          {
            v43.Numerator = *(_QWORD *)((char *)NextMode + 92);
            v43.Denominator = v36 * v35.Denominator;
            v35 = v43;
          }
          v43 = v35;
          v37 = 0;
          if ( v33 )
          {
            v38 = 0LL;
            while ( 1 )
            {
              if ( !DMMVIDEOSIGNALMODE::IsFreqWithinToleranceRange(&v43, (const struct _D3DDDI_RATIONAL *)&v34[v38], 0)
                && DMMVIDPNTARGETMODE::SupportVirtualRefreshRate(
                     NextMode,
                     (const struct _D3DDDI_RATIONAL *)&v53[v38],
                     1) )
              {
                *((_QWORD *)&v50[5] + 1) = v53[v38];
                refreshed = CCD_MODE_RESULT_SET::AddMode(a5, (const struct D3DKMT_PATHMODALITY_MODE_RESULT *)v50);
                if ( refreshed < 0 )
                {
                  break;
                }
              }
              v38 = ++v37;
              if ( v37 >= v42 )
              {
                goto LABEL_41;
              }
              v34 = v53;
            }
LABEL_51:
            WdLogSingleEntry0(2LL);
LABEL_53:
            v40 = v53;
LABEL_48:
            operator delete(v40);
            goto LABEL_49;
          }
LABEL_41:
          v24 = a3;
        }
      }
    }
    goto LABEL_42;
  }
  WdLogSingleEntry1(2LL, v6);
  refreshed = -1071774968;
LABEL_50:
  auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v49, 0LL);
  return (unsigned int)refreshed;
}
