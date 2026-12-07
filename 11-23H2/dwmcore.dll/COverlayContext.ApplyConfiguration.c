/*
 * XREFs of ?ApplyConfiguration@COverlayContext@@QEAAJAEBVCDirtyRegion@@PEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@PEA_N2@Z
 * Callers:
 *     ?Render@CDDisplayRenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 *     ?Render@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEBVCVisual@@@?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@QEAAPEAPEBVCVisual@@QEAPEBV2@AEBQEBV2@@Z
 *     ??$_Emplace_reallocate@PEBVCVisual@@@?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@QEAAPEAPEBVCVisual@@QEAPEBV2@$$QEAPEBV2@@Z
 *     ??0CDirectFlipInfo@@QEAA@AEBV0@@Z
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$shared_ptr@UShapeData@CCursorState@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?Activate@CDirectFlipInfo@@QEAAJXZ
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?ClearDirectFlip@COverlayContext@@AEAAXXZ
 *     ?DoesIntersectUnsafe@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?EnsureIndependentFlipState@COverlayContext@@AEAAJPEAVOverlayPlaneInfo@1@_N@Z
 *     ?GetEffectiveDirectFlipMode@COverlayContext@@QEBA?AW4Enum@DirectFlipMode@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RenderingRealizationChanged@CDirectFlipInfo@@QEBA_NXZ
 *     ?reset@?$shared_ptr@VCRegion@@@std@@QEAAXXZ
 *     ?Reset@COverlayContext@@QEAAXXZ
 *     ?UseSyncIntervalAndAllowTearing@CDirectFlipInfo@@QEBA_NPEAVIOverlaySwapChain@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0xq_EventWriteTransfer
 */

__int64 __fastcall COverlayContext::ApplyConfiguration(
        COverlayContext *this,
        __int64 a2,
        _QWORD *a3,
        _BYTE *a4,
        _BYTE *a5)
{
  __int64 v6; // rcx
  char v9; // r15
  float *v10; // rcx
  unsigned int v11; // r8d
  int v12; // r8d
  unsigned int v13; // r9d
  char v14; // r13
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  _QWORD *v18; // r8
  __int64 v19; // rbx
  __int64 v20; // r12
  __int64 v21; // r14
  __int64 v22; // rax
  __int64 v23; // r12
  CDirectFlipInfo **v24; // rbx
  CDirectFlipInfo *v25; // rcx
  __int64 v26; // r14
  int v27; // ebx
  __int64 v29; // rbp
  __int64 v30; // rcx
  char v31; // bp
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // r14
  __int64 v35; // rcx
  int v36; // eax
  CDirectFlipInfo *v37; // rax
  __int64 v38; // rcx
  CDirectFlipInfo *v39; // rax
  __int64 v40; // r8
  __int64 (__fastcall ***v41)(_QWORD, _BYTE *); // rcx
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rcx
  int v45; // ebx
  __int64 v46; // rax
  char v47; // r15
  char v48; // r13
  __int64 v49; // rbx
  __int64 i; // rax
  _BYTE *v51; // rax
  int v52; // eax
  __int64 *v53; // rcx
  CDirectFlipInfo *v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // r8
  struct IOverlaySwapChain *v57; // rax
  __int64 v58; // rcx
  __int64 v59; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v60[88]; // [rsp+40h] [rbp-58h] BYREF
  char v61; // [rsp+A0h] [rbp+8h]
  unsigned int v62; // [rsp+A0h] [rbp+8h]
  __int64 v63; // [rsp+A8h] [rbp+10h]

  v6 = *(_QWORD *)this;
  v61 = 0;
  *a5 = 0;
  v9 = 0;
  *a4 = 0;
  v10 = (float *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 160LL))(v6) + 4);
  if ( !*(_BYTE *)(a2 + 4420) )
  {
    v11 = 0;
    if ( !*(_DWORD *)(a2 + 2820) )
    {
LABEL_22:
      v14 = 0;
      goto LABEL_5;
    }
    while ( !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::DoesIntersectUnsafe(
               v10,
               (float *)(16LL * v11 + a2 + 2660)) )
    {
      v11 = v12 + 1;
      if ( v11 >= v13 )
      {
        goto LABEL_22;
      }
    }
  }
  v14 = 1;
LABEL_5:
  v15 = *(_QWORD *)this + 8LL + *(int *)(*(_QWORD *)(*(_QWORD *)this + 8LL) + 12LL);
  v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
  v19 = *((_QWORD *)this + 913);
  v20 = v16;
  v21 = *((_QWORD *)this + 914);
  while ( v19 != v21 )
  {
    LOBYTE(v17) = 1;
    (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(v19 + 16) + 216LL))(
      *(_QWORD *)(v19 + 16),
      v17,
      1LL,
      v20);
    if ( !*(_BYTE *)(v19 + 181)
      && (!(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(v19 + 16) + 320LL))(*(_QWORD *)(v19 + 16))
       || (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(v19 + 16) + 328LL))(*(_QWORD *)(v19 + 16))) )
    {
      v17 = a3[1];
      v18 = (_QWORD *)(v19 + 8);
      if ( v17 == a3[2] )
      {
        std::vector<CVisual const *>::_Emplace_reallocate<CVisual const * const &>(a3, (_BYTE *)v17, v18);
      }
      else
      {
        *(_QWORD *)v17 = *v18;
        a3[1] += 8LL;
      }
    }
    v19 += 224LL;
  }
  v22 = *((_QWORD *)this + 1379);
  v23 = 0LL;
  if ( v22 )
  {
    v30 = *(_QWORD *)(v22 + 720);
    if ( !*(_QWORD *)(v30 + 256) && !*(_BYTE *)(v30 + 107) )
    {
      v17 = a3[1];
      v59 = *((_QWORD *)this + 1379);
      if ( v17 == a3[2] )
      {
        std::vector<CVisual const *>::_Emplace_reallocate<CVisual const *>(a3, (_BYTE *)v17, &v59);
      }
      else
      {
        *(_QWORD *)v17 = v22;
        a3[1] += 8LL;
      }
    }
  }
  v24 = (CDirectFlipInfo **)((char *)this + 11168);
  if ( *((int *)this + 2772) > 0 )
  {
    v17 = (__int64)*v24;
    v9 = 1;
    if ( *v24
      && *(_QWORD *)(v17 + 8) == *((_QWORD *)this + 1381)
      && *(_QWORD *)(v17 + 16) == *((_QWORD *)this + 1382)
      && *(_QWORD *)(v17 + 24) == *((_QWORD *)this + 1383)
      && (*(_DWORD *)(v17 + 52) == 1) == (*((_DWORD *)this + 2773) == 1) )
    {
      v31 = 1;
      v61 = 1;
    }
    else
    {
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1382) + 128LL))(*((_QWORD *)this + 1382)) )
      {
        goto LABEL_70;
      }
      v31 = 0;
    }
    if ( *((_QWORD *)this + 914) == *((_QWORD *)this + 913)
      && !*((_DWORD *)this + 2820)
      && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1382) + 152LL))(*((_QWORD *)this + 1382)) )
    {
      v32 = *((_QWORD *)this + 1382);
      v59 = 0LL;
      v33 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v32 + 48LL))(v32);
      if ( v33 )
      {
        v34 = v33 + *(int *)(*(_QWORD *)(v33 + 8) + 4LL);
        if ( v59 )
        {
          v35 = v59 + 8 + *(int *)(*(_QWORD *)(v59 + 8) + 4LL);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
        }
        (**(void (__fastcall ***)(__int64, GUID *, __int64 *))(v34 + 8))(
          v34 + 8,
          &GUID_302508ed_c63d_40f8_af07_af5881d2df95,
          &v59);
      }
      if ( v59 && (**(unsigned __int8 (__fastcall ***)(__int64))v59)(v59) )
      {
        v9 = 0;
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
        {
          McTemplateU0xq_EventWriteTransfer(
            *(unsigned int *)(*((_QWORD *)this + 1382) + 40LL),
            &EVTDESC_ADVANCED_DIRECTFLIP_CANCEL,
            *(unsigned int *)(*((_QWORD *)this + 1382) + 40LL) | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)(*((_QWORD *)this + 1382) + 40LL)) << 32),
            0);
        }
        goto LABEL_69;
      }
      if ( *((int *)this + 2773) >= 3 )
      {
        if ( v31
          && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)*v24 + 2) + 320LL))(*((_QWORD *)*v24 + 2)) )
        {
          goto LABEL_64;
        }
        if ( *((_BYTE *)this + 11304) )
        {
          v9 = 0;
          if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
          {
            McTemplateU0xq_EventWriteTransfer(
              *(unsigned int *)(*((_QWORD *)this + 1382) + 40LL),
              &EVTDESC_ADVANCED_DIRECTFLIP_CANCEL,
              *(unsigned int *)(*((_QWORD *)this + 1382) + 40LL) | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)(*((_QWORD *)this + 1382) + 40LL)) << 32),
              2);
          }
          goto LABEL_69;
        }
      }
      if ( !v31 )
      {
LABEL_69:
        wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v59);
        goto LABEL_9;
      }
LABEL_64:
      if ( !CDirectFlipInfo::RenderingRealizationChanged(*v24) )
      {
        v36 = *((_DWORD *)this + 2773);
        if ( v36 >= 3 && v36 != 4 )
        {
          v9 = 0;
          if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
          {
            McTemplateU0xq_EventWriteTransfer(
              *(unsigned int *)(*((_QWORD *)this + 1382) + 40LL),
              &EVTDESC_ADVANCED_DIRECTFLIP_CANCEL,
              *(unsigned int *)(*((_QWORD *)this + 1382) + 40LL) | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)(*((_QWORD *)this + 1382) + 40LL)) << 32),
              1);
          }
        }
      }
      goto LABEL_69;
    }
LABEL_70:
    v9 = 0;
  }
LABEL_9:
  if ( *v24 && (*((_DWORD *)*v24 + 12) != 3 || v14 && (!v9 || !v61)) )
  {
    COverlayContext::ClearDirectFlip(this, v17, (__int64)v18);
    *((_BYTE *)this + 11310) = 1;
  }
  if ( !*v24 && v9 )
  {
    *v24 = 0LL;
    v37 = (CDirectFlipInfo *)DefaultHeap::Alloc(0x80uLL);
    if ( !v37 || (v39 = CDirectFlipInfo::CDirectFlipInfo(v37, (COverlayContext *)((char *)this + 11040))) == 0LL )
    {
      v27 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(v38, 0LL, 0, 0x8007000E, 0x16u, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(v44, 0LL, 0, 0x8007000E, 0x2B3u, 0LL);
      goto LABEL_16;
    }
    *((_DWORD *)v39 + 12) = 2;
    *v24 = v39;
    if ( *((int *)v39 + 13) >= 3 )
    {
      *((_BYTE *)this + 11310) = 1;
    }
    LOBYTE(v40) = 1;
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)v39 + 2) + 408LL))(*((_QWORD *)v39 + 2), 1LL, v40);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
    {
      v41 = (__int64 (__fastcall ***)(_QWORD, _BYTE *))(*(_QWORD *)this
                                                      + 8LL
                                                      + *(int *)(*(_QWORD *)(*(_QWORD *)this + 8LL) + 12LL));
      v42 = (**v41)(v41, v60);
      McTemplateU0xq_EventWriteTransfer(v43, &EVTDESC_ETWGUID_DIRECTFLIP_TRANSITIONEVENT, *(unsigned int *)(v42 + 8), 1);
    }
  }
  v25 = *v24;
  if ( !*v24 )
  {
    v26 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)this + 914) - *((_QWORD *)this + 913)) >> 5);
    v62 = 0;
    if ( !(_DWORD)v26 )
    {
LABEL_14:
      if ( *a5 && *((_BYTE *)this + 11024) )
      {
        for ( i = *((_QWORD *)this + 913); i != *((_QWORD *)this + 914); i += 224LL )
        {
          if ( *(_BYTE *)(i + 181) )
          {
            v51 = a4;
            goto LABEL_112;
          }
        }
      }
      goto LABEL_15;
    }
    v29 = 0LL;
    while ( 1 )
    {
      v63 = *((_QWORD *)this + 913);
      v45 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v63 + v29 + 16) + 336LL))(*(_QWORD *)(v63 + v29 + 16));
      v46 = *((_QWORD *)this + 913);
      v47 = 1;
      v48 = 0;
      if ( *(_DWORD *)(v46 + v29 + 208) == ++v62
        && (!*(_BYTE *)(v46 + v29 + 181) || v45 >= 3 && *(_BYTE *)(v46 + v29 + 182)) )
      {
        if ( v45 != -1 && !CCommonRegistryData::m_fDisableIndependentFlip )
        {
          goto LABEL_93;
        }
      }
      else
      {
        v48 = 1;
      }
      v47 = 0;
LABEL_93:
      COverlayContext::EnsureIndependentFlipState(this, (struct COverlayContext::OverlayPlaneInfo *)(v46 + v23), v47);
      if ( v47
        && v45 == 2
        && (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v63 + v29 + 16) + 344LL))(*(_QWORD *)(v63 + v29 + 16)) == *((_QWORD *)g_pComposition + 62) )
      {
        *a5 = 1;
      }
      if ( v48
        || (!v47 || v45 < 3)
        && (v49 = *((_QWORD *)this + 913),
            *(_DWORD *)(v49 + v29 + 216) != (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v49 + v29 + 16)
                                                                                   + 288LL))(*(_QWORD *)(v49 + v29 + 16))) )
      {
        *(_BYTE *)(*((_QWORD *)this + 913) + v29 + 184) = 1;
      }
      v23 += 224LL;
      v29 += 224LL;
      if ( v62 >= (unsigned int)v26 )
      {
        goto LABEL_14;
      }
    }
  }
  if ( v9 )
  {
    v52 = *((_DWORD *)this + 2773);
    *((_DWORD *)v25 + 13) = v52;
    v53 = (__int64 *)((char *)v25 + 32);
    if ( v52 < 3 )
    {
      std::shared_ptr<CRegion>::reset(v53);
    }
    else
    {
      std::shared_ptr<CCursorState::ShapeData>::operator=(v53, (_QWORD *)this + 1384);
    }
  }
  v54 = *v24;
  if ( *((int *)*v24 + 13) >= 3 && v14 )
  {
    *((_BYTE *)this + 11310) = 1;
  }
  if ( (int)CDirectFlipInfo::Activate(v54) < 0 )
  {
    COverlayContext::ClearDirectFlip(this, v55, v56);
    *((_BYTE *)this + 11310) = 1;
    goto LABEL_15;
  }
  if ( !CDirectFlipInfo::RenderingRealizationChanged(*v24) )
  {
LABEL_15:
    v27 = 0;
    goto LABEL_16;
  }
  v57 = (struct IOverlaySwapChain *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 176LL))(*(_QWORD *)this);
  if ( CDirectFlipInfo::UseSyncIntervalAndAllowTearing(*v24, v57) )
  {
    *a4 = 1;
    goto LABEL_111;
  }
  if ( *((_BYTE *)*v24 + 122)
    && (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)*v24 + 2) + 336LL))(*((_QWORD *)*v24 + 2)) == 2 )
  {
LABEL_111:
    v51 = a5;
LABEL_112:
    *v51 = 1;
    goto LABEL_15;
  }
  v27 = 0;
  if ( (unsigned int)COverlayContext::GetEffectiveDirectFlipMode((__int64)this) == 1 )
  {
    *((_BYTE *)this + 11310) = 1;
  }
LABEL_16:
  if ( *((_DWORD *)this + 2772) != 1 && *((_DWORD *)this + 2772) != 2 )
  {
    if ( *((_DWORD *)this + 2772) != 3 )
    {
      goto LABEL_19;
    }
    LOBYTE(v18) = *((_BYTE *)this + 11165);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**((_QWORD **)this + 1382) + 248LL))(
      *((_QWORD *)this + 1382),
      *((_QWORD *)this + 1383),
      v18);
    *((_DWORD *)this + 2772) = 2;
    *((_BYTE *)this + 11164) = 0;
  }
  *((_QWORD *)this + 1380) = 0LL;
  *((_QWORD *)this + 1381) = 0LL;
  v58 = *((_QWORD *)this + 1382);
  *((_QWORD *)this + 1382) = 0LL;
  if ( v58 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
  }
  std::shared_ptr<CRegion>::reset((_QWORD *)this + 1384);
  *(_QWORD *)((char *)this + 11108) = 0LL;
  *((_QWORD *)this + 1383) = 0LL;
  *((_DWORD *)this + 2774) = 0;
  *((_DWORD *)this + 2786) = 0;
  *((_QWORD *)this + 1394) = 0LL;
  *((_BYTE *)this + 11160) = 0;
  *((_WORD *)this + 5581) = 256;
  *((_BYTE *)this + 11164) = 0;
LABEL_19:
  *((_DWORD *)this + 2772) = 0;
  if ( v27 < 0 )
  {
    COverlayContext::Reset(this);
  }
  return (unsigned int)v27;
}
