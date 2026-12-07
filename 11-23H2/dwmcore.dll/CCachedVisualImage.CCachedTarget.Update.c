/*
 * XREFs of ?Update@CCachedTarget@CCachedVisualImage@@QEAAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@W4Enum@MilStretch@@AEBVRenderTargetInfo@@@Z
 * Callers:
 *     ?EnsureRenderTargetBitmap@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVIRenderTargetBitmap@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??3@YAXPEAX@Z
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@PEAVCOverlayContext@@@Z
 *     ?CalculateViewboxToViewportMapping@CCachedVisualImage@@KAXAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@0W4Enum@MilStretch@@W43MilHorizontalAlignment@@W43MilVerticalAlignment@@PEAVCMILMatrix@@@Z
 *     ?ConvertHR@DbgString@DwmDbg@@AEBA?AV12@AEBJ@Z
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@_NPEAVCVisual@@@Z
 *     ?EndFrame@CDrawingContext@@QEAAJXZ
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?GetFrameContainsMonitorSpecificContent@CDrawingContext@@QEBA_NXZ
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?IsEmpty@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?IsInfinite@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?LogEtwEvent@CBackdropVisualImage@@QEBAXVDbgString@DwmDbg@@0@Z
 *     ?MarkDirty@CCachedTarget@CCachedVisualImage@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?PixelAlign@@YAHMW4Enum@PixelAlignMode@@@Z
 *     ?PopLayerInternal@CDrawingContext@@AEAAJW4LayerType@CLayer@@@Z
 *     ?PopRenderOptionsInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushLinearInterpolationLayer@CDrawingContext@@QEAAJAEBUMilPointAndSizeL@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?PushRenderOptionsInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBUMilRenderOptions@@_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0ppffffddtt_EventWriteTransfer
 */

__int64 __fastcall CCachedVisualImage::CCachedTarget::Update(__int64 **this, float *a2, int a3, void *a4)
{
  __int64 *v5; // rcx
  int v8; // edi
  char v9; // r12
  __int64 v10; // rax
  struct IDeviceTarget *v11; // rbx
  __int64 v12; // rcx
  _OWORD *v13; // rsi
  unsigned int *v14; // r15
  float v15; // xmm6_4
  char v16; // r13
  bool v17; // zf
  char *v18; // rcx
  void (__fastcall ***v20)(_QWORD, void **); // rcx
  __int64 v21; // r9
  int v22; // r8d
  __int64 v23; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v24; // r8
  __int128 *v25; // rax
  int v26; // eax
  __int128 v27; // xmm3
  __int128 v28; // xmm2
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int64 v31; // rcx
  CDrawingContext *v32; // rcx
  __int64 *v33; // rdi
  __int64 v34; // rax
  void (__fastcall *v35)(__int64 *, CDrawingContext **); // r15
  signed __int32 v36; // eax
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rdx
  int v40; // eax
  char v41; // r15
  CDrawingContext *v42; // rsi
  __int64 v43; // rax
  __int64 *v44; // rcx
  COcclusionContext *v45; // rdi
  struct CVisualTree *v46; // rax
  signed __int32 v47; // eax
  __int64 v48; // rcx
  bool FrameContainsMonitorSpecificContent; // al
  __int64 *v50; // r8
  __int64 v51; // rdx
  __int64 v52; // rcx
  struct CComposition *v53; // rcx
  char v54; // al
  __int64 v55; // rcx
  signed __int32 v56; // eax
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rcx
  signed __int32 v60; // eax
  __int64 v61; // rcx
  signed __int32 v62; // eax
  __int64 v63; // rcx
  char *v64; // rcx
  __int64 v65; // r14
  void **v66; // rsi
  __int64 v67; // rcx
  void *v68; // rdi
  void **v69; // rax
  int v70; // [rsp+20h] [rbp-E0h]
  bool v71; // [rsp+61h] [rbp-9Fh]
  int v72; // [rsp+64h] [rbp-9Ch] BYREF
  CDrawingContext *v73; // [rsp+68h] [rbp-98h] BYREF
  void *lpMem[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v75; // [rsp+80h] [rbp-80h] BYREF
  __int128 v76; // [rsp+90h] [rbp-70h]
  __int128 v77; // [rsp+A0h] [rbp-60h]
  __int128 v78; // [rsp+B0h] [rbp-50h]
  int v79; // [rsp+C0h] [rbp-40h]
  __int128 v80; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v81; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v82; // [rsp+F0h] [rbp-10h]
  __int128 v83; // [rsp+100h] [rbp+0h]
  __int128 v84; // [rsp+110h] [rbp+10h]
  int v85; // [rsp+120h] [rbp+20h]
  __int128 v86; // [rsp+130h] [rbp+30h] BYREF

  lpMem[0] = a4;
  v73 = 0LL;
  v5 = this[1];
  v72 = 0;
  v8 = 0;
  v71 = 0;
  v9 = 0;
  v10 = (*(__int64 (__fastcall **)(__int64 *))(*v5 + 64))(v5);
  v11 = (struct IDeviceTarget *)v10;
  if ( v10 )
  {
    v12 = v10 + *(int *)(*(_QWORD *)(v10 + 8) + 4LL) + 8LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
  }
  v13 = this + 2;
  if ( (*((float *)this + 4) != *a2
     || *((float *)this + 5) != a2[1]
     || *((float *)this + 6) != a2[2]
     || *((float *)this + 7) != a2[3])
    && (!TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsEmpty((float *)this + 4)
     || !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsEmpty(a2))
    && (!TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsInfinite((float *)this + 4)
     || !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsInfinite(a2)) )
  {
    *v13 = *(_OWORD *)a2;
    CCachedVisualImage::CCachedTarget::MarkDirty((CCachedVisualImage::CCachedTarget *)this);
  }
  if ( *((_DWORD *)this + 8) != a3 )
  {
    *((_DWORD *)this + 8) = a3;
    CCachedVisualImage::CCachedTarget::MarkDirty((CCachedVisualImage::CCachedTarget *)this);
  }
  v14 = (unsigned int *)lpMem[0];
  v15 = *((float *)lpMem[0] + 4);
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                      *(float *)((**(__int64 (__fastcall ***)(struct IDeviceTarget *, __int128 *))v11)(v11, &v81) + 16)
                    - v15) & _xmm) > 0.0000011920929 )
  {
    (*(void (__fastcall **)(struct IDeviceTarget *))(*(_QWORD *)v11 + 40LL))(v11);
    CCachedVisualImage::CCachedTarget::MarkDirty((CCachedVisualImage::CCachedTarget *)this);
  }
  v16 = 0;
  if ( *((_BYTE *)g_pComposition + 1274) )
  {
    v55 = (__int64)this[1] + *(int *)(this[1][1] + 16) + 8;
    v17 = (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v55 + 24LL))(v55) == 0;
  }
  else
  {
    v17 = *((_BYTE *)this + 56) == 0;
  }
  if ( !v17 )
  {
    CCachedVisualImage::CCachedTarget::MarkDirty((CCachedVisualImage::CCachedTarget *)this);
  }
  if ( *((_BYTE *)this + 57) )
  {
    v20 = (void (__fastcall ***)(_QWORD, void **))((char *)v11 + *(int *)(*((_QWORD *)v11 + 1) + 16LL) + 8);
    (**v20)(v20, lpMem);
    *(_QWORD *)&v86 = 0LL;
    *((float *)&v86 + 2) = (float)SLODWORD(lpMem[0]);
    *((float *)&v86 + 3) = (float)SHIDWORD(lpMem[0]);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000) != 0 )
    {
      (*(__int64 (__fastcall **)(__int64 *))(**this + 208))(*this);
      v70 = *(_DWORD *)v13;
      McTemplateU0ppffffddtt_EventWriteTransfer(v59, v58, *this, (*this)[18]);
    }
    v22 = *((_DWORD *)this + 8);
    v79 = 0;
    CCachedVisualImage::CalculateViewboxToViewportMapping(
      (float *)&v86,
      (float *)this + 4,
      v22,
      v21,
      v70,
      (__int64)&v75);
    v25 = (__int128 *)(*this)[21];
    if ( v25 )
    {
      v81 = *v25;
      v82 = v25[1];
      v83 = v25[2];
      v84 = v25[3];
      v85 = *((_DWORD *)v25 + 16);
      CMILMatrix::Multiply((CMILMatrix *)&v81, (const struct CMILMatrix *)&v75);
      v30 = v81;
      v26 = v85;
      v29 = v82;
      v79 = v85;
      v28 = v83;
      v27 = v84;
      v75 = v81;
      v76 = v82;
      v77 = v83;
      v78 = v84;
    }
    else
    {
      v26 = v79;
      v27 = v78;
      v28 = v77;
      v29 = v76;
      v30 = v75;
    }
    v81 = v30;
    v82 = v29;
    v83 = v28;
    v84 = v27;
    v85 = v26;
    if ( !CMILMatrix::Invert((CMILMatrix *)&v81, v23, v24) )
    {
      v8 = -2003304441;
      v72 = -2003304441;
      MilInstrumentationCheckHR_MaybeFailFast(v31, 0LL, 0, 0x88980007, 0x461u, 0LL);
      goto LABEL_16;
    }
    v80 = 0LL;
    CMILMatrix::Transform2DBoundsHelper<0>((CMILMatrix *)&v81, (struct MilRectF *)&v86, (float *)&v80);
    (*(void (__fastcall **)(struct IDeviceTarget *, _QWORD))(*(_QWORD *)v11 + 32LL))(v11, v14[2]);
    v32 = v73;
    v33 = *this;
    v34 = **this;
    v73 = 0LL;
    v35 = *(void (__fastcall **)(__int64 *, CDrawingContext **))(v34 + 240);
    if ( v32 )
    {
      (*(void (__fastcall **)(CDrawingContext *))(*(_QWORD *)v32 + 16LL))(v32);
    }
    v35(v33, &v73);
    v36 = CDrawingContext::BeginFrame(v73, v11, (const struct CMILMatrix *)&v75, 0LL, 0LL);
    v72 = v36;
    v8 = v36;
    if ( v36 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v37, 0LL, 0, v36, 0x471u, 0LL);
      goto LABEL_16;
    }
    v38 = 0LL;
    v39 = *((_QWORD *)v73 + 5);
    v40 = *(_DWORD *)(v39 + 368);
    if ( v40 )
    {
      v38 = *(_QWORD *)(*(_QWORD *)(v39 + 344) + 8LL * (unsigned int)(v40 - 1));
    }
    *(_BYTE *)(v38 + 74) = 1;
    ++dword_1803E59F8;
    ++dword_1803E5ABC;
    if ( (float)(*((float *)this + 6) - *(float *)v13) > (float)SLODWORD(lpMem[0])
      || (float)(*((float *)this + 7) - *((float *)this + 5)) > (float)SHIDWORD(lpMem[0]) )
    {
      *(_QWORD *)&v81 = 0x600000003LL;
      LODWORD(v82) = 1;
      v56 = CDrawingContext::PushRenderOptionsInternal((__int64)v73, 0LL, (const struct MilRenderOptions *)&v81, 1);
      v72 = v56;
      v8 = v56;
      if ( v56 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v57, 0LL, 0, v56, 0x48Cu, 0LL);
LABEL_48:
        CDrawingContext::EndFrame(v73);
        if ( v71 )
        {
          (*(void (__fastcall **)(__int64 *, _QWORD))(*this[1] + 24))(this[1], DisplayId::None);
        }
        goto LABEL_16;
      }
      v9 = 1;
    }
    v41 = v9;
    if ( (*(_DWORD *)((*this)[18] + 96) & 0x400) != 0
      && (*(float *)&v75 < 0.40000001 || *((float *)&v76 + 1) < 0.40000001) )
    {
      *(_QWORD *)&v81 = 0LL;
      DWORD2(v81) = PixelAlign((float)(*((float *)&v80 + 2) - *(float *)&v80) * 0.5, 1);
      HIDWORD(v81) = PixelAlign((float)(*((float *)&v80 + 3) - *((float *)&v80 + 1)) * 0.5, 1);
      v60 = CDrawingContext::PushLinearInterpolationLayer(v73, (__int64)&v81, &v86);
      v72 = v60;
      v8 = v60;
      if ( v60 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v61, 0LL, 0, v60, 0x4A3u, 0LL);
        goto LABEL_46;
      }
      v16 = 1;
      v41 = 0;
    }
    v42 = v73;
    v43 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(**this + 232))(*this, &v80);
    v44 = *this;
    v45 = (COcclusionContext *)v43;
    *(_QWORD *)&v82 = 0LL;
    v81 = v80;
    v46 = (struct CVisualTree *)(*(__int64 (__fastcall **)(__int64 *))(*v44 + 216))(v44);
    v47 = CDrawingContext::DrawVisualTree(v42, v46, (__int64)&v81, v45, 2, v41, 0LL);
    v72 = v47;
    v8 = v47;
    if ( v47 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v48, 0LL, 0, v47, 0x4B9u, 0LL);
    }
    else
    {
      if ( v16 )
      {
        v16 = 0;
        v62 = CDrawingContext::PopLayerInternal((__int64)v73);
        v72 = v62;
        v8 = v62;
        if ( v62 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v63, 0LL, 0, v62, 0x4BEu, 0LL);
LABEL_46:
          if ( v9 )
          {
            CDrawingContext::PopRenderOptionsInternal(v73, 1);
          }
          goto LABEL_48;
        }
      }
      if ( v9 )
      {
        v9 = 0;
        CDrawingContext::PopRenderOptionsInternal(v73, 1);
      }
      if ( g_LockAndReadCVI )
      {
        v64 = (char *)v11 + *(int *)(*((_QWORD *)v11 + 1) + 16LL) + 8;
        (*(void (__fastcall **)(char *, unsigned __int64))(*(_QWORD *)v64 + 24LL))(
          v64,
          ((unsigned __int64)v73 + 24) & -(__int64)(v73 != 0LL));
      }
      FrameContainsMonitorSpecificContent = CDrawingContext::GetFrameContainsMonitorSpecificContent(v73);
      v50 = this[1];
      v71 = !FrameContainsMonitorSpecificContent;
      v51 = *v50;
      LOBYTE(v51) = *(_BYTE *)(v52 + 8092);
      (*(void (__fastcall **)(__int64 *, __int64))(*v50 + 32))(v50, v51);
      v53 = g_pComposition;
      if ( !*((_BYTE *)g_pComposition + 1274) || (v54 = 1, !*((_BYTE *)v73 + 8095)) )
      {
        v54 = 0;
      }
      *((_BYTE *)this + 56) = v54;
      *((_BYTE *)this + 57) = 0;
      this[5] = (__int64 *)*((_QWORD *)v53 + 76);
      this[6] = (__int64 *)GetCurrentFrameId();
    }
    if ( v16 )
    {
      CDrawingContext::PopLayerInternal((__int64)v73);
    }
    goto LABEL_46;
  }
LABEL_16:
  if ( dword_1803E3760 && (*(unsigned __int8 (__fastcall **)(__int64 *))(**this + 208))(*this) && v8 < 0 )
  {
    v65 = (__int64)*this;
    v66 = (void **)DwmDbg::DbgString::DbgString((char **)&v86, word_18033C470);
    DwmDbg::DbgString::ConvertHR(v67, (char **)lpMem, &v72);
    v68 = lpMem[0];
    v69 = (void **)DwmDbg::DbgString::DbgString((char **)&v80, "BVI-FailedRenderWalk-%s", (const char *)lpMem[0]);
    CBackdropVisualImage::LogEtwEvent(v65, v69, v66);
    if ( v68 )
    {
      operator delete(v68);
    }
    v8 = v72;
  }
  if ( v11 )
  {
    v18 = (char *)v11 + *(int *)(*((_QWORD *)v11 + 1) + 4LL) + 8;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  if ( v73 )
  {
    (*(void (__fastcall **)(CDrawingContext *))(*(_QWORD *)v73 + 16LL))(v73);
  }
  return (unsigned int)v8;
}
