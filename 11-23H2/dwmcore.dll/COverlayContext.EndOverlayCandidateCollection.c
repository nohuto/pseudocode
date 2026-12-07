/*
 * XREFs of ?EndOverlayCandidateCollection@COverlayContext@@QEAAJPEBVCVisualTree@@AEBVCDirtyRegion@@@Z
 * Callers:
 *     ?CalcOcclusionAndCollectOverlayCandidates@CDesktopTree@@QEAAJXZ
 * Callees:
 *     ??$emplace@VOverlayPlaneInfo@COverlayContext@@@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@VOverlayPlaneInfo@COverlayContext@@@1@V?$basic_iterator@$$CBVOverlayPlaneInfo@COverlayContext@@@1@VOverlayPlaneInfo@COverlayContext@@@Z
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ??0OverlayPlaneInfo@COverlayContext@@QEAA@AEBV01@@Z
 *     ??4MonitorData@CCursorState@@QEAAAEAU01@$$QEAU01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?clear@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?ComparePlaneAttributes@COverlayContext@@CAXAEBUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@0PEA_N1@Z
 *     ?CopyTransientProperties@OverlayPlaneInfo@COverlayContext@@QEAAXAEBV12@@Z
 *     ?DoesIntersect@CDirtyRegion@@QEBA_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?EnsureHardwareOverlayCleared@CCursorState@@AEAAXPEAUMonitorData@1@@Z
 *     ?erase@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@VOverlayPlaneInfo@COverlayContext@@@2@V?$basic_iterator@$$CBVOverlayPlaneInfo@COverlayContext@@@2@@Z
 *     ?FindMonitorData@CCursorState@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UMonitorData@CCursorState@@@std@@@std@@@std@@U_LUID@@I@Z
 *     ?FindOverlayCandidateIndex@COverlayContext@@AEBAHPEBVCVisual@@PEBVCCompositionSurfaceInfo@@_K@Z
 *     ?GetOcclusionInfo@CVisual@@QEBAPEAVCOcclusionInfo@@PEBVCVisualTree@@AEBVCBackdropVisualImageKey@@@Z
 *     ?InternalRelease@CResource@@IEAAKXZ
 *     ?IsCompatibleOutputScaling@COverlayContext@@AEAA_NAEBVCMILMatrix@@@Z
 *     ?IsOccluded@COcclusionContext@@QEBA_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@H_N@Z
 *     ?IsRevokable@COverlayContext@@AEBA_NAEBVOverlayPlaneInfo@1@@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0d_EventWriteTransfer
 *     McTemplateU0xd_EventWriteTransfer
 *     McTemplateU0xq_EventWriteTransfer
 */

__int64 __fastcall COverlayContext::EndOverlayCandidateCollection(
        COverlayContext *this,
        const struct CVisualTree *a2,
        const struct CDirtyRegion *a3)
{
  __int64 v4; // rax
  char *v5; // r15
  __int64 *v6; // rsi
  unsigned int v7; // r14d
  CMILMatrix *v8; // r13
  __int64 v9; // rbx
  __int64 v10; // r15
  struct CCursorState::MonitorData *v11; // r13
  CMILMatrix *v12; // r12
  unsigned int v13; // r14d
  __int64 v14; // rax
  CResource *v15; // rcx
  __int64 v17; // rcx
  __int64 v18; // rbx
  struct COcclusionInfo *OcclusionInfo; // r12
  struct MilRectF *v20; // rdx
  int v21; // eax
  unsigned __int8 IsOccluded; // al
  __int64 v23; // rdx
  unsigned __int8 v24; // r12
  __int64 i; // rax
  int OverlayCandidateIndex; // eax
  __int64 v27; // r14
  int v28; // r14d
  __int64 v29; // rdx
  _DWORD *v30; // rcx
  COverlayContext::OverlayPlaneInfo *v31; // rax
  __int64 v32; // rbx
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rsi
  __int64 v37; // rbx
  unsigned int v38; // r15d
  __int64 *v39; // rax
  __int64 v40; // r14
  struct CCursorState::MonitorData *v41; // rbx
  CCursorState *v42; // rcx
  __int64 v43; // r15
  __int64 j; // rsi
  std::_Ref_count_base *v45; // rcx
  __int64 v46; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v47; // [rsp+28h] [rbp-D8h] BYREF
  CMILMatrix *v48; // [rsp+30h] [rbp-D0h]
  struct CVisualTree *v49; // [rsp+38h] [rbp-C8h]
  _BYTE v50[224]; // [rsp+40h] [rbp-C0h] BYREF
  struct CCursorState::MonitorData *v51[2]; // [rsp+120h] [rbp+20h] BYREF
  __int128 v52; // [rsp+130h] [rbp+30h] BYREF

  v51[0] = a3;
  v49 = a2;
  v4 = 0LL;
  if ( g_pComposition )
  {
    v4 = *((_QWORD *)g_pComposition + 62);
  }
  v5 = (char *)a3 + 16;
  if ( *((_QWORD *)a3 + 5) != v4 )
  {
    v5 = 0LL;
  }
  if ( *((_BYTE *)this + 11302) && v5 )
  {
    if ( *((int *)this + 2772) > 0 )
    {
      v17 = *((_QWORD *)this + 1382);
      if ( v17 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v17 + 112LL))(v17) )
        {
          detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::clear((__int64 *)this + 11);
        }
      }
    }
    v6 = (__int64 *)((char *)this + 88);
    v48 = (CMILMatrix *)((*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 160LL))(*(_QWORD *)this) + 116);
    v7 = 0;
    v8 = v48;
    while ( v7 < -1227133513 * (unsigned int)((__int64)(*((_QWORD *)this + 12) - *((_QWORD *)this + 11)) >> 5) )
    {
      v18 = 224LL * v7;
      OcclusionInfo = CVisual::GetOcclusionInfo(
                        *(CVisual **)(*v6 + v18 + 8),
                        v49,
                        (const struct CBackdropVisualImageKey *)&CBackdropVisualImageKey::sc_NoBVIKey);
      if ( !OcclusionInfo )
      {
        goto LABEL_31;
      }
      v20 = (struct MilRectF *)(v18 + *v6 + 144);
      v52 = 0LL;
      CMILMatrix::Transform2DBoundsHelper<0>(v8, v20, (float *)&v52);
      v21 = (*(__int64 (__fastcall **)(struct COcclusionInfo *))(*(_QWORD *)OcclusionInfo + 16LL))(OcclusionInfo);
      IsOccluded = COcclusionContext::IsOccluded((__int64)v5, (float *)&v52, v21, 0LL);
      v24 = IsOccluded;
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
      {
        McTemplateU0xd_EventWriteTransfer(*v6, v23, *(_QWORD *)(*(_QWORD *)(v18 + *v6 + 16) + 40LL), IsOccluded);
      }
      if ( v24 )
      {
LABEL_36:
        *(_QWORD *)&v52 = v18 + *v6;
        detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::erase(
          (__int64 *)this + 11,
          &v47,
          (__int64 *)&v52);
      }
      else
      {
LABEL_31:
        for ( i = *((_QWORD *)this + 913); i != *((_QWORD *)this + 914); i += 224LL )
        {
          if ( *(_QWORD *)(v18 + *v6 + 16) == *(_QWORD *)(i + 16) && *(_QWORD *)(v18 + *v6 + 8) != *(_QWORD *)(i + 8) )
          {
            goto LABEL_36;
          }
        }
        ++v7;
      }
    }
    v9 = *((_QWORD *)this + 913);
    v10 = *((_QWORD *)this + 914);
    v11 = v51[0];
    v12 = v48;
    while ( v9 != v10 )
    {
      OverlayCandidateIndex = COverlayContext::FindOverlayCandidateIndex(
                                this,
                                *(const struct CVisual **)(v9 + 8),
                                *(const struct CCompositionSurfaceInfo **)(v9 + 16),
                                *(_QWORD *)(v9 + 24));
      if ( OverlayCandidateIndex == -1 )
      {
        *(_OWORD *)v51 = 0LL;
        CMILMatrix::Transform2DBoundsHelper<0>(v12, (struct MilRectF *)(v9 + 144), (float *)v51);
        if ( !CDirtyRegion::DoesIntersect((__int64)v11, (float *)v51) )
        {
          v28 = -1227133513 * ((__int64)(*((_QWORD *)this + 12) - *((_QWORD *)this + 11)) >> 5) - 1;
          if ( -1227133513 * (unsigned int)((__int64)(*((_QWORD *)this + 12) - *((_QWORD *)this + 11)) >> 5) )
          {
            v29 = v28;
            v30 = (_DWORD *)(224LL * v28 + *v6 + 208);
            do
            {
              if ( *((_BYTE *)v30 - 28) && *v30 < *(_DWORD *)(v9 + 208) )
              {
                break;
              }
              --v28;
              --v29;
              v30 -= 56;
            }
            while ( v29 != -1 );
          }
          v31 = COverlayContext::OverlayPlaneInfo::OverlayPlaneInfo(
                  (COverlayContext::OverlayPlaneInfo *)v50,
                  (const struct COverlayContext::OverlayPlaneInfo *)v9);
          v51[0] = (struct CCursorState::MonitorData *)(*v6 + 224 * (v28 + 1LL));
          detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::emplace<COverlayContext::OverlayPlaneInfo>(
            (__int64 *)this + 11,
            &v47,
            v51,
            (__int64)v31,
            v46);
        }
      }
      else
      {
        v27 = 224LL * OverlayCandidateIndex;
        COverlayContext::OverlayPlaneInfo::CopyTransientProperties(
          (COverlayContext::OverlayPlaneInfo *)(v27 + *v6),
          (const struct COverlayContext::OverlayPlaneInfo *)v9);
        COverlayContext::ComparePlaneAttributes(
          (const struct DXGI_MULTIPLANE_OVERLAY_ATTRIBUTES *)(v27 + *v6 + 32),
          (const struct DXGI_MULTIPLANE_OVERLAY_ATTRIBUTES *)(v9 + 32),
          (bool *)&v46,
          (bool *)&v46 + 1);
        *(_BYTE *)(v27 + *v6 + 181) |= v46;
        if ( *(_BYTE *)(v27 + *v6 + 182) && !BYTE1(v46) )
        {
          *(_BYTE *)(v27 + *v6 + 182) = 0;
        }
      }
      v9 += 224LL;
    }
    v13 = 0;
    while ( 1 )
    {
      if ( v13 >= -1227133513 * (unsigned int)((__int64)(*((_QWORD *)this + 12) - *((_QWORD *)this + 11)) >> 5) )
      {
        v14 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 160LL))(*(_QWORD *)this);
        *((_BYTE *)this + 11306) = COverlayContext::IsCompatibleOutputScaling(
                                     this,
                                     (const struct CMILMatrix *)(v14 + 48));
        goto LABEL_15;
      }
      v32 = 224LL * v13;
      if ( COverlayContext::IsRevokable((__int64 **)this, (const struct COverlayContext::OverlayPlaneInfo *)(*v6 + v32)) )
      {
        if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(v32 + *v6 + 16) + 168LL))(*(_QWORD *)(v32 + *v6 + 16)) )
        {
          break;
        }
      }
      v34 = *v6;
      if ( *(_BYTE *)(v32 + *v6 + 180) || *(_BYTE *)(v32 + v34 + 178) )
      {
        ++v13;
      }
      else
      {
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
        {
          McTemplateU0xq_EventWriteTransfer(
            *(unsigned int *)(*(_QWORD *)(v32 + v34 + 16) + 40LL),
            &EVTDESC_DISPLAYSURFACE_REJECTCANDIDATE,
            *(unsigned int *)(*(_QWORD *)(v32 + v34 + 16) + 40LL) | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)(*(_QWORD *)(v32 + v34 + 16) + 40LL)) << 32),
            6);
        }
LABEL_60:
        v51[0] = (struct CCursorState::MonitorData *)(v32 + *v6);
        detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::erase(
          (__int64 *)this + 11,
          &v47,
          (__int64 *)v51);
      }
    }
    v33 = *v6;
    if ( *(_BYTE *)(v32 + *v6 + 180) )
    {
      *((_BYTE *)this + 11310) = 1;
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
    {
      McTemplateU0xq_EventWriteTransfer(
        *(unsigned int *)(*(_QWORD *)(v32 + v33 + 16) + 40LL),
        &EVTDESC_DISPLAYSURFACE_REJECTCANDIDATE,
        *(unsigned int *)(*(_QWORD *)(v32 + v33 + 16) + 40LL) | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)(*(_QWORD *)(v32 + v33 + 16) + 40LL)) << 32),
        5);
    }
    goto LABEL_60;
  }
  if ( *((_QWORD *)this + 914) != *((_QWORD *)this + 913) || *((_BYTE *)this + 11025) || *((_QWORD *)this + 1396) )
  {
    *((_BYTE *)this + 11306) = 0;
    *((_BYTE *)this + 11310) = 1;
  }
LABEL_15:
  *((_BYTE *)this + 11302) = 0;
  **((_DWORD **)this + 1397) = 0;
  *((_BYTE *)this + 11311) = 0;
  *((_DWORD *)this + 2818) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this + 11248, 0x10u);
  if ( !*((_BYTE *)this + 11312) && *((_QWORD *)this + 1379) )
  {
    v35 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 176LL))(*(_QWORD *)this);
    v36 = v35;
    if ( v35 )
    {
      v37 = *((_QWORD *)this + 1379);
      v38 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v35 + 56LL))(v35);
      v39 = (__int64 *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v36 + 48LL))(v36, &v47);
      v40 = *(_QWORD *)(v37 + 720);
      if ( v40 )
      {
        CCursorState::FindMonitorData(*(_QWORD *)(v37 + 720), v51, *v39, v38);
        v41 = v51[0];
        if ( v51[0] != *(struct CCursorState::MonitorData **)(v40 + 88) )
        {
          EnterCriticalSection(&g_CursorManager);
          CCursorState::EnsureHardwareOverlayCleared(v42, v41);
          v43 = *(_QWORD *)(v40 + 88);
          for ( j = (__int64)v41 + 144; j != v43; j += 144LL )
          {
            CCursorState::MonitorData::operator=(j - 144, j);
          }
          v45 = *(std::_Ref_count_base **)(*(_QWORD *)(v40 + 88) - 40LL);
          if ( v45 )
          {
            std::_Ref_count_base::_Decref(v45);
          }
          *(_QWORD *)(v40 + 88) -= 144LL;
          LeaveCriticalSection(&g_CursorManager);
        }
      }
    }
    v15 = (CResource *)*((_QWORD *)this + 1379);
    *((_QWORD *)this + 1379) = 0LL;
    if ( v15 )
    {
      CResource::InternalRelease(v15);
    }
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
  {
    McTemplateU0d_EventWriteTransfer((__int64)v15, &EVTDESC_OVERLAY_CANDIDATECOLLECTION_Stop, 0LL);
  }
  return 0LL;
}
