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
        CShape *a7,
        __int64 a8)
{
  char v8; // r13
  unsigned __int32 v9; // r15d
  const struct CCompositionSurfaceInfo *v10; // rsi
  COverlayContext *v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // rax
  char *v14; // rcx
  __int64 v15; // rax
  DXGI_MODE_ROTATION v16; // xmm0_4
  float v17; // xmm0_4
  float v18; // xmm0_4
  char v19; // si
  char v20; // di
  char v21; // bl
  unsigned __int8 v22; // al
  char v23; // al
  char v24; // si
  char *v25; // rcx
  __int64 v26; // rcx
  _QWORD *v27; // rax
  __int64 v28; // rax
  signed __int32 v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  char *v33; // rcx
  __int64 v34; // rax
  const struct FastRegion::Internal::CRgnData *v35; // rdx
  CMILMatrix *v36; // rsi
  float *VirtualModeClip; // rax
  char DoesContain; // di
  char v39; // al
  int v40; // ecx
  signed __int32 v41; // eax
  __int64 v42; // rcx
  _QWORD *v43; // rax
  _QWORD *v44; // rax
  _QWORD *v45; // rax
  _QWORD *v46; // rax
  bool v48; // [rsp+60h] [rbp-A0h] BYREF
  char v49[4]; // [rsp+64h] [rbp-9Ch] BYREF
  DXGI_MODE_ROTATION v50; // [rsp+68h] [rbp-98h] BYREF
  struct CVisual *v51; // [rsp+70h] [rbp-90h] BYREF
  float v52; // [rsp+78h] [rbp-88h]
  const struct CCompositionSurfaceInfo *v53; // [rsp+80h] [rbp-80h]
  float v54; // [rsp+88h] [rbp-78h]
  _BYTE v55[64]; // [rsp+90h] [rbp-70h] BYREF
  int v56; // [rsp+D0h] [rbp-30h]
  _BYTE v57[64]; // [rsp+E0h] [rbp-20h] BYREF
  int v58; // [rsp+120h] [rbp+20h]
  __int64 v59[2]; // [rsp+130h] [rbp+30h] BYREF
  __int128 v60; // [rsp+140h] [rbp+40h] BYREF
  CMILMatrix *v61[2]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v62[2]; // [rsp+160h] [rbp+60h] BYREF
  _EVENT_DATA_DESCRIPTOR v63; // [rsp+170h] [rbp+70h] BYREF
  _EVENT_DATA_DESCRIPTOR v64; // [rsp+180h] [rbp+80h] BYREF
  __int128 v65; // [rsp+190h] [rbp+90h] BYREF
  struct tagRECT v66; // [rsp+1A0h] [rbp+A0h] BYREF
  struct FastRegion::Internal::CRgnData *v67[8]; // [rsp+1B0h] [rbp+B0h] BYREF
  int v68; // [rsp+1F0h] [rbp+F0h]

  v8 = 0;
  v9 = 0;
  v10 = a4;
  v11 = a2;
  v53 = a4;
  v12 = a1;
  v51 = a3;
  *(_QWORD *)&v60 = a2;
  v62[0] = a1;
  v61[0] = a6;
  v52 = 0.0;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
  {
    v13 = *((_QWORD *)a5 + 1);
    v56 = 0;
    *(_OWORD *)v59 = 0LL;
    v14 = (char *)a5 + *(int *)(v13 + 16) + 8;
    (*(void (__fastcall **)(char *, _BYTE *, __int64 *))(*(_QWORD *)v14 + 8LL))(v14, v55, v59);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
    {
      v15 = *(_QWORD *)a5;
      *(float *)&v16 = *((float *)&v59[1] + 1) + 6291456.25;
      v50 = v16;
      v17 = *(float *)&v59[1] + 6291456.25;
      *(float *)v49 = v17;
      v18 = *((float *)v59 + 1) + 6291456.25;
      v54 = v18;
      v52 = *(float *)v59 + 6291456.25;
      v19 = (*(__int64 (__fastcall **)(struct ISwapChainRealization *))(v15 + 72))(a5);
      v20 = (*(__int64 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)a5 + 64LL))(a5);
      v21 = (*(__int64 (__fastcall **)(const struct CCompositionSurfaceInfo *))(*(_QWORD *)v53 + 112LL))(v53);
      v22 = (*(__int64 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)a5 + 88LL))(a5);
      McTemplateU0xdddddddd_EventWriteTransfer(
        (unsigned int)((int)(LODWORD(v52) << 10) >> 11),
        (unsigned int)((int)(LODWORD(v54) << 10) >> 11),
        *((unsigned int *)v53 + 10) | (unsigned __int64)((__int64)(int)HIDWORD(*((_QWORD *)v53 + 5)) << 32),
        v22,
        v21,
        v20,
        v19,
        (int)(LODWORD(v52) << 10) >> 11,
        (int)(LODWORD(v54) << 10) >> 11,
        (int)(*(_DWORD *)v49 << 10) >> 11,
        v50 << 10 >> 11);
      v11 = (COverlayContext *)v60;
      v12 = v62[0];
      v10 = v53;
    }
  }
  v23 = (*(__int64 (__fastcall **)(const struct CCompositionSurfaceInfo *))(*(_QWORD *)v10 + 160LL))(v10);
  v24 = 0;
  if ( v23 )
  {
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
    {
      v46 = (_QWORD *)(*(__int64 (__fastcall **)(struct ISwapChainRealization *, struct CVisual **))(*(_QWORD *)a5 + 40LL))(
                        a5,
                        &v51);
      McTemplateU0xq_EventWriteTransfer(
        *(unsigned int *)v46,
        &EVTDESC_DISPLAYSURFACE_REJECTCANDIDATE,
        *(unsigned int *)v46 | (unsigned __int64)((__int64)(int)HIDWORD(*v46) << 32),
        8);
    }
    return v9;
  }
  v25 = (char *)a5 + *(int *)(*((_QWORD *)a5 + 1) + 12LL) + 8;
  (**(void (__fastcall ***)(char *, __int64 *))v25)(v25, v62);
  v68 = 0;
  CMatrixStack::Top((CMatrixStack *)(v12 + 32), (struct CMILMatrix *)v67);
  v56 = 0;
  CMILMatrix::Multiply(v61[0], (const struct CMILMatrix *)v67, (struct CMILMatrix *)v55);
  v26 = *(_QWORD *)v11;
  v58 = 0;
  v61[0] = (CMILMatrix *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 160LL))(v26) + 48);
  CMILMatrix::Multiply((const struct CMILMatrix *)v55, v61[0], (struct CMILMatrix *)v57);
  v48 = 1;
  v50 = DXGI_MODE_ROTATION_IDENTITY;
  *(_DWORD *)v49 = 0;
  if ( !CMILMatrix::Is2DAxisAlignedPreserving((CMILMatrix *)v57)
    || !COverlayContext::DeriveOverlayRotationParameters(
          v11,
          (const struct CMILMatrix *)v57,
          &v50,
          (unsigned int *)v49,
          &v48) )
  {
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
    {
      v45 = (_QWORD *)(*(__int64 (__fastcall **)(struct ISwapChainRealization *, struct CVisual **))(*(_QWORD *)a5 + 40LL))(
                        a5,
                        &v51);
      McTemplateU0xq_EventWriteTransfer(
        *(unsigned int *)v45,
        &EVTDESC_DISPLAYSURFACE_REJECTCANDIDATE,
        *(unsigned int *)v45 | (unsigned __int64)((__int64)(int)HIDWORD(*v45) << 32),
        1);
    }
    return v9;
  }
  if ( a7 && !CShape::IsAxisAlignedRectangle(a7) )
  {
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
    {
      v27 = (_QWORD *)(*(__int64 (__fastcall **)(struct ISwapChainRealization *, struct CVisual **))(*(_QWORD *)a5 + 40LL))(
                        a5,
                        &v51);
      McTemplateU0xq_EventWriteTransfer(
        *(unsigned int *)v27,
        &EVTDESC_DISPLAYSURFACE_REJECTCANDIDATE,
        *(unsigned int *)v27 | (unsigned __int64)((__int64)(int)HIDWORD(*v27) << 32),
        2);
    }
    return v9;
  }
  v60 = 0LL;
  CBaseClipStack::Top((unsigned int *)(v12 + 144), &v60);
  if ( a7 )
  {
    v28 = *(_QWORD *)a7;
    v64 = 0LL;
    v63 = 0LL;
    v29 = (*(__int64 (__fastcall **)(CShape *, _EVENT_DATA_DESCRIPTOR *, _QWORD))(v28 + 48))(a7, &v64, 0LL);
    v9 = v29;
    if ( v29 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v30, 0LL, 0, v29, 0xC1u, 0LL);
      return v9;
    }
    CMILMatrix::Transform2DBoundsHelper<0>((CMILMatrix *)v67, (struct MilRectF *)&v64, (float *)&v63);
    TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IntersectUnsafe((float *)&v60, (float *)&v63);
  }
  v31 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 160LL))(*(_QWORD *)v11);
  if ( !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IntersectUnsafe(
          (float *)&v60,
          (float *)(v31 + 4))
    || (v32 = *(_QWORD *)a5,
        *(_OWORD *)v59 = 0LL,
        v65 = 0LL,
        v63 = 0LL,
        (*(void (__fastcall **)(struct ISwapChainRealization *, _BYTE *, __int64 *, __int128 *, _EVENT_DATA_DESCRIPTOR *))(v32 + 152))(
          a5,
          v55,
          v59,
          &v65,
          &v63),
        TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IntersectUnsafe((float *)&v60, (float *)&v65),
        v64 = v63,
        !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IntersectUnsafe((float *)&v64, (float *)&v60)) )
  {
LABEL_36:
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
    {
      v43 = (_QWORD *)(*(__int64 (__fastcall **)(struct ISwapChainRealization *, struct CVisual **))(*(_QWORD *)a5 + 40LL))(
                        a5,
                        &v51);
      McTemplateU0xq_EventWriteTransfer(
        *(unsigned int *)v43,
        &EVTDESC_DISPLAYSURFACE_REJECTCANDIDATE,
        *(unsigned int *)v43 | (unsigned __int64)((__int64)(int)HIDWORD(*v43) << 32),
        3);
    }
    return v9;
  }
  PixelAlign(&v66.left, &v64);
  if ( !(*(unsigned __int8 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)a5 + 72LL))(a5) )
  {
    if ( !CDeviceManager::s_bXbox
      || (float)((float)(*(float *)&v59[1] - *(float *)v59) * (float)(*((float *)&v59[1] + 1) - *((float *)v59 + 1))) <= 2073600.0
      && (v33 = (char *)a5 + *(int *)(*((_QWORD *)a5 + 1) + 12LL) + 8,
          v34 = (**(__int64 (__fastcall ***)(char *, __int64 *))v33)(v33, v62),
          !IsDXGIColorSpaceHDR(*(_DWORD *)(v34 + 8))) )
    {
      FastRegion::CRegion::CRegion((FastRegion::CRegion *)v67, &v66);
      if ( *(_DWORD *)v67[0] && (v35 = *(const struct FastRegion::Internal::CRgnData **)(v12 + 1344), *(_DWORD *)v35) )
      {
        v8 = 1;
        if ( FastRegion::Internal::CRgnData::Intersects(v67[0], v35) )
        {
          goto LABEL_28;
        }
      }
      else
      {
        v8 = 1;
      }
    }
  }
  v24 = 1;
LABEL_28:
  if ( (v8 & 1) != 0 )
  {
    FastRegion::CRegion::FreeMemory((void **)v67);
  }
  if ( v24 )
  {
    v36 = v61[0];
    *(_OWORD *)v62 = 0LL;
    CMILMatrix::Transform2DBoundsHelper<0>(v61[0], (struct MilRectF *)&v63, (float *)v62);
    *(_OWORD *)v61 = 0LL;
    CMILMatrix::Transform2DBoundsHelper<0>(v36, (struct MilRectF *)&v60, (float *)v61);
    VirtualModeClip = COverlayContext::GetVirtualModeClip(v11, (float *)&v66.left);
    if ( TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IntersectUnsafe((float *)v61, VirtualModeClip) )
    {
      DoesContain = CDirtyRegion::DoesContain(*(_QWORD *)(v12 + 8) + 104LL, (float *)&v64);
      v39 = (*(__int64 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)a5 + 120LL))(a5);
      v40 = *(_DWORD *)v49;
      if ( v39 )
      {
        v40 = *(_DWORD *)v49 | 8;
      }
      v41 = COverlayContext::CheckAndRecordOverlayCandidate(
              v11,
              v51,
              v53,
              a5,
              (float *)v59,
              (float *)v62,
              v61,
              v50,
              v40,
              v48,
              DoesContain);
      v9 = v41;
      if ( v41 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v42, 0LL, 0, v41, 0x113u, 0LL);
      }
      return v9;
    }
    goto LABEL_36;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
  {
    v44 = (_QWORD *)(*(__int64 (__fastcall **)(struct ISwapChainRealization *, struct CVisual **))(*(_QWORD *)a5 + 40LL))(
                      a5,
                      &v51);
    McTemplateU0xq_EventWriteTransfer(
      *(unsigned int *)v44,
      &EVTDESC_DISPLAYSURFACE_REJECTCANDIDATE,
      *(unsigned int *)v44 | (unsigned __int64)((__int64)(int)HIDWORD(*v44) << 32),
      7);
  }
  return v9;
}
