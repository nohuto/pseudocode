/*
 * XREFs of ?Compute@COcclusionContext@@IEAAJPEBVCVisualTree@@AEBV?$span@$$CBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@MAEBV?$span@PEAVCOverlayContext@@$0?0@4@@Z
 * Callers:
 *     ?CalcOcclusion@CVisualTree@@UEBAJAEBV?$span@$$CBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@PEAVCOcclusionContext@@M@Z
 *     ?CalcOcclusionAndCollectOverlayCandidates@CDesktopTree@@QEAAJXZ
 * Callees:
 *     ??$WalkSubtree@VCOcclusionContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCOcclusionContext@@W4WalkReason@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ??_GCVisualTreePath@@QEAAPEAXI@Z
 *     ??ACPtrArrayBase@@IEBA_K_K@Z
 *     ?CheckOverlayCandidateCollectionEnabled@COcclusionContext@@AEAAXXZ
 *     ?GetBounds@CVisualTree@@QEBAAEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?GetCount@CPtrArrayBase@@IEBA_KXZ
 *     ?GetCurrent@CThreadContext@@SAJPEAPEAV1@@Z
 *     ?Inflate@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEAAXMM@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reserve_region@?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUVisualTreePathUnit@CVisualTreePath@@_K0@Z
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     ?terminate@details@gsl@@YAXXZ
 *     ?UpdateDeviceRect@CZOrderedRect@@QEAAXPEBVCMILMatrix@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0xq_EventWriteTransfer
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall COcclusionContext::Compute(COcclusionContext *this, __int64 a2, _QWORD *a3, float a4, _OWORD *a5)
{
  float v9; // xmm6_4
  bool v10; // r12
  char v11; // dl
  unsigned int v12; // ebp
  __int64 v13; // r8
  gsl::details *v14; // rcx
  __int64 v15; // r9
  __int128 *Bounds; // rax
  __int64 v17; // rdx
  int v18; // r8d
  __int64 v19; // r9
  float v20; // xmm0_4
  float v21; // xmm3_4
  float v22; // xmm0_4
  float v23; // xmm1_4
  float v24; // xmm2_4
  float v25; // xmm0_4
  __int64 v26; // rax
  __int64 v27; // rax
  unsigned __int64 *v28; // rsi
  __int64 Count; // rax
  __int64 v30; // r9
  unsigned __int64 v31; // rdx
  HANDLE ProcessHeap; // rax
  __int64 *v33; // rax
  __int64 *v34; // rbx
  char *v35; // rax
  CVisualTreePath **v36; // rax
  CVisualTreePath *v37; // rcx
  signed __int32 v38; // eax
  __int64 v39; // rcx
  struct CComposition *v40; // rcx
  __int64 v41; // rax
  unsigned int v42; // esi
  __int64 v43; // rcx
  char **v44; // rbx
  char *v45; // rsi
  __int64 v46; // rax
  __int64 result; // rax
  unsigned int i; // esi
  __int64 v49; // rdx
  unsigned __int64 v50; // r8
  __int64 v51; // rcx
  HANDLE v52; // rax
  __int128 v53; // [rsp+30h] [rbp-68h]
  void *retaddr; // [rsp+98h] [rbp+0h]
  struct CThreadContext *v55; // [rsp+A0h] [rbp+8h] BYREF

  v9 = 0.0;
  v10 = COERCE_FLOAT(LODWORD(a4) & _xmm) < 0.0000011920929;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McTemplateU0xq_EventWriteTransfer((__int64)this, &EVTDESC_ETWGUID_OCCLUSIONEVENT_Start, a2, 0);
  }
  *((_QWORD *)this + 1) = a2;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 179) = 0LL;
  *((_DWORD *)this + 118) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this + 448, 0x24u);
  *((_DWORD *)this + 357) = 0;
  if ( *((_BYTE *)this + 1204) )
  {
    *((_BYTE *)this + 1204) = 0;
  }
  CMILMatrix::SetToIdentity((COcclusionContext *)((char *)this + 1208));
  CMILMatrix::SetToIdentity((COcclusionContext *)((char *)this + 1276));
  if ( v11 )
  {
    for ( i = 0; i < *((_DWORD *)this + 118); ++i )
    {
      CZOrderedRect::UpdateDeviceRect((CZOrderedRect *)(*((_QWORD *)this + 56) + 36LL * i), 0LL);
    }
  }
  *((_QWORD *)this + 128) = 0LL;
  v12 = 0;
  v13 = 0LL;
  if ( *(_DWORD *)a3 )
  {
    v14 = 0LL;
    do
    {
      if ( (unsigned __int64)(unsigned int)v13 >= *a3 )
      {
        gsl::details::terminate(v14);
        JUMPOUT(0x180040ABALL);
      }
      v15 = 16LL * (unsigned int)v13;
      *(_OWORD *)((char *)this + 16 * (_QWORD)v14 + 1032) = *(_OWORD *)(a3[1] + v15);
      Bounds = CVisualTree::GetBounds(a2, 2LL * *((_QWORD *)this + 128), v13, v15);
      if ( *(float *)Bounds > *((float *)this + 2 * v17 + 258) )
      {
        *((_DWORD *)this + 2 * v17 + 258) = *(_DWORD *)Bounds;
      }
      v20 = *((float *)Bounds + 1);
      v21 = *((float *)this + 2 * v17 + 259);
      if ( v20 > v21 )
      {
        *((float *)this + 2 * v17 + 259) = v20;
        v21 = v20;
      }
      v22 = *((float *)Bounds + 2);
      v23 = *((float *)this + 2 * v17 + 260);
      if ( v23 > v22 )
      {
        *((float *)this + 2 * v17 + 260) = v22;
        v23 = v22;
      }
      v24 = *((float *)Bounds + 3);
      v25 = *((float *)this + 2 * v17 + 261);
      if ( v25 > v24 )
      {
        *((float *)this + 2 * v17 + 261) = v24;
        v25 = v24;
      }
      if ( v23 <= *((float *)this + 2 * v17 + 258) || v25 <= v21 )
      {
        *((_QWORD *)this + v17 + 130) = 0LL;
        *((_QWORD *)this + v17 + 129) = 0LL;
      }
      v14 = (gsl::details *)*((_QWORD *)this + 128);
      if ( *((float *)this + 4 * (_QWORD)v14 + 260) > *((float *)this + 4 * (_QWORD)v14 + 258)
        && *((float *)this + 4 * *((_QWORD *)this + 128) + 261) > *((float *)this + 4 * *((_QWORD *)this + 128) + 259) )
      {
        if ( !v10 )
        {
          TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::Inflate(
            (float *)((char *)this + v19 + 1032),
            a4,
            a4);
        }
        *((float *)this + *((_QWORD *)this + 128) + 290) = (float)(*((float *)this + 4 * *((_QWORD *)this + 128) + 261)
                                                                 - *((float *)this + 4 * *((_QWORD *)this + 128) + 259))
                                                         * (float)(*((float *)this + 4 * *((_QWORD *)this + 128) + 260)
                                                                 - *((float *)this + 4 * *((_QWORD *)this + 128) + 258));
        v26 = *((_QWORD *)this + 128);
        v9 = v9 + *((float *)this + v26 + 290);
        v14 = (gsl::details *)(v26 + 1);
        *((_QWORD *)this + 128) = v26 + 1;
      }
      v13 = (unsigned int)(v18 + 1);
    }
    while ( (unsigned int)v13 < *(_DWORD *)a3 );
  }
  **((_DWORD **)this + 168) = 0;
  if ( (!*((_QWORD *)this + 128) || COERCE_FLOAT(LODWORD(v9) & _xmm) < 0.0000011920929)
    && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 64LL) + 96LL) & 0x8000) == 0 )
  {
    goto LABEL_36;
  }
  v27 = *((_QWORD *)this + 177);
  if ( v27 )
  {
    v28 = *(unsigned __int64 **)(v27 + 1784);
  }
  else
  {
    v28 = *(unsigned __int64 **)(a2 + 64);
  }
  if ( (int)CThreadContext::GetCurrent(&v55) >= 0 )
  {
    Count = CPtrArrayBase::GetCount((struct CThreadContext *)((char *)v55 + 24));
    v31 = 0LL;
    if ( Count )
    {
      while ( v28 != CPtrArrayBase::operator[]((__int64 *)(v30 + 24), v31) )
      {
        v31 = v49 + 1;
        if ( v31 >= v50 )
        {
          goto LABEL_31;
        }
      }
      v12 = -2147467260;
      goto LABEL_36;
    }
  }
LABEL_31:
  *((_OWORD *)this + 96) = *a5;
  COcclusionContext::CheckOverlayCandidateCollectionEnabled(this);
  *((_BYTE *)this + 1424) = 0;
  ProcessHeap = GetProcessHeap();
  v33 = (__int64 *)HeapAlloc(ProcessHeap, 0, 0x38uLL);
  v34 = v33;
  if ( !v33 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v35 = (char *)(v33 + 3);
  *(_QWORD *)&v53 = 0LL;
  *v34 = (__int64)v35;
  v34[1] = (__int64)v35;
  *((_QWORD *)&v53 + 1) = a2;
  v34[2] = (__int64)(v34 + 7);
  *(_OWORD *)detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::reserve_region(
               v34,
               0LL,
               1uLL) = v53;
  v36 = (CVisualTreePath **)((char *)this + 16);
  if ( (struct CThreadContext **)((char *)this + 16) == &v55 )
  {
    v37 = (CVisualTreePath *)v34;
    goto LABEL_68;
  }
  v37 = *v36;
  *v36 = (CVisualTreePath *)v34;
  if ( v37 )
  {
LABEL_68:
    CVisualTreePath::`scalar deleting destructor'(v37);
  }
  *((_QWORD *)this + 16) = a2;
  v38 = CVisualTreeIterator::WalkSubtree<COcclusionContext>(
          (unsigned __int64)this + 64,
          *(_QWORD *)(a2 + 64),
          v28,
          this);
  v12 = v38;
  if ( v38 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v39, 0LL, 0, v38, 0xBCu, 0LL);
    goto LABEL_39;
  }
  if ( *((_QWORD *)this + 177) && !*((_BYTE *)this + 1424) )
  {
    v12 = -2147418113;
    MilInstrumentationCheckHR_MaybeFailFast(v39, 0LL, 0, 0x8000FFFF, 0xC4u, 0LL);
    goto LABEL_39;
  }
LABEL_36:
  v40 = g_pComposition;
  v41 = 0LL;
  if ( g_pComposition )
  {
    v41 = *((_QWORD *)g_pComposition + 62);
  }
  *((_QWORD *)this + 3) = v41;
LABEL_39:
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McTemplateU0xq_EventWriteTransfer((__int64)v40, &EVTDESC_ETWGUID_OCCLUSIONEVENT_Stop, a2, 0);
  }
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 36) = 0;
  v42 = 0;
  for ( *((_DWORD *)this + 44) = 0; v42 < *((_DWORD *)this + 58); ++v42 )
  {
    v51 = *(_QWORD *)(*((_QWORD *)this + 26) + 16LL * v42);
    if ( v51 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    }
  }
  *((_DWORD *)this + 58) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this + 208, 0x10u);
  v43 = *((_QWORD *)this + 39);
  if ( v43 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 8LL))(v43);
    *((_QWORD *)this + 39) = 0LL;
  }
  *((_DWORD *)this + 104) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this + 392, 8u);
  **((_DWORD **)this + 168) = 0;
  v44 = (char **)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v44 )
  {
    v45 = *v44;
    v46 = (v44[1] - *v44) >> 4;
    if ( v46 )
    {
      v44[1] -= 16 * v46;
    }
    *v44 = 0LL;
    if ( v45 == (char *)(v44 + 3) )
    {
      v45 = 0LL;
    }
    if ( v45 )
    {
      v52 = GetProcessHeap();
      HeapFree(v52, 0, v45);
    }
    operator delete(v44);
  }
  result = v12;
  *((_OWORD *)this + 96) = 0u;
  return result;
}
