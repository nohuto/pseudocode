/*
 * XREFs of ?CreateSubmixPipeInstance@CPipeInstance@@SAJPEAUIDeviceGraphObjectCache@@PEAUSUBMIX_DESCRIPTOR@@PEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CSubmixImpl@@UEAAJPEAUSUBMIX_DESCRIPTOR@@PEAUIAudioGraphCallback@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??0?$CComPtrBase@UIPropertyStore@@@ATL@@IEAA@PEAUIPropertyStore@@@Z
 *     ??0CPipeInstance@@AEAA@W4PIPE_TYPE@@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AddHeadList@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAXPEBV12@@Z
 *     ?AddTail@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCProcessNode@@@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?CreateAPOProcessNode@CAPOProcessNode@@SAJPEAU_GUID@@PEAUIPropertyStore@@W4AUDIO_DIRECTION@@HW4APO_TYPE@@U2@PEAPEAV1@@Z
 *     ?CreateDummyProcessNode@CProcessNode@@SAJW4AUDIO_DIRECTION@@PEBUtWAVEFORMATEX@@PEAPEAV1@@Z
 *     ?Free@?$CAutoPtr@VCPipeInstance@@@ATL@@QEAAXXZ
 *     ?RemoveAll@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAXXZ
 *     ?TryGetFxPropertyStore@@YAJPEBGPEAPEAUIPropertyStore@@@Z
 *     _CxxThrowException_0
 *     _guard_xfg_dispatch_icall_nop
 *     CreateAudioMediaType
 *     WPP_SF_
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CPipeInstance::CreateSubmixPipeInstance(
        struct IUnknown *a1,
        struct SUBMIX_DESCRIPTOR *a2,
        struct CPipeInstance **a3)
{
  int v6; // edi
  BOOL v7; // r15d
  int FxPropertyStore; // eax
  int v9; // eax
  unsigned int i; // r14d
  HRESULT v11; // eax
  int v12; // eax
  CAPOInstance *v13; // rdi
  CAPOInstance *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  CPipeInstance *v17; // rdi
  const unsigned __int16 *v18; // r8
  unsigned __int64 v19; // r9
  int v20; // eax
  unsigned int v21; // r14d
  int v23; // eax
  GUID v24; // xmm6
  __int64 v25; // rdx
  int v26; // r8d
  int v27; // r10d
  int v28; // r12d
  const WAVEFORMATEX *v29; // rax
  int v30; // eax
  __int64 v31; // [rsp+20h] [rbp-108h]
  CAPOInstance *v32; // [rsp+40h] [rbp-E8h] BYREF
  int pExceptionObject; // [rsp+48h] [rbp-E0h] BYREF
  int v34; // [rsp+4Ch] [rbp-DCh] BYREF
  int v35; // [rsp+50h] [rbp-D8h] BYREF
  HRESULT v36; // [rsp+54h] [rbp-D4h] BYREF
  int v37; // [rsp+58h] [rbp-D0h] BYREF
  int v38; // [rsp+5Ch] [rbp-CCh] BYREF
  int v39; // [rsp+60h] [rbp-C8h] BYREF
  int v40; // [rsp+64h] [rbp-C4h] BYREF
  CAPOInstance *v41; // [rsp+68h] [rbp-C0h] BYREF
  struct IPropertyStore *v42; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v43; // [rsp+78h] [rbp-B0h] BYREF
  CAPOInstance *v44; // [rsp+80h] [rbp-A8h] BYREF
  GUID v45; // [rsp+90h] [rbp-98h] BYREF
  __int128 v46; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v47; // [rsp+B0h] [rbp-78h]
  __int128 v48; // [rsp+B8h] [rbp-70h]
  int v49; // [rsp+C8h] [rbp-60h]
  CAPOInstance *v50; // [rsp+138h] [rbp+10h] BYREF
  struct CPipeInstance **v51; // [rsp+140h] [rbp+18h]
  IAudioMediaType *ppIAudioMediaType; // [rsp+148h] [rbp+20h] BYREF

  v51 = a3;
  v6 = 0;
  LODWORD(v50) = 0;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 10;
  v7 = *(_DWORD *)a2 != 0;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_605b3f8256e536826e03e3a93e9cec6e_Traceguids);
  }
  *a3 = 0LL;
  v42 = 0LL;
  FxPropertyStore = TryGetFxPropertyStore(*((const unsigned __int16 **)a2 + 4), &v42);
  if ( FxPropertyStore < 0 )
  {
    pExceptionObject = FxPropertyStore;
    throw (long *)&pExceptionObject;
  }
  v41 = 0LL;
  v9 = CProcessNode::CreateDummyProcessNode(v7, *((const WAVEFORMATEX **)a2 + 3), &v41);
  if ( v9 < 0 )
  {
    v34 = v9;
    throw (long *)&v34;
  }
  v50 = v41;
  ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64 **)&v46, (__int64 *)&v50);
  v41 = 0LL;
  for ( i = 0; i < *((_DWORD *)a2 + 22); ++i )
  {
    v44 = 0LL;
    v23 = *((_DWORD *)a2 + 16);
    if ( _bittest(&v23, i) )
    {
      v24 = *(GUID *)((char *)a2 + 68);
      ATL::CComPtrBase<IPropertyStore>::CComPtrBase<IPropertyStore>(&v43, (__int64)v42);
      v6 |= 1u;
      v25 = v43;
      v26 = 2;
      v27 = v7;
    }
    else
    {
      v24 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
      v26 = 0;
      v27 = v7;
      v32 = 0LL;
      v6 |= 2u;
      v25 = 0LL;
    }
    LODWORD(v50) = v6;
    v45 = v24;
    v28 = CAPOProcessNode::CreateAPOProcessNode(
            (const struct _GUID *)((char *)a2 + 16 * i + 92),
            v25,
            v27,
            0,
            v26,
            &v45,
            &v44);
    if ( (v6 & 2) != 0 )
    {
      v6 &= ~2u;
      wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v32);
    }
    if ( (v6 & 1) != 0 )
    {
      v6 &= ~1u;
      wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v43);
    }
    if ( v28 < 0 )
    {
      v35 = v28;
      throw (long *)&v35;
    }
    v50 = v44;
    ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64 **)&v46, (__int64 *)&v50);
  }
  ppIAudioMediaType = 0LL;
  v11 = CreateAudioMediaType(*((const WAVEFORMATEX **)a2 + 6), *((_DWORD *)a2 + 10), &ppIAudioMediaType);
  if ( v11 < 0 )
  {
    v36 = v11;
    throw (long *)&v36;
  }
  if ( *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)a2 == 1 )
    {
      v50 = 0LL;
      v29 = (const WAVEFORMATEX *)((__int64 (__fastcall *)(IAudioMediaType *))ppIAudioMediaType->lpVtbl->GetAudioFormat)(ppIAudioMediaType);
      v30 = CProcessNode::CreateDummyProcessNode(v7, v29, &v50);
      if ( v30 < 0 )
      {
        v38 = v30;
        throw (long *)&v38;
      }
      v32 = v50;
      ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64 **)&v46, (__int64 *)&v32);
    }
  }
  else
  {
    v50 = 0LL;
    v45 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
    v12 = CAPOProcessNode::CreateAPOProcessNode(&GUID_12dd4dbb_532b_4fce_8653_74cdb9c8fe5a, 0LL, v7, 1, 0, &v45, &v50);
    if ( v12 < 0 )
    {
      v37 = v12;
      throw (long *)&v37;
    }
    v13 = v50;
    (*(void (__fastcall **)(CAPOInstance *, IAudioMediaType *))(*(_QWORD *)v50 + 24LL))(v50, ppIAudioMediaType);
    (*(void (__fastcall **)(CAPOInstance *, IAudioMediaType *))(*(_QWORD *)v13 + 32LL))(v13, ppIAudioMediaType);
    v32 = v13;
    ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64 **)&v46, (__int64 *)&v32);
  }
  v14 = (CAPOInstance *)operator new(328LL, (const struct std::nothrow_t *)&std::nothrow);
  v50 = v14;
  if ( v14 )
  {
    v17 = CPipeInstance::CPipeInstance(v14, (enum PIPE_TYPE)*((_DWORD *)a2 + 2));
  }
  else
  {
    v17 = 0LL;
  }
  v50 = v17;
  if ( !v17 )
  {
    v39 = -2147024882;
    throw (long *)&v39;
  }
  v18 = (const unsigned __int16 *)*((_QWORD *)a2 + 4);
  v19 = -1LL;
  do
  {
    ++v19;
  }
  while ( v18[v19] );
  v20 = _AllocStringWorker<CTCoAllocPolicy>(v16, v15, v18, v19, v31, (unsigned __int16 **)v17 + 24);
  v21 = v20;
  if ( v20 < 0 )
  {
    v40 = v20;
    throw (long *)&v40;
  }
  *((_DWORD *)v17 + 30) = *(_DWORD *)a2 == 2;
  *((_DWORD *)v17 + 3) = v7;
  *((_DWORD *)v17 + 33) = *((_DWORD *)a2 + 16) != 0;
  if ( *((_QWORD *)v17 + 19) )
  {
    ATL::AtlComPtrAssign((struct IUnknown **)v17 + 19, 0LL);
  }
  if ( *((struct IUnknown **)v17 + 30) != a1 )
  {
    ATL::AtlComPtrAssign((struct IUnknown **)v17 + 30, a1);
  }
  *(_QWORD *)v17 = 0LL;
  *((_DWORD *)v17 + 2) = 1;
  ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddHeadList((__int64 *)v17 + 2, (__int64)&v46);
  ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::RemoveAll((__int64 *)&v46);
  *((_DWORD *)v17 + 80) = *((_BYTE *)a2 + 86) != 0;
  *((_DWORD *)v17 + 78) = *((unsigned __int8 *)a2 + 86);
  *((_DWORD *)v17 + 36) = (int)(float)((float)(int)((float)((float)*(int *)(*((_QWORD *)a2 + 6) + 8LL)
                                                          / (float)*(unsigned __int16 *)(*((_QWORD *)a2 + 6) + 12LL))
                                                  * (double)(int)*((_QWORD *)a2 + 7)
                                                  / 10000000.0
                                                  + 0.5)
                                     * 1.1);
  *((_DWORD *)v17 + 34) = 0;
  *((_DWORD *)v17 + 53) = 0;
  *(_OWORD *)((char *)v17 + 216) = *(_OWORD *)((char *)a2 + 68);
  *((_BYTE *)v17 + 317) = *((_BYTE *)a2 + 85);
  v50 = 0LL;
  *v51 = v17;
  ATL::CAutoPtr<CPipeInstance>::Free(&v50);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&ppIAudioMediaType);
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v42);
  ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::RemoveAll((__int64 *)&v46);
  return v21;
}
