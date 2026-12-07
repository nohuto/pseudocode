/*
 * XREFs of ?CheckAndRecordOverlayCandidateForContext@COcclusionContext@@QEAAJPEAVCOverlayContext@@PEAVCVisual@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@PEBVCMILMatrix@@PEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 * Callers:
 *     ?CheckAndRecordOverlayCandidate@COcclusionContext@@QEAAJPEAVCVisual@@PEAVCCompositionSurfaceInfo@@PEBVCMILMatrix@@PEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ??0CRegion@FastRegion@@QEAA@AEBUtagRECT@@@Z
 *     ?CheckAndRecordOverlayCandidate@COverlayContext@@QEAAJPEAVCVisual@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@33W4DXGI_MODE_ROTATION@@I_N5@Z
 *     ?DeriveOverlayRotationParameters@COverlayContext@@QEAA_NAEBVCMILMatrix@@PEAW4DXGI_MODE_ROTATION@@PEAIPEA_N@Z
 *     ?DoesContain@CDirtyRegion@@QEBA_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetVirtualModeClip@COverlayContext@@QEBA?AV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?Intersects@CRgnData@Internal@FastRegion@@SA_NAEBV123@0@Z
 *     ?IntersectUnsafe@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?IsAxisAlignedRectangle@CShape@@QEBA_NXZ
 *     ?IsDXGIColorSpaceHDR@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUMilRectF@@@Z
 *     ?Top@CBaseClipStack@@QEBAXPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Top@CMatrixStack@@QEBAXPEAVCMILMatrix@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0xdddddddd_EventWriteTransfer
 *     McTemplateU0xq_EventWriteTransfer
 */

__int64 __fastcall COcclusionContext::CheckAndRecordOverlayCandidateForContext(
        __int64 a1,
        COverlayContext *a2,
        struct CVisual *a3,
        const struct CCompositionSurfaceInfo *a4,
        struct ISwapChainRealization *a5,
        CMILMatrix *a6,
        CShape *a7)
{
  char v7; // r13
  unsigned __int32 v8; // r15d
  const struct CCompositionSurfaceInfo *v9; // rsi
  COverlayContext *v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rax
  char *v13; // rcx
  __int64 v14; // rax
  DXGI_MODE_ROTATION v15; // xmm0_4
  float v16; // xmm0_4
  float v17; // xmm0_4
  char v18; // si
  char v19; // di
  char v20; // bl
  unsigned __int8 v21; // al
  char v22; // al
  char v23; // si
  void (__fastcall ***v24)(_QWORD, __int64 *); // rcx
  __int64 v25; // rcx
  _QWORD *v26; // rax
  __int64 v27; // rax
  signed __int32 v28; // eax
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 (__fastcall ***v32)(_QWORD, __int64 *); // rcx
  __int64 v33; // rax
  const struct FastRegion::Internal::CRgnData *v34; // rdx
  CMILMatrix *v35; // rsi
  float *VirtualModeClip; // rax
  char DoesContain; // di
  char v38; // al
  int v39; // ecx
  signed __int32 v40; // eax
  __int64 v41; // rcx
  _QWORD *v42; // rax
  _QWORD *v43; // rax
  _QWORD *v44; // rax
  _QWORD *v45; // rax
  bool v47; // [rsp+60h] [rbp-A0h] BYREF
  char v48[4]; // [rsp+64h] [rbp-9Ch] BYREF
  DXGI_MODE_ROTATION v49; // [rsp+68h] [rbp-98h] BYREF
  struct CVisual *v50; // [rsp+70h] [rbp-90h] BYREF
  float v51; // [rsp+78h] [rbp-88h]
  const struct CCompositionSurfaceInfo *v52; // [rsp+80h] [rbp-80h]
  float v53; // [rsp+88h] [rbp-78h]
  _BYTE v54[64]; // [rsp+90h] [rbp-70h] BYREF
  int v55; // [rsp+D0h] [rbp-30h]
  _BYTE v56[64]; // [rsp+E0h] [rbp-20h] BYREF
  int v57; // [rsp+120h] [rbp+20h]
  __int64 v58[2]; // [rsp+130h] [rbp+30h] BYREF
  __int128 v59; // [rsp+140h] [rbp+40h] BYREF
  CMILMatrix *v60[2]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v61[2]; // [rsp+160h] [rbp+60h] BYREF
  __int128 v62; // [rsp+170h] [rbp+70h] BYREF
  __int128 v63; // [rsp+180h] [rbp+80h] BYREF
  __int128 v64; // [rsp+190h] [rbp+90h] BYREF
  struct tagRECT v65; // [rsp+1A0h] [rbp+A0h] BYREF
  struct FastRegion::Internal::CRgnData *v66[8]; // [rsp+1B0h] [rbp+B0h] BYREF
  int v67; // [rsp+1F0h] [rbp+F0h]

  v7 = 0;
  v8 = 0;
  v9 = a4;
  v10 = a2;
  v52 = a4;
  v11 = a1;
  v50 = a3;
  *(_QWORD *)&v59 = a2;
  v61[0] = a1;
  v60[0] = a6;
  v51 = 0.0;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
  {
    v12 = *((_QWORD *)a5 + 1);
    v55 = 0;
    *(_OWORD *)v58 = 0LL;
    v13 = (char *)a5 + *(int *)(v12 + 16) + 8;
    (*(void (__fastcall **)(char *, _BYTE *, __int64 *))(*(_QWORD *)v13 + 8LL))(v13, v54, v58);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
    {
      v14 = *(_QWORD *)a5;
      *(float *)&v15 = *((float *)&v58[1] + 1) + 6291456.25;
      v49 = v15;
      v16 = *(float *)&v58[1] + 6291456.25;
      *(float *)v48 = v16;
      v17 = *((float *)v58 + 1) + 6291456.25;
      v53 = v17;
      v51 = *(float *)v58 + 6291456.25;
      v18 = (*(__int64 (__fastcall **)(struct ISwapChainRealization *))(v14 + 72))(a5);
      v19 = (*(__int64 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)a5 + 64LL))(a5);
      v20 = (*(__int64 (__fastcall **)(const struct CCompositionSurfaceInfo *))(*(_QWORD *)v52 + 112LL))(v52);
      v21 = (*(__int64 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)a5 + 88LL))(a5);
      McTemplateU0xdddddddd_EventWriteTransfer(
        (unsigned int)((int)(LODWORD(v51) << 10) >> 11),
        (unsigned int)((int)(LODWORD(v53) << 10) >> 11),
        *((unsigned int *)v52 + 10) | (unsigned __int64)((__int64)(int)HIDWORD(*((_QWORD *)v52 + 5)) << 32),
        v21,
        v20,
        v19,
        v18,
        (int)(LODWORD(v51) << 10) >> 11,
        (int)(LODWORD(v53) << 10) >> 11,
        (int)(*(_DWORD *)v48 << 10) >> 11,
        v49 << 10 >> 11);
      v10 = (COverlayContext *)v59;
      v11 = v61[0];
      v9 = v52;
    }
  }
  v22 = (*(__int64 (__fastcall **)(const struct CCompositionSurfaceInfo *))(*(_QWORD *)v9 + 160LL))(v9);
  v23 = 0;
  if ( v22 )
  {
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
    {
      v45 = (_QWORD *)(*(__int64 (__fastcall **)(struct ISwapChainRealization *, struct CVisual **))(*(_QWORD *)a5 + 40LL))(
                        a5,
                        &v50);
      McTemplateU0xq_EventWriteTransfer(
        *(unsigned int *)v45,
        &EVTDESC_DISPLAYSURFACE_REJECTCANDIDATE,
        *(unsigned int *)v45 | (unsigned __int64)((__int64)(int)HIDWORD(*v45) << 32),
        8);
    }
    return v8;
  }
  v24 = (void (__fastcall ***)(_QWORD, __int64 *))((char *)a5 + *(int *)(*((_QWORD *)a5 + 1) + 12LL) + 8);
  (**v24)(v24, v61);
  v67 = 0;
  CMatrixStack::Top((CMatrixStack *)(v11 + 32), (struct CMILMatrix *)v66);
  v55 = 0;
  CMILMatrix::Multiply(v60[0], (const struct CMILMatrix *)v66, (struct CMILMatrix *)v54);
  v25 = *(_QWORD *)v10;
  v57 = 0;
  v60[0] = (CMILMatrix *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 160LL))(v25) + 48);
  CMILMatrix::Multiply((const struct CMILMatrix *)v54, v60[0], (struct CMILMatrix *)v56);
  v47 = 1;
  v49 = DXGI_MODE_ROTATION_IDENTITY;
  *(_DWORD *)v48 = 0;
  if ( !CMILMatrix::Is2DAxisAlignedPreserving((CMILMatrix *)v56)
    || !COverlayContext::DeriveOverlayRotationParameters(
          v10,
          (const struct CMILMatrix *)v56,
          &v49,
          (unsigned int *)v48,
          &v47) )
  {
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
    {
      v44 = (_QWORD *)(*(__int64 (__fastcall **)(struct ISwapChainRealization *, struct CVisual **))(*(_QWORD *)a5 + 40LL))(
                        a5,
                        &v50);
      McTemplateU0xq_EventWriteTransfer(
        *(unsigned int *)v44,
        &EVTDESC_DISPLAYSURFACE_REJECTCANDIDATE,
        *(unsigned int *)v44 | (unsigned __int64)((__int64)(int)HIDWORD(*v44) << 32),
        1);
    }
    return v8;
  }
  if ( a7 && !CShape::IsAxisAlignedRectangle(a7) )
  {
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
    {
      v26 = (_QWORD *)(*(__int64 (__fastcall **)(struct ISwapChainRealization *, struct CVisual **))(*(_QWORD *)a5 + 40LL))(
                        a5,
                        &v50);
      McTemplateU0xq_EventWriteTransfer(
        *(unsigned int *)v26,
        &EVTDESC_DISPLAYSURFACE_REJECTCANDIDATE,
        *(unsigned int *)v26 | (unsigned __int64)((__int64)(int)HIDWORD(*v26) << 32),
        2);
    }
    return v8;
  }
  v59 = 0LL;
  CBaseClipStack::Top((unsigned int *)(v11 + 144), &v59);
  if ( a7 )
  {
    v27 = *(_QWORD *)a7;
    v63 = 0LL;
    v62 = 0LL;
    v28 = (*(__int64 (__fastcall **)(CShape *, __int128 *, _QWORD))(v27 + 48))(a7, &v63, 0LL);
    v8 = v28;
    if ( v28 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v29, 0LL, 0, v28, 0xC1u, 0LL);
      return v8;
    }
    CMILMatrix::Transform2DBoundsHelper<0>((CMILMatrix *)v66, (struct MilRectF *)&v63, (float *)&v62);
    TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IntersectUnsafe((float *)&v59, (float *)&v62);
  }
  v30 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v10 + 160LL))(*(_QWORD *)v10);
  if ( !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IntersectUnsafe(
          (float *)&v59,
          (float *)(v30 + 4))
    || (v31 = *(_QWORD *)a5,
        *(_OWORD *)v58 = 0LL,
        v64 = 0LL,
        v62 = 0LL,
        (*(void (__fastcall **)(struct ISwapChainRealization *, _BYTE *, __int64 *, __int128 *, __int128 *))(v31 + 152))(
          a5,
          v54,
          v58,
          &v64,
          &v62),
        TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IntersectUnsafe((float *)&v59, (float *)&v64),
        v63 = v62,
        !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IntersectUnsafe((float *)&v63, (float *)&v59)) )
  {
LABEL_36:
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
    {
      v42 = (_QWORD *)(*(__int64 (__fastcall **)(struct ISwapChainRealization *, struct CVisual **))(*(_QWORD *)a5 + 40LL))(
                        a5,
                        &v50);
      McTemplateU0xq_EventWriteTransfer(
        *(unsigned int *)v42,
        &EVTDESC_DISPLAYSURFACE_REJECTCANDIDATE,
        *(unsigned int *)v42 | (unsigned __int64)((__int64)(int)HIDWORD(*v42) << 32),
        3);
    }
    return v8;
  }
  PixelAlign(&v65.left, (float *)&v63);
  if ( !(*(unsigned __int8 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)a5 + 72LL))(a5) )
  {
    if ( !CDeviceManager::s_bXbox
      || (float)((float)(*(float *)&v58[1] - *(float *)v58) * (float)(*((float *)&v58[1] + 1) - *((float *)v58 + 1))) <= 2073600.0
      && (v32 = (__int64 (__fastcall ***)(_QWORD, __int64 *))((char *)a5 + *(int *)(*((_QWORD *)a5 + 1) + 12LL) + 8),
          v33 = (**v32)(v32, v61),
          !IsDXGIColorSpaceHDR(*(_DWORD *)(v33 + 8))) )
    {
      FastRegion::CRegion::CRegion((FastRegion::CRegion *)v66, &v65);
      if ( *(_DWORD *)v66[0] && (v34 = *(const struct FastRegion::Internal::CRgnData **)(v11 + 1344), *(_DWORD *)v34) )
      {
        v7 = 1;
        if ( FastRegion::Internal::CRgnData::Intersects(v66[0], v34) )
        {
          goto LABEL_28;
        }
      }
      else
      {
        v7 = 1;
      }
    }
  }
  v23 = 1;
LABEL_28:
  if ( (v7 & 1) != 0 )
  {
    FastRegion::CRegion::FreeMemory((void **)v66);
  }
  if ( v23 )
  {
    v35 = v60[0];
    *(_OWORD *)v61 = 0LL;
    CMILMatrix::Transform2DBoundsHelper<0>(v60[0], (struct MilRectF *)&v62, (float *)v61);
    *(_OWORD *)v60 = 0LL;
    CMILMatrix::Transform2DBoundsHelper<0>(v35, (struct MilRectF *)&v59, (float *)v60);
    VirtualModeClip = COverlayContext::GetVirtualModeClip(v10, (float *)&v65.left);
    if ( TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IntersectUnsafe((float *)v60, VirtualModeClip) )
    {
      DoesContain = CDirtyRegion::DoesContain(*(_QWORD *)(v11 + 8) + 104LL, (float *)&v63);
      v38 = (*(__int64 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)a5 + 120LL))(a5);
      v39 = *(_DWORD *)v48;
      if ( v38 )
      {
        v39 = *(_DWORD *)v48 | 8;
      }
      v40 = COverlayContext::CheckAndRecordOverlayCandidate(
              v10,
              v50,
              v52,
              a5,
              (float *)v58,
              (float *)v61,
              v60,
              v49,
              v39,
              v47,
              DoesContain);
      v8 = v40;
      if ( v40 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v41, 0LL, 0, v40, 0x113u, 0LL);
      }
      return v8;
    }
    goto LABEL_36;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
  {
    v43 = (_QWORD *)(*(__int64 (__fastcall **)(struct ISwapChainRealization *, struct CVisual **))(*(_QWORD *)a5 + 40LL))(
                      a5,
                      &v50);
    McTemplateU0xq_EventWriteTransfer(
      *(unsigned int *)v43,
      &EVTDESC_DISPLAYSURFACE_REJECTCANDIDATE,
      *(unsigned int *)v43 | (unsigned __int64)((__int64)(int)HIDWORD(*v43) << 32),
      7);
  }
  return v8;
}
