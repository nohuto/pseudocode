/*
 * XREFs of ?AddEffectBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCEffectBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 * Callers:
 *     ?AddBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 * Callees:
 *     ??$?4U?$default_delete@VCRenderingTechniqueFragment@@@std@@$0A@@?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$_Emplace_reallocate@UFragmentInput@CRenderingTechniqueFragment@@@?$vector@UFragmentInput@CRenderingTechniqueFragment@@V?$allocator@UFragmentInput@CRenderingTechniqueFragment@@@std@@@std@@QEAAPEAUFragmentInput@CRenderingTechniqueFragment@@QEAU23@$$QEAU23@@Z
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@USubgraphOutput@CBrushRenderingGraphBuilder@@V?$allocator@USubgraphOutput@CBrushRenderingGraphBuilder@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 *     ??0CRenderingTechniqueFragment@@QEAA@PEAUIEffectInstance@Composition@UI@Windows@@PEAVCShaderCache@@IW4Enum@CompiledEffectSubgraphFlags@234@_N@Z
 *     ??1?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@QEAA@XZ
 *     ??1?$vector@USubgraphOutput@CBrushRenderingGraphBuilder@@V?$allocator@USubgraphOutput@CBrushRenderingGraphBuilder@@@std@@@std@@QEAA@XZ
 *     ??1CRenderingTechniqueFragment@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?AddIntermediateInput@CRenderingTechniqueFragment@@QEAAXI@Z
 *     ?AddNamedInputToFragment@CBrushRenderingGraphBuilder@@IEAAXPEAVCRenderingTechniqueFragment@@AEBUGraphInputParameters@CBrushRenderingGraph@@@Z
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?CheckFragmentSize@CBrushRenderingGraphBuilder@@IEAAJPEAVCRenderingTechniqueFragment@@@Z
 *     ?CreateTechniqueForFragment@CBrushRenderingGraphBuilder@@IEAAJ$$QEAV?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@PEAI@Z
 *     ?GetCompiledEffectNoRef@CCompiledEffectTemplate@@QEBAPEBUICompiledEffect@Composition@UI@Windows@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CBrushRenderingGraphBuilder::AddEffectBrush(
        CBrushRenderingGraphBuilder *this,
        struct CEffectBrush *a2,
        char a3,
        struct CRenderingTechniqueFragment **a4)
{
  CCompiledEffectTemplate *v4; // rbx
  struct CRenderingTechniqueFragment *v6; // r15
  __int64 v7; // rsi
  const struct Windows::UI::Composition::ICompiledEffect *CompiledEffectNoRef; // rax
  __int64 v9; // rbx
  const struct Windows::UI::Composition::ICompiledEffect *v10; // r12
  _TP_WORK *v11; // rcx
  unsigned int v12; // eax
  unsigned int v13; // ebx
  unsigned int v14; // edi
  unsigned int v15; // esi
  int v16; // ebx
  int v17; // r14d
  char v18; // r13
  LPVOID v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdi
  CRenderingTechniqueFragment *v22; // rbx
  unsigned int v23; // eax
  unsigned int v24; // r12d
  unsigned int v25; // eax
  const char *v26; // r9
  __int64 v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 *v30; // rdx
  CRenderingTechniqueFragment **v31; // rcx
  __int64 v32; // rax
  struct CBrush *v33; // r14
  char v34; // al
  bool v35; // r8
  __int64 v36; // rcx
  signed __int32 v37; // ebx
  CRenderingTechniqueFragment *v38; // r14
  CRenderingTechniqueFragment *v39; // rcx
  __int64 *v40; // rdx
  int v41; // eax
  __int64 v42; // rcx
  CRenderingTechniqueFragment *v43; // rbx
  __int64 v44; // rcx
  CRenderingTechniqueFragment *v45; // rbx
  DWORD v46; // r9d
  unsigned int v48; // [rsp+28h] [rbp-B9h]
  char v49; // [rsp+38h] [rbp-A9h] BYREF
  unsigned int v50; // [rsp+3Ch] [rbp-A5h]
  CRenderingTechniqueFragment *v51; // [rsp+40h] [rbp-A1h] BYREF
  CRenderingTechniqueFragment *v52; // [rsp+48h] [rbp-99h] BYREF
  CRenderingTechniqueFragment **v53; // [rsp+50h] [rbp-91h] BYREF
  struct CRenderingTechniqueFragment *v54; // [rsp+58h] [rbp-89h] BYREF
  int v55; // [rsp+60h] [rbp-81h]
  unsigned int v56; // [rsp+68h] [rbp-79h]
  int v57; // [rsp+6Ch] [rbp-75h]
  int v58; // [rsp+70h] [rbp-71h] BYREF
  unsigned int v59; // [rsp+74h] [rbp-6Dh]
  const struct Windows::UI::Composition::ICompiledEffect *v60; // [rsp+78h] [rbp-69h]
  struct CRenderingTechniqueFragment *v61; // [rsp+80h] [rbp-61h]
  __int128 v62; // [rsp+88h] [rbp-59h] BYREF
  __int64 v63; // [rsp+98h] [rbp-49h]
  __int64 v64; // [rsp+A0h] [rbp-41h] BYREF
  __int64 v65; // [rsp+A8h] [rbp-39h] BYREF
  __int64 v66; // [rsp+B0h] [rbp-31h] BYREF
  CRenderingTechniqueFragment *v67; // [rsp+B8h] [rbp-29h] BYREF
  __int64 v68; // [rsp+C0h] [rbp-21h]
  __int64 v69; // [rsp+C8h] [rbp-19h]
  int v70; // [rsp+D0h] [rbp-11h]
  CRenderingTechniqueFragment *v71; // [rsp+D8h] [rbp-9h] BYREF
  int v72; // [rsp+E0h] [rbp-1h]
  CRenderingTechniqueFragment *v73; // [rsp+E8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+5Fh]

  v4 = (CCompiledEffectTemplate *)*((_QWORD *)a2 + 12);
  v6 = 0LL;
  v7 = *(_QWORD *)(*((_QWORD *)v4 + 10) + 48LL);
  v69 = v7;
  CompiledEffectNoRef = CCompiledEffectTemplate::GetCompiledEffectNoRef(v4);
  v9 = *((_QWORD *)v4 + 10);
  v10 = CompiledEffectNoRef;
  v60 = CompiledEffectNoRef;
  v11 = *(_TP_WORK **)(v9 + 56);
  if ( v11 )
  {
    WaitForThreadpoolWorkCallbacks(v11, 0);
    CloseThreadpoolWork(*(PTP_WORK *)(v9 + 56));
    *(_QWORD *)(v9 + 56) = 0LL;
  }
  v68 = *(_QWORD *)(v9 + 72);
  v61 = (struct CRenderingTechniqueFragment *)*((_QWORD *)a2 + 14);
  v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
  v63 = 0LL;
  v59 = v12;
  v13 = v12;
  v14 = v12 - 1;
  v50 = v12 - 1;
  v62 = 0LL;
  std::vector<CBrushRenderingGraphBuilder::SubgraphOutput>::_Resize<std::_Value_init_tag>((__int64 *)&v62, v12 - 1);
  v15 = 0;
  if ( !v13 )
  {
LABEL_62:
    v52 = 0LL;
    v37 = 0;
    *a4 = v6;
    goto LABEL_63;
  }
  while ( 1 )
  {
    v16 = (*(__int64 (__fastcall **)(const struct Windows::UI::Composition::ICompiledEffect *, _QWORD))(*(_QWORD *)v10 + 40LL))(
            v10,
            v15);
    v17 = v16 & 8;
    v57 = v17;
    v18 = a3 && (v15 == v14 || (v16 & 8) != 0);
    v19 = DefaultHeap::Alloc(0x80uLL);
    if ( v19 )
    {
      v21 = CRenderingTechniqueFragment::CRenderingTechniqueFragment((__int64)v19, (__int64)v61, v68, v15, v16, v18);
    }
    else
    {
      v21 = 0LL;
    }
    v22 = v6;
    v52 = (CRenderingTechniqueFragment *)v21;
    v6 = (struct CRenderingTechniqueFragment *)v21;
    if ( v22 )
    {
      CRenderingTechniqueFragment::~CRenderingTechniqueFragment(v22);
      operator delete(v22);
    }
    if ( !v21 )
    {
      v37 = -2147024882;
      v46 = -2147024882;
      v48 = 233;
      goto LABEL_61;
    }
    v23 = (*(__int64 (__fastcall **)(const struct Windows::UI::Composition::ICompiledEffect *, _QWORD))(*(_QWORD *)v10 + 32LL))(
            v10,
            v15);
    v24 = 0;
    v56 = v23;
    if ( v23 )
    {
      break;
    }
LABEL_45:
    if ( v15 != v50 )
    {
      v41 = CBrushRenderingGraphBuilder::CheckFragmentSize(this, (struct CRenderingTechniqueFragment *)v21);
      v37 = v41;
      if ( v41 < 0 )
      {
        v48 = 311;
LABEL_59:
        v46 = v41;
LABEL_61:
        MilInstrumentationCheckHR_MaybeFailFast(v20, 0LL, 0, v46, v48, 0LL);
        goto LABEL_63;
      }
      if ( v17 )
      {
        v44 = v62 + 16LL * v15;
        v6 = 0LL;
        v72 = -1;
        v73 = (CRenderingTechniqueFragment *)v21;
        *(_DWORD *)v44 = -1;
        std::unique_ptr<CRenderingTechniqueFragment>::operator=<std::default_delete<CRenderingTechniqueFragment>,0>(
          (CRenderingTechniqueFragment **)(v44 + 8),
          &v73);
        v45 = v73;
        if ( v73 )
        {
          CRenderingTechniqueFragment::~CRenderingTechniqueFragment(v73);
          operator delete(v45);
        }
      }
      else
      {
        v41 = CBrushRenderingGraphBuilder::CreateTechniqueForFragment((__int64 *)this, (__int64 *)&v52, &v58);
        v37 = v41;
        if ( v41 < 0 )
        {
          v48 = 316;
          goto LABEL_59;
        }
        v71 = 0LL;
        v42 = v62 + 16LL * v15;
        v70 = v58;
        *(_DWORD *)v42 = v58;
        std::unique_ptr<CRenderingTechniqueFragment>::operator=<std::default_delete<CRenderingTechniqueFragment>,0>(
          (CRenderingTechniqueFragment **)(v42 + 8),
          &v71);
        v43 = v71;
        if ( v71 )
        {
          CRenderingTechniqueFragment::~CRenderingTechniqueFragment(v71);
          operator delete(v43);
        }
        v6 = v52;
      }
    }
    if ( ++v15 >= v59 )
    {
      goto LABEL_62;
    }
    v10 = v60;
    v14 = v50;
  }
  while ( 1 )
  {
    v25 = (*(__int64 (__fastcall **)(const struct Windows::UI::Composition::ICompiledEffect *, _QWORD, _QWORD, char *))(*(_QWORD *)v60 + 48LL))(
            v60,
            v15,
            v24,
            &v49);
    v27 = v25;
    if ( !v49 )
    {
      break;
    }
    if ( v25 >= (unsigned __int64)((__int64)(*((_QWORD *)&v62 + 1) - v62) >> 4) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        247LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\brushrenderinggraphbuilder.cpp",
        (const char *)retaddr);
    }
    v28 = v62 + 16LL * v25;
    if ( *(_DWORD *)v28 == -1 )
    {
      v29 = *(_QWORD *)(v28 + 8);
      *(_QWORD *)(v28 + 8) = 0LL;
      v30 = *(__int64 **)(v21 + 40);
      v65 = v29;
      if ( v30 == *(__int64 **)(v21 + 48) )
      {
        std::vector<CRenderingTechniqueFragment::FragmentInput>::_Emplace_reallocate<CRenderingTechniqueFragment::FragmentInput>(
          (__int64 **)(v21 + 32),
          v30,
          &v64);
      }
      else
      {
        *v30 = v64;
        v30[1] = v29;
        *(_QWORD *)(v21 + 40) += 16LL;
        v65 = 0LL;
      }
      v31 = (CRenderingTechniqueFragment **)&v65;
LABEL_38:
      std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(v31);
      goto LABEL_43;
    }
    CRenderingTechniqueFragment::AddIntermediateInput((CRenderingTechniqueFragment *)v21, *(_DWORD *)v28);
LABEL_43:
    if ( ++v24 >= v56 )
    {
      v17 = v57;
      goto LABEL_45;
    }
  }
  if ( v25 >= *((_DWORD *)a2 + 36) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      531LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\effectbrush.cpp",
      v26);
  }
  v32 = *((_QWORD *)a2 + 15);
  v33 = *(struct CBrush **)(v32 + 8 * v27);
  if ( !v33 || !*((_BYTE *)v33 + 80) )
  {
    v53 = *(CRenderingTechniqueFragment ***)(v32 + 8 * v27);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v69 + 48LL))(v69, (unsigned int)v27) )
    {
      v54 = v61;
      v55 = v27;
    }
    else
    {
      v54 = 0LL;
      v55 = 0;
    }
    CBrushRenderingGraphBuilder::AddNamedInputToFragment(
      this,
      (struct CRenderingTechniqueFragment *)v21,
      (const struct CBrushRenderingGraph::GraphInputParameters *)&v53);
    goto LABEL_43;
  }
  if ( v18
    || (v34 = (*(__int64 (__fastcall **)(const struct Windows::UI::Composition::ICompiledEffect *, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v60 + 56LL))(
                v60,
                v15,
                v24,
                0LL,
                0LL),
        v35 = 0,
        v34) )
  {
    v35 = 1;
  }
  v53 = &v51;
  v51 = 0LL;
  v54 = 0LL;
  LOBYTE(v55) = 1;
  v37 = CBrushRenderingGraphBuilder::AddBrush(this, v33, v35, &v54);
  if ( (_BYTE)v55 )
  {
    v38 = *v53;
    *v53 = v54;
    if ( v38 )
    {
      CRenderingTechniqueFragment::~CRenderingTechniqueFragment(v38);
      operator delete(v38);
    }
  }
  if ( v37 >= 0 )
  {
    v39 = v51;
    v51 = 0LL;
    v40 = *(__int64 **)(v21 + 40);
    v67 = v39;
    if ( v40 == *(__int64 **)(v21 + 48) )
    {
      std::vector<CRenderingTechniqueFragment::FragmentInput>::_Emplace_reallocate<CRenderingTechniqueFragment::FragmentInput>(
        (__int64 **)(v21 + 32),
        v40,
        &v66);
    }
    else
    {
      v67 = 0LL;
      *v40 = v66;
      v40[1] = (__int64)v39;
      *(_QWORD *)(v21 + 40) += 16LL;
    }
    std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v67);
    v31 = &v51;
    goto LABEL_38;
  }
  MilInstrumentationCheckHR_MaybeFailFast(v36, 0LL, 0, v37, 0x119u, 0LL);
  std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v51);
LABEL_63:
  std::vector<CBrushRenderingGraphBuilder::SubgraphOutput>::~vector<CBrushRenderingGraphBuilder::SubgraphOutput>((__int64)&v62);
  std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v52);
  return (unsigned int)v37;
}
