/*
 * XREFs of ?CreateStreamPipeInstance@CPipeInstance@@SAJ_NPEAUIDeviceGraphObjectCache@@PEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAV1@PEAUtWAVEFORMATEX@@PEAUSYSTEM_AUDIO_STREAM@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateStream@CStreamInstance@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIAudioGraphCallback@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?CreateStream@CSubmixImpl@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIAudioGraphCallback@@PEAUSYSTEM_AUDIO_STREAM@@@Z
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
 *     ?CreateBridgeSinkProcessNode@CBridgeSinkProcessNode@@SAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAPEAVCStreamProcessNode@@@Z
 *     ?CreateBridgeSourceProcessNode@CBridgeSourceProcessNode@@SAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAPEAVCStreamProcessNode@@@Z
 *     ?CreateDummyProcessNode@CProcessNode@@SAJW4AUDIO_DIRECTION@@PEBUtWAVEFORMATEX@@PEAPEAV1@@Z
 *     ?CreateStreamProcessNode@CStreamProcessNode@@SAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAPEAV1@@Z
 *     ?Free@?$CAutoPtr@VCPipeInstance@@@ATL@@QEAAXXZ
 *     ?IsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?RemoveAll@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAXXZ
 *     ?TryGetFxPropertyStore@@YAJPEBGPEAPEAUIPropertyStore@@@Z
 *     __security_check_cookie
 *     _CxxThrowException_0
 *     _guard_xfg_dispatch_icall_nop
 *     CreateAudioMediaType
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CPipeInstance::CreateStreamPipeInstance(
        char a1,
        struct IUnknown *a2,
        struct SYSTEM_AUDIO_STREAM_DESCRIPTOR *a3,
        struct CPipeInstance *a4,
        struct tWAVEFORMATEX *pAudioFormat,
        struct SYSTEM_AUDIO_STREAM *a6,
        struct CPipeInstance **a7)
{
  int v8; // r14d
  BOOL v9; // r13d
  float v10; // xmm7_4
  int FxPropertyStore; // eax
  int v12; // eax
  int v13; // eax
  unsigned __int16 *v14; // r8
  __int16 v15; // r10
  int v16; // r11d
  int v17; // r15d
  GUID v18; // xmm6
  unsigned __int16 v19; // r9
  __int16 v20; // r10
  int v21; // r11d
  int DummyProcessNode; // eax
  unsigned int i; // edi
  int v24; // eax
  GUID v25; // xmm6
  int v26; // r8d
  int v27; // r10d
  CAPOInstance *v28; // rdx
  int v29; // r15d
  HRESULT v30; // eax
  int APOProcessNode; // eax
  CAPOInstance *v32; // rdi
  const WAVEFORMATEX *v33; // rax
  int v34; // eax
  CPipeInstance *v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  CPipeInstance *v38; // rdi
  const unsigned __int16 *v39; // r8
  unsigned __int64 v40; // r9
  int v41; // eax
  unsigned int v42; // r14d
  struct CPipeInstance *v43; // r15
  int v44; // ecx
  int v45; // eax
  unsigned __int16 v47; // cx
  unsigned __int16 v48; // dx
  WORD nChannels; // cx
  WORD wBitsPerSample; // dx
  int v51; // eax
  int v52; // eax
  int v53; // eax
  const WAVEFORMATEX *v54; // rax
  int v55; // eax
  const WAVEFORMATEX *v56; // rax
  int v57; // eax
  __int64 v58; // [rsp+20h] [rbp-1C8h]
  CAPOInstance *v59; // [rsp+40h] [rbp-1A8h] BYREF
  char v60; // [rsp+48h] [rbp-1A0h]
  int v61[2]; // [rsp+50h] [rbp-198h] BYREF
  IAudioMediaType *ppIAudioMediaType; // [rsp+58h] [rbp-190h] BYREF
  GUID v63; // [rsp+60h] [rbp-188h] BYREF
  struct CStreamProcessNode *v64; // [rsp+70h] [rbp-178h] BYREF
  CAPOInstance *v65; // [rsp+78h] [rbp-170h] BYREF
  int v66; // [rsp+80h] [rbp-168h] BYREF
  int v67; // [rsp+84h] [rbp-164h] BYREF
  HRESULT v68; // [rsp+88h] [rbp-160h] BYREF
  int v69; // [rsp+8Ch] [rbp-15Ch] BYREF
  int v70; // [rsp+90h] [rbp-158h] BYREF
  int v71; // [rsp+94h] [rbp-154h] BYREF
  int v72; // [rsp+98h] [rbp-150h] BYREF
  int v73; // [rsp+9Ch] [rbp-14Ch] BYREF
  int v74; // [rsp+A0h] [rbp-148h] BYREF
  int v75; // [rsp+A4h] [rbp-144h] BYREF
  int v76; // [rsp+A8h] [rbp-140h] BYREF
  int pExceptionObject; // [rsp+ACh] [rbp-13Ch] BYREF
  int v78; // [rsp+B0h] [rbp-138h] BYREF
  struct IPropertyStore *v79; // [rsp+B8h] [rbp-130h] BYREF
  int v80; // [rsp+C0h] [rbp-128h] BYREF
  int v81; // [rsp+C4h] [rbp-124h] BYREF
  int v82; // [rsp+C8h] [rbp-120h] BYREF
  struct CPipeInstance *v83; // [rsp+D0h] [rbp-118h]
  __int128 v84; // [rsp+D8h] [rbp-110h] BYREF
  __int64 v85; // [rsp+E8h] [rbp-100h]
  __int128 v86; // [rsp+F0h] [rbp-F8h]
  int v87; // [rsp+100h] [rbp-E8h]
  struct IUnknown *v88; // [rsp+108h] [rbp-E0h]
  struct CPipeInstance **v89; // [rsp+110h] [rbp-D8h]
  _OWORD v90[2]; // [rsp+120h] [rbp-C8h] BYREF
  __int128 v91; // [rsp+140h] [rbp-A8h] BYREF
  _BYTE v92[24]; // [rsp+150h] [rbp-98h]
  __int128 v93; // [rsp+168h] [rbp-80h]
  _BYTE v94[24]; // [rsp+178h] [rbp-70h] BYREF

  v83 = a4;
  v88 = a2;
  v60 = a1;
  v89 = a7;
  v8 = 0;
  v61[0] = 0;
  v9 = *(_DWORD *)a3 != 0;
  v84 = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  v87 = 10;
  if ( *((_DWORD *)a3 + 2) == 1 )
  {
    v10 = FLOAT_1_0;
  }
  else
  {
    v10 = FLOAT_1_1;
  }
  *a7 = 0LL;
  v79 = 0LL;
  FxPropertyStore = TryGetFxPropertyStore(*((const unsigned __int16 **)a3 + 19), &v79);
  if ( FxPropertyStore < 0 )
  {
    pExceptionObject = FxPropertyStore;
    throw (long *)&pExceptionObject;
  }
  v64 = 0LL;
  v12 = *((_DWORD *)a3 + 76);
  if ( v12 )
  {
    if ( v12 == 1 )
    {
      v52 = CBridgeSourceProcessNode::CreateBridgeSourceProcessNode((const WAVEFORMATEX **)a3, &v64);
      if ( v52 < 0 )
      {
        v80 = v52;
        throw (long *)&v80;
      }
    }
    else if ( v12 == 2 )
    {
      v53 = CBridgeSinkProcessNode::CreateBridgeSinkProcessNode((const WAVEFORMATEX **)a3, &v64);
      if ( v53 < 0 )
      {
        v81 = v53;
        throw (long *)&v81;
      }
    }
  }
  else
  {
    v13 = CStreamProcessNode::CreateStreamProcessNode((const WAVEFORMATEX **)a3, &v64);
    if ( v13 < 0 )
    {
      v78 = v13;
      throw (long *)&v78;
    }
  }
  v59 = v64;
  ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64 **)&v84, (__int64 *)&v59);
  v64 = 0LL;
  v14 = (unsigned __int16 *)*((_QWORD *)a3 + 16);
  if ( !v14 )
  {
    goto LABEL_85;
  }
  if ( *v14 != 0xFFFE )
  {
    if ( !v14[8] || ((*v14 - 1) & 0xFFFD) == 0 )
    {
      v47 = v14[1];
      if ( (unsigned __int16)(v47 - 1) <= 1u )
      {
        v48 = v14[7];
        if ( ((v48 - 8) & 0xFFE7) == 0 )
        {
          v93 = *(_OWORD *)v14;
          LOWORD(v93) = -2;
          *(_WORD *)v94 = 22;
          *(_WORD *)&v94[2] = v48;
          v18 = GUID_00000000_0000_0010_8000_00aa00389b71;
          *(GUID *)&v94[8] = GUID_00000000_0000_0010_8000_00aa00389b71;
          *(_DWORD *)&v94[8] = *v14;
          v17 = 4 - (v47 != 1);
          *(_DWORD *)&v94[4] = v17;
          goto LABEL_12;
        }
      }
    }
LABEL_85:
    v76 = -2005139404;
    throw (long *)&v76;
  }
  v15 = 22;
  if ( v14[8] == 22
    || IsEqualGUID((const struct _GUID *)(v14 + 12), &GUID_00000003_0000_0010_8000_00aa00389b71)
    || IsEqualGUID((const struct _GUID *)(v14 + 12), &GUID_00000001_0000_0010_8000_00aa00389b71) )
  {
    v93 = *(_OWORD *)v14;
    *(_OWORD *)v94 = *((_OWORD *)v14 + 1);
    *(_QWORD *)&v94[16] = *((_QWORD *)v14 + 4);
    *(_WORD *)v94 = v15;
    v16 = 1;
  }
  if ( !v16 )
  {
    goto LABEL_85;
  }
  v17 = *(_DWORD *)&v94[4];
  v18 = GUID_00000000_0000_0010_8000_00aa00389b71;
LABEL_12:
  if ( !IsEqualGUID(&GUID_00000003_0000_0010_8000_00aa00389b71, (const struct _GUID *)&v94[8])
    && !IsEqualGUID(&GUID_00000001_0000_0010_8000_00aa00389b71, (const struct _GUID *)&v94[8]) )
  {
    goto LABEL_24;
  }
  if ( !pAudioFormat )
  {
    goto LABEL_90;
  }
  if ( pAudioFormat->wFormatTag == 0xFFFE )
  {
    if ( pAudioFormat->cbSize == v20
      || IsEqualGUID(
           (const struct _GUID *)((char *)&pAudioFormat[1].nSamplesPerSec + 2),
           &GUID_00000003_0000_0010_8000_00aa00389b71)
      || IsEqualGUID(
           (const struct _GUID *)((char *)&pAudioFormat[1].nSamplesPerSec + 2),
           &GUID_00000001_0000_0010_8000_00aa00389b71) )
    {
      v91 = *(_OWORD *)&pAudioFormat->wFormatTag;
      *(_OWORD *)v92 = *(_OWORD *)&pAudioFormat->cbSize;
      *(_QWORD *)&v92[16] = *(_QWORD *)&pAudioFormat[1].wBitsPerSample;
      *(_WORD *)v92 = v20;
      v21 = 1;
    }
    if ( v21 )
    {
      goto LABEL_19;
    }
LABEL_90:
    v75 = -2005139404;
    throw (long *)&v75;
  }
  if ( pAudioFormat->cbSize && ((unsigned __int16)(pAudioFormat->wFormatTag - 1) & v19) != 0 )
  {
    goto LABEL_90;
  }
  nChannels = pAudioFormat->nChannels;
  if ( (unsigned __int16)(nChannels - 1) > 1u )
  {
    goto LABEL_90;
  }
  wBitsPerSample = pAudioFormat->wBitsPerSample;
  if ( ((wBitsPerSample - 8) & 0xFFE7) != 0 )
  {
    goto LABEL_90;
  }
  v91 = *(_OWORD *)&pAudioFormat->wFormatTag;
  LOWORD(v91) = -2;
  *(_WORD *)v92 = v20;
  *(_WORD *)&v92[2] = wBitsPerSample;
  *(GUID *)&v92[8] = v18;
  *(_DWORD *)&v92[8] = pAudioFormat->wFormatTag;
  *(_DWORD *)&v92[4] = 4 - (nChannels != 1);
LABEL_19:
  if ( *((_DWORD *)a3 + 40) && WORD1(v91) != WORD1(v93) )
  {
    WORD1(v91) = WORD1(v93);
    *(_DWORD *)&v92[4] = v17;
    WORD6(v91) = WORD1(v93) * (HIWORD(v91) >> 3);
    DWORD2(v91) = DWORD1(v91) * WORD6(v91);
  }
  *(_QWORD *)v61 = 0LL;
  DummyProcessNode = CProcessNode::CreateDummyProcessNode(v9, (const WAVEFORMATEX *)&v91, v61);
  if ( DummyProcessNode < 0 )
  {
    v82 = DummyProcessNode;
    throw (long *)&v82;
  }
  v59 = *(CAPOInstance **)v61;
  ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64 **)&v84, (__int64 *)&v59);
  *(_QWORD *)v61 = 0LL;
  if ( IsEqualGUID(&GUID_00000003_0000_0010_8000_00aa00389b71, (const struct _GUID *)&v94[8])
    && (*((_DWORD *)a3 + 34) & 0x800000) == 0 )
  {
    v65 = 0LL;
    v63 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
    v51 = CAPOProcessNode::CreateAPOProcessNode(&GUID_0f92ff8d_2f19_4b9a_b9dd_3efc2b3becec, 0LL, v9, 1, 0, &v63, &v65);
    if ( v51 < 0 )
    {
      v66 = v51;
      throw (long *)&v66;
    }
    v59 = v65;
    ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64 **)&v84, (__int64 *)&v59);
  }
LABEL_24:
  for ( i = 0; i < *((_DWORD *)a3 + 82); ++i )
  {
    v59 = 0LL;
    v24 = *((_DWORD *)a3 + 40);
    if ( _bittest(&v24, i) )
    {
      v25 = *(GUID *)((char *)a3 + 164);
      ATL::CComPtrBase<IPropertyStore>::CComPtrBase<IPropertyStore>(&v65, (__int64)v79);
      v8 |= 1u;
      v28 = v65;
      v26 = 1;
      v27 = v9;
    }
    else
    {
      v25 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
      v26 = 0;
      v27 = v9;
      *(_QWORD *)&v63.Data1 = 0LL;
      v8 |= 2u;
      v28 = 0LL;
    }
    v61[0] = v8;
    v90[0] = v25;
    v29 = CAPOProcessNode::CreateAPOProcessNode(
            (const struct _GUID *)((char *)a3 + 16 * i + 332),
            (__int64)v28,
            v27,
            0,
            v26,
            v90,
            &v59);
    if ( (v8 & 2) != 0 )
    {
      v8 &= ~2u;
      wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v63);
    }
    if ( (v8 & 1) != 0 )
    {
      v8 &= ~1u;
      wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v65);
    }
    if ( v29 < 0 )
    {
      v67 = v29;
      throw (long *)&v67;
    }
    *(_QWORD *)v61 = v59;
    ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64 **)&v84, (__int64 *)v61);
  }
  ppIAudioMediaType = 0LL;
  v30 = CreateAudioMediaType(pAudioFormat, pAudioFormat->cbSize + 18, &ppIAudioMediaType);
  if ( v30 < 0 )
  {
    v68 = v30;
    throw (long *)&v68;
  }
  if ( *(_DWORD *)a3 )
  {
    if ( *(_DWORD *)a3 == 1 )
    {
      v59 = 0LL;
      v54 = (const WAVEFORMATEX *)((__int64 (__fastcall *)(IAudioMediaType *))ppIAudioMediaType->lpVtbl->GetAudioFormat)(ppIAudioMediaType);
      v55 = CProcessNode::CreateDummyProcessNode(v9, v54, &v59);
      if ( v55 < 0 )
      {
        v71 = v55;
        throw (long *)&v71;
      }
      goto LABEL_39;
    }
    if ( *(_DWORD *)a3 == 2 )
    {
      v59 = 0LL;
      v56 = (const WAVEFORMATEX *)((__int64 (__fastcall *)(IAudioMediaType *))ppIAudioMediaType->lpVtbl->GetAudioFormat)(ppIAudioMediaType);
      v57 = CProcessNode::CreateDummyProcessNode(v9, v56, &v59);
      if ( v57 < 0 )
      {
        v72 = v57;
        throw (long *)&v72;
      }
      goto LABEL_39;
    }
  }
  else
  {
    *(_QWORD *)v61 = 0LL;
    v90[0] = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
    APOProcessNode = CAPOProcessNode::CreateAPOProcessNode(
                       &GUID_12dd4dbb_532b_4fce_8653_74cdb9c8fe5a,
                       0LL,
                       v9,
                       1,
                       0,
                       v90,
                       (CAPOInstance **)v61);
    if ( APOProcessNode < 0 )
    {
      v69 = APOProcessNode;
      throw (long *)&v69;
    }
    v32 = *(CAPOInstance **)v61;
    (*(void (__fastcall **)(_QWORD, IAudioMediaType *))(**(_QWORD **)v61 + 24LL))(*(_QWORD *)v61, ppIAudioMediaType);
    (*(void (__fastcall **)(CAPOInstance *, IAudioMediaType *))(*(_QWORD *)v32 + 32LL))(v32, ppIAudioMediaType);
    *(_QWORD *)&v63.Data1 = v32;
    ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64 **)&v84, (__int64 *)&v63);
    *(_QWORD *)v61 = 0LL;
    if ( !v83 )
    {
      v59 = 0LL;
      v33 = (const WAVEFORMATEX *)((__int64 (__fastcall *)(IAudioMediaType *))ppIAudioMediaType->lpVtbl->GetAudioFormat)(ppIAudioMediaType);
      v34 = CProcessNode::CreateDummyProcessNode(v9, v33, &v59);
      if ( v34 < 0 )
      {
        v70 = v34;
        throw (long *)&v70;
      }
LABEL_39:
      *(_QWORD *)&v63.Data1 = v59;
      ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64 **)&v84, (__int64 *)&v63);
    }
  }
  v35 = (CPipeInstance *)operator new(328LL, (const struct std::nothrow_t *)&std::nothrow);
  *(_QWORD *)&v63.Data1 = v35;
  if ( v35 )
  {
    v38 = CPipeInstance::CPipeInstance(v35, WRITE_DATA_PIPE);
  }
  else
  {
    v38 = 0LL;
  }
  v59 = v38;
  if ( !v38 )
  {
    v73 = -2147024882;
    throw (long *)&v73;
  }
  v39 = (const unsigned __int16 *)*((_QWORD *)a3 + 19);
  v40 = -1LL;
  do
  {
    ++v40;
  }
  while ( v39[v40] );
  v41 = _AllocStringWorker<CTCoAllocPolicy>(v37, v36, v39, v40, v58, (unsigned __int16 **)v38 + 24);
  v42 = v41;
  if ( v41 < 0 )
  {
    v74 = v41;
    throw (long *)&v74;
  }
  *((_DWORD *)v38 + 30) = *(_DWORD *)a3 == 2;
  *((_DWORD *)v38 + 3) = v9;
  *((_DWORD *)v38 + 33) = *((_DWORD *)a3 + 40) != 0;
  *((_DWORD *)v38 + 31) = *((_DWORD *)a3 + 2) == 1;
  if ( *((_QWORD *)v38 + 19) )
  {
    ATL::AtlComPtrAssign((struct IUnknown **)v38 + 19, 0LL);
  }
  if ( *((struct IUnknown **)v38 + 30) != v88 )
  {
    ATL::AtlComPtrAssign((struct IUnknown **)v38 + 30, v88);
  }
  v43 = v83;
  *(_QWORD *)v38 = v83;
  *((_DWORD *)v38 + 2) = v43 == 0LL;
  *((_BYTE *)v38 + 316) = *((_DWORD *)a3 + 49) != 0;
  ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddHeadList((__int64 *)v38 + 2, (__int64)&v84);
  ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::RemoveAll((__int64 *)&v84);
  if ( v60 )
  {
    if ( *((_DWORD *)a3 + 71) )
    {
      v44 = *((_DWORD *)a3 + 71);
      goto LABEL_53;
    }
  }
  else if ( v43 )
  {
    v44 = *((_DWORD *)v43 + 35);
    goto LABEL_53;
  }
  v44 = (int)(float)((float)(int)((double)(int)(pAudioFormat->nAvgBytesPerSec / pAudioFormat->nBlockAlign)
                                * (double)(int)*((_QWORD *)a3 + 4)
                                / 10000000.0
                                + 0.5)
                   * v10);
LABEL_53:
  *((_DWORD *)v38 + 36) = v44;
  v45 = 1;
  if ( *((_DWORD *)a3 + 1) )
  {
    v45 = 7;
  }
  *((_DWORD *)v38 + 34) = v45;
  *((_DWORD *)v38 + 53) = 0;
  if ( (*((_DWORD *)a3 + 34) & 0x100000) != 0 )
  {
    *((_DWORD *)v38 + 34) = v45 | 0xA;
    *((_DWORD *)v38 + 50) = 1056964608;
    *((_DWORD *)v38 + 51) = 1065353216;
  }
  if ( (*((_DWORD *)a3 + 34) & 0x8000000) != 0 )
  {
    *((_DWORD *)v38 + 52) = 3;
  }
  v59 = 0LL;
  *v89 = v38;
  ATL::CAutoPtr<CPipeInstance>::Free(&v59);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&ppIAudioMediaType);
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v79);
  ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::RemoveAll((__int64 *)&v84);
  return v42;
}
