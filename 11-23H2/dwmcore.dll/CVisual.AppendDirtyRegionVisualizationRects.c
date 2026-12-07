/*
 * XREFs of ?AppendDirtyRegionVisualizationRects@CVisual@@AEAAJPEAV?$DynArray@UMilRectF@@$0A@@@@Z
 * Callers:
 *     ?DrawDirtyRegionVisualizationForCurrentNode@CDrawingContext@@AEAAJXZ
 * Callees:
 *     ??$?0PEAUMilRectF@@$0A@@?$vector@UMilRectF@@V?$allocator@UMilRectF@@@std@@@std@@QEAA@PEAUMilRectF@@0AEBV?$allocator@UMilRectF@@@1@@Z
 *     ??$_Emplace_back_internal@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UMilRectF@@V?$allocator@UMilRectF@@@std@@@std@@@std@@@?$deque@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UMilRectF@@V?$allocator@UMilRectF@@@std@@@std@@@std@@V?$allocator@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UMilRectF@@V?$allocator@UMilRectF@@@std@@@std@@@std@@@2@@std@@AEAAX$$QEAV?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UMilRectF@@V?$allocator@UMilRectF@@@std@@@std@@@1@@Z
 *     ??0?$deque@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA@XZ
 *     ??0CColorBrush@@QEAA@PEAVCComposition@@@Z
 *     ??0CKeyframeAnimation@@QEAA@PEAVCComposition@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??4?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCColorBrush@@@Z
 *     ??4?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCKeyframeAnimation@@@Z
 *     ?_Tidy@?$vector@UMilRectF@@V?$allocator@UMilRectF@@@std@@@std@@AEAAXXZ
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?GetDirtyRegionVisualizationData@CVisual@@QEBAPEAV?$deque@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UMilRectF@@V?$allocator@UMilRectF@@@std@@@std@@@std@@V?$allocator@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UMilRectF@@V?$allocator@UMilRectF@@@std@@@std@@@std@@@2@@std@@XZ
 *     ?Initialize@CKeyframeAnimation@@QEAAJPEAVCResource@@IW4DCOMPOSITION_EXPRESSION_TYPE@@W4Enum@CompositionColorSpace@@W4SubchannelMaskType@@E_KW44KeyframeAnimationDelayBehavior@@MW44KeyframeAnimationDirection@@MW44KeyframeAnimationStopBehavior@@IPEAUKeyframeData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetDirtyRegionVisualizationData@CVisual@@QEAAXPEAV?$deque@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UMilRectF@@V?$allocator@UMilRectF@@@std@@@std@@@std@@V?$allocator@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UMilRectF@@V?$allocator@UMilRectF@@@std@@@std@@@std@@@2@@std@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CVisual::AppendDirtyRegionVisualizationRects(__int64 a1, __int64 a2)
{
  unsigned int v4; // r14d
  CColorBrush *v5; // rax
  CColorBrush *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  signed __int32 v9; // eax
  __int64 v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  void *v13; // r15
  __int128 v14; // xmm0
  CKeyframeAnimation *v15; // rax
  CKeyframeAnimation *v16; // rax
  __int64 v17; // rcx
  _QWORD *v18; // rdi
  int v19; // eax
  __int64 v20; // rcx
  _QWORD *v21; // rax
  _QWORD *v22; // rax
  _QWORD *DirtyRegionVisualizationData; // rsi
  __int64 *v24; // rax
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  DWORD v30; // r9d
  __int64 v32; // [rsp+28h] [rbp-B9h]
  unsigned int v33; // [rsp+28h] [rbp-B9h]
  void *v34; // [rsp+30h] [rbp-B1h]
  __int64 v35; // [rsp+38h] [rbp-A9h]
  __int64 v36; // [rsp+40h] [rbp-A1h]
  __int64 v37; // [rsp+48h] [rbp-99h]
  __int64 v38; // [rsp+58h] [rbp-89h]
  __int64 v39; // [rsp+68h] [rbp-79h]
  __int64 v40; // [rsp+70h] [rbp-71h]
  _QWORD *v41; // [rsp+88h] [rbp-59h] BYREF
  __int64 v42; // [rsp+90h] [rbp-51h] BYREF
  __int64 v43[3]; // [rsp+98h] [rbp-49h] BYREF
  __int64 v44; // [rsp+B0h] [rbp-31h] BYREF
  _QWORD *v45; // [rsp+B8h] [rbp-29h] BYREF
  __int128 v46; // [rsp+C0h] [rbp-21h] BYREF
  __int128 v47; // [rsp+D8h] [rbp-9h] BYREF

  v4 = 0;
  v42 = 0LL;
  v41 = 0LL;
  if ( *(_DWORD *)(a2 + 24) )
  {
    v5 = (CColorBrush *)DefaultHeap::AllocClear(0x90uLL);
    if ( v5 )
    {
      v6 = CColorBrush::CColorBrush(v5, *(struct CComposition **)(a1 + 16));
    }
    else
    {
      v6 = 0LL;
    }
    wil::com_ptr_t<CColorBrush,wil::err_returncode_policy>::operator=(&v42, (__int64)v6);
    v8 = v42;
    if ( !v42 )
    {
      v4 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, 0x8007000E, 0x15F6u, 0LL);
      goto LABEL_26;
    }
    v47 = _xmm;
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int128 *))(*(_QWORD *)v42 + 96LL))(v42, 0LL, 70LL, &v47);
    v4 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, v9, 0x15F8u, 0LL);
      goto LABEL_26;
    }
    v11 = DefaultHeap::Alloc(0x60uLL);
    v13 = v11;
    if ( !v11 )
    {
      v4 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, 0x8007000E, 0x15FBu, 0LL);
      goto LABEL_26;
    }
    *v11 = 0LL;
    *((_DWORD *)v11 + 6) = 3;
    v14 = *(_OWORD *)(v8 + 88);
    v11[6] = 1065353216LL;
    *((_DWORD *)v11 + 18) = 1;
    v46 = v14;
    HIDWORD(v46) = 0;
    *((_OWORD *)v11 + 5) = v46;
    v15 = (CKeyframeAnimation *)DefaultHeap::AllocClear(0x248uLL);
    if ( v15 )
    {
      v16 = CKeyframeAnimation::CKeyframeAnimation(v15, *(struct CComposition **)(a1 + 16));
    }
    else
    {
      v16 = 0LL;
    }
    wil::com_ptr_t<CKeyframeAnimation,wil::err_returncode_policy>::operator=((__int64 *)&v41, (__int64)v16);
    v18 = v41;
    if ( !v41 )
    {
      v4 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(v17, 0LL, 0, 0x8007000E, 0x1608u, 0LL);
LABEL_24:
      operator delete(v13);
      goto LABEL_26;
    }
    v19 = CKeyframeAnimation::Initialize(
            (__int64)v41,
            (struct CResource *)v8,
            0,
            0x46u,
            v32,
            (__int64)v34,
            v35,
            v36,
            v37,
            1.0,
            v38,
            0.0,
            v39,
            v40,
            (__int64)v13);
    v4 = v19;
    if ( v19 < 0 )
    {
      v30 = v19;
      v33 = 5656;
    }
    else
    {
      if ( (**(_DWORD **)(a1 + 232) & 0x80000) != 0 )
      {
LABEL_20:
        DirtyRegionVisualizationData = (_QWORD *)CVisual::GetDirtyRegionVisualizationData(a1);
        v24 = std::vector<MilRectF>::vector<MilRectF>(
                (__int64 *)&v46,
                *(const void **)a2,
                *(_QWORD *)a2 + 16LL * *(unsigned int *)(a2 + 24));
        v44 = v8;
        v25 = v24[2];
        v26 = v24[1];
        v27 = *v24;
        v24[2] = 0LL;
        v24[1] = 0LL;
        *v24 = 0LL;
        v28 = *(_QWORD *)v8;
        v43[0] = v27;
        v43[1] = v26;
        v43[2] = v25;
        (*(void (__fastcall **)(__int64))(v28 + 8))(v8);
        v29 = *v18;
        v45 = v18;
        (*(void (__fastcall **)(_QWORD *))(v29 + 8))(v18);
        std::deque<std::tuple<wil::com_ptr_t<CKeyframeAnimation,wil::err_returncode_policy>,wil::com_ptr_t<CColorBrush,wil::err_returncode_policy>,std::vector<MilRectF>>>::_Emplace_back_internal<std::tuple<wil::com_ptr_t<CKeyframeAnimation,wil::err_returncode_policy>,wil::com_ptr_t<CColorBrush,wil::err_returncode_policy>,std::vector<MilRectF>>>(
          DirtyRegionVisualizationData,
          v43);
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v45);
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v44);
        std::vector<MilRectF>::_Tidy((__int64)v43);
        std::vector<MilRectF>::_Tidy((__int64)&v46);
        goto LABEL_24;
      }
      v21 = DefaultHeap::Alloc(0x28uLL);
      if ( v21 )
      {
        v22 = std::deque<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>::deque<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>(v21);
        if ( v22 )
        {
          CVisual::SetDirtyRegionVisualizationData(a1, (__int64)v22);
          goto LABEL_20;
        }
      }
      v30 = -2147024882;
      v4 = -2147024882;
      v33 = 5661;
    }
    MilInstrumentationCheckHR_MaybeFailFast(v20, 0LL, 0, v30, v33, 0LL);
    goto LABEL_24;
  }
LABEL_26:
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v41);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v42);
  return v4;
}
