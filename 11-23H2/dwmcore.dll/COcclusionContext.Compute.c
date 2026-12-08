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
  unsigned int v13; // r8d
  gsl::details *v14; // rcx
  __int128 *Bounds; // rax
  __int64 v16; // rdx
  int v17; // r8d
  __int64 v18; // r9
  float v19; // xmm0_4
  float v20; // xmm3_4
  float v21; // xmm0_4
  float v22; // xmm1_4
  float v23; // xmm2_4
  float v24; // xmm0_4
  __int64 v25; // rax
  __int64 v26; // rax
  unsigned __int64 *v27; // rsi
  __int64 Count; // rax
  __int64 v29; // r9
  unsigned __int64 v30; // rdx
  HANDLE ProcessHeap; // rax
  __int64 *v32; // rax
  __int64 *v33; // rbx
  char *v34; // rax
  CVisualTreePath **v35; // rax
  CVisualTreePath *v36; // rcx
  signed __int32 v37; // eax
  __int64 v38; // rcx
  struct CComposition *v39; // rcx
  __int64 v40; // rax
  unsigned int v41; // esi
  __int64 v42; // rcx
  char **v43; // rbx
  char *v44; // rsi
  __int64 v45; // rax
  __int64 result; // rax
  unsigned int i; // esi
  __int64 v48; // rdx
  unsigned __int64 v49; // r8
  __int64 v50; // rcx
  HANDLE v51; // rax
  __int128 v52; // [rsp+30h] [rbp-68h]
  void *retaddr; // [rsp+98h] [rbp+0h]
  struct CThreadContext *v54; // [rsp+A0h] [rbp+8h] BYREF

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
  v13 = 0;
  if ( *(_DWORD *)a3 )
  {
    v14 = 0LL;
    do
    {
      if ( (unsigned __int64)v13 >= *a3 )
      {
        gsl::details::terminate(v14);
        JUMPOUT(0x180040ABALL);
      }
      *(_OWORD *)((char *)this + 16 * (_QWORD)v14 + 1032) = *(_OWORD *)(a3[1] + 16LL * v13);
      Bounds = CVisualTree::GetBounds(a2);
      if ( *(float *)Bounds > *((float *)this + 2 * v16 + 258) )
      {
        *((_DWORD *)this + 2 * v16 + 258) = *(_DWORD *)Bounds;
      }
      v19 = *((float *)Bounds + 1);
      v20 = *((float *)this + 2 * v16 + 259);
      if ( v19 > v20 )
      {
        *((float *)this + 2 * v16 + 259) = v19;
        v20 = v19;
      }
      v21 = *((float *)Bounds + 2);
      v22 = *((float *)this + 2 * v16 + 260);
      if ( v22 > v21 )
      {
        *((float *)this + 2 * v16 + 260) = v21;
        v22 = v21;
      }
      v23 = *((float *)Bounds + 3);
      v24 = *((float *)this + 2 * v16 + 261);
      if ( v24 > v23 )
      {
        *((float *)this + 2 * v16 + 261) = v23;
        v24 = v23;
      }
      if ( v22 <= *((float *)this + 2 * v16 + 258) || v24 <= v20 )
      {
        *((_QWORD *)this + v16 + 130) = 0LL;
        *((_QWORD *)this + v16 + 129) = 0LL;
      }
      v14 = (gsl::details *)*((_QWORD *)this + 128);
      if ( *((float *)this + 4 * (_QWORD)v14 + 260) > *((float *)this + 4 * (_QWORD)v14 + 258)
        && *((float *)this + 4 * *((_QWORD *)this + 128) + 261) > *((float *)this + 4 * *((_QWORD *)this + 128) + 259) )
      {
        if ( !v10 )
        {
          TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::Inflate(
            (float *)((char *)this + v18 + 1032),
            a4,
            a4);
        }
        *((float *)this + *((_QWORD *)this + 128) + 290) = (float)(*((float *)this + 4 * *((_QWORD *)this + 128) + 261)
                                                                 - *((float *)this + 4 * *((_QWORD *)this + 128) + 259))
                                                         * (float)(*((float *)this + 4 * *((_QWORD *)this + 128) + 260)
                                                                 - *((float *)this + 4 * *((_QWORD *)this + 128) + 258));
        v25 = *((_QWORD *)this + 128);
        v9 = v9 + *((float *)this + v25 + 290);
        v14 = (gsl::details *)(v25 + 1);
        *((_QWORD *)this + 128) = v25 + 1;
      }
      v13 = v17 + 1;
    }
    while ( v13 < *(_DWORD *)a3 );
  }
  **((_DWORD **)this + 168) = 0;
  if ( (!*((_QWORD *)this + 128) || COERCE_FLOAT(LODWORD(v9) & _xmm) < 0.0000011920929)
    && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 64LL) + 96LL) & 0x8000) == 0 )
  {
    goto LABEL_36;
  }
  v26 = *((_QWORD *)this + 177);
  if ( v26 )
  {
    v27 = *(unsigned __int64 **)(v26 + 1784);
  }
  else
  {
    v27 = *(unsigned __int64 **)(a2 + 64);
  }
  if ( (int)CThreadContext::GetCurrent(&v54) >= 0 )
  {
    Count = CPtrArrayBase::GetCount((struct CThreadContext *)((char *)v54 + 24));
    v30 = 0LL;
    if ( Count )
    {
      while ( v27 != CPtrArrayBase::operator[]((__int64 *)(v29 + 24), v30) )
      {
        v30 = v48 + 1;
        if ( v30 >= v49 )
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
  v32 = (__int64 *)HeapAlloc(ProcessHeap, 0, 0x38uLL);
  v33 = v32;
  if ( !v32 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v34 = (char *)(v32 + 3);
  *(_QWORD *)&v52 = 0LL;
  *v33 = (__int64)v34;
  v33[1] = (__int64)v34;
  *((_QWORD *)&v52 + 1) = a2;
  v33[2] = (__int64)(v33 + 7);
  *(_OWORD *)detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::reserve_region(
               v33,
               0LL,
               1uLL) = v52;
  v35 = (CVisualTreePath **)((char *)this + 16);
  if ( (struct CThreadContext **)((char *)this + 16) == &v54 )
  {
    v36 = (CVisualTreePath *)v33;
    goto LABEL_68;
  }
  v36 = *v35;
  *v35 = (CVisualTreePath *)v33;
  if ( v36 )
  {
LABEL_68:
    CVisualTreePath::`scalar deleting destructor'(v36);
  }
  *((_QWORD *)this + 16) = a2;
  v37 = CVisualTreeIterator::WalkSubtree<COcclusionContext>(
          (unsigned __int64)this + 64,
          *(_QWORD *)(a2 + 64),
          v27,
          this);
  v12 = v37;
  if ( v37 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v38, 0LL, 0, v37, 0xBCu, 0LL);
    goto LABEL_39;
  }
  if ( *((_QWORD *)this + 177) && !*((_BYTE *)this + 1424) )
  {
    v12 = -2147418113;
    MilInstrumentationCheckHR_MaybeFailFast(v38, 0LL, 0, 0x8000FFFF, 0xC4u, 0LL);
    goto LABEL_39;
  }
LABEL_36:
  v39 = g_pComposition;
  v40 = 0LL;
  if ( g_pComposition )
  {
    v40 = *((_QWORD *)g_pComposition + 62);
  }
  *((_QWORD *)this + 3) = v40;
LABEL_39:
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McTemplateU0xq_EventWriteTransfer((__int64)v39, &EVTDESC_ETWGUID_OCCLUSIONEVENT_Stop, a2, 0);
  }
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 36) = 0;
  v41 = 0;
  for ( *((_DWORD *)this + 44) = 0; v41 < *((_DWORD *)this + 58); ++v41 )
  {
    v50 = *(_QWORD *)(*((_QWORD *)this + 26) + 16LL * v41);
    if ( v50 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
    }
  }
  *((_DWORD *)this + 58) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this + 208, 0x10u);
  v42 = *((_QWORD *)this + 39);
  if ( v42 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 8LL))(v42);
    *((_QWORD *)this + 39) = 0LL;
  }
  *((_DWORD *)this + 104) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this + 392, 8u);
  **((_DWORD **)this + 168) = 0;
  v43 = (char **)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v43 )
  {
    v44 = *v43;
    v45 = (v43[1] - *v43) >> 4;
    if ( v45 )
    {
      v43[1] -= 16 * v45;
    }
    *v43 = 0LL;
    if ( v44 == (char *)(v43 + 3) )
    {
      v44 = 0LL;
    }
    if ( v44 )
    {
      v51 = GetProcessHeap();
      HeapFree(v51, 0, v44);
    }
    operator delete(v43);
  }
  result = v12;
  *((_OWORD *)this + 96) = 0u;
  return result;
}
