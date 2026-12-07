/*
 * XREFs of ?CreateDevicePipeInstance@CPipeInstance@@SAJPEAUIAudioProcessor@@PEAUIDeviceGraphObjectCache@@PEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@AEAV?$unique_ptr@VCPipeInstance@@U?$default_delete@VCPipeInstance@@@wistd@@@wistd@@@Z
 * Callers:
 *     ?Initialize@CAudioDeviceGraph@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIAudioGraphCallback@@K@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??0CPipeInstance@@AEAA@W4PIPE_TYPE@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$CComPtr@UIDeviceGraphObjectCache@@@ATL@@QEAAPEAUIDeviceGraphObjectCache@@PEAU2@@Z
 *     ??_GCPipeInstance@@QEAAPEAXI@Z
 *     ?AddHead@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCProcessNode@@@Z
 *     ?AddTail@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCProcessNode@@@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?CleanupProcessNodeList@@YAXAEAV?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@@Z
 *     ?CreateAPOProcessNode@CAPOProcessNode@@SAJPEAU_GUID@@PEAUIPropertyStore@@W4AUDIO_DIRECTION@@HW4APO_TYPE@@U2@PEAPEAV1@@Z
 *     ?CreateDeviceProcessNode@CDeviceProcessNode@@SAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAPEAV1@@Z
 *     ?CreateDummyProcessNode@CProcessNode@@SAJW4AUDIO_DIRECTION@@PEBUtWAVEFORMATEX@@PEAPEAV1@@Z
 *     ?IsEnabled@AudioDgTelemetryProvider@@SA_NE_K@Z
 *     ?RemoveAll@?$CAtlList@PEAVCSubmixImpl@@V?$CElementTraits@PEAVCSubmixImpl@@@ATL@@@ATL@@QEAAXXZ
 *     ?TryGetFxPropertyStore@@YAJPEBGPEAPEAUIPropertyStore@@@Z
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CPipeInstance::CreateDevicePipeInstance(
        struct IUnknown *a1,
        __int64 a2,
        __int64 a3,
        CPipeInstance **a4)
{
  int v5; // r12d
  int v6; // r13d
  int FxPropertyStore; // eax
  __int64 v8; // rcx
  const WAVEFORMATEX *v9; // rdx
  unsigned int v10; // r8d
  struct IPropertyStore *v11; // rbx
  __int64 v12; // rdi
  int v13; // eax
  CPipeInstance *v14; // rax
  CPipeInstance *v15; // rax
  CPipeInstance *v16; // rbx
  __int64 v17; // rdi
  __int64 v18; // rdx
  int v19; // edx
  int v20; // ecx
  GUID v21; // xmm6
  int v22; // r13d
  int v23; // r8d
  __int64 v24; // rdx
  int v25; // r13d
  int EndpointGuidFromEndpointId; // eax
  __int64 v27; // rdx
  size_t v28; // rcx
  int v29; // eax
  int v30; // edi
  int v31; // r9d
  int v32; // eax
  int v33; // eax
  int v34; // eax
  CPipeInstance *v35; // rcx
  _UNKNOWN **v36; // rcx
  int v38; // eax
  int v39; // eax
  struct CDeviceProcessNode *v40; // [rsp+40h] [rbp-128h] BYREF
  int v41; // [rsp+48h] [rbp-120h]
  struct CDeviceProcessNode *v42; // [rsp+50h] [rbp-118h] BYREF
  unsigned int v43; // [rsp+58h] [rbp-110h]
  struct CDeviceProcessNode *v44; // [rsp+60h] [rbp-108h] BYREF
  void (__fastcall ***v45)(_QWORD, __int64); // [rsp+68h] [rbp-100h] BYREF
  struct CDeviceProcessNode *v46; // [rsp+70h] [rbp-F8h] BYREF
  CPipeInstance *v47; // [rsp+78h] [rbp-F0h]
  GUID v48; // [rsp+80h] [rbp-E8h] BYREF
  int v49; // [rsp+90h] [rbp-D8h] BYREF
  int v50; // [rsp+94h] [rbp-D4h] BYREF
  int v51; // [rsp+98h] [rbp-D0h] BYREF
  int v52; // [rsp+9Ch] [rbp-CCh] BYREF
  int v53; // [rsp+A0h] [rbp-C8h] BYREF
  int v54; // [rsp+A4h] [rbp-C4h] BYREF
  int v55; // [rsp+A8h] [rbp-C0h] BYREF
  int v56; // [rsp+ACh] [rbp-BCh] BYREF
  int v57; // [rsp+B0h] [rbp-B8h] BYREF
  int v58; // [rsp+B4h] [rbp-B4h] BYREF
  int pExceptionObject; // [rsp+B8h] [rbp-B0h] BYREF
  struct IPropertyStore *v60; // [rsp+C0h] [rbp-A8h] BYREF
  __int128 v61; // [rsp+C8h] [rbp-A0h] BYREF
  __int64 v62; // [rsp+D8h] [rbp-90h]
  __int128 v63; // [rsp+E0h] [rbp-88h]
  int v64; // [rsp+F0h] [rbp-78h]
  struct IPropertyStore *v65; // [rsp+F8h] [rbp-70h]
  __int64 v66; // [rsp+100h] [rbp-68h]
  long *v67; // [rsp+108h] [rbp-60h] BYREF
  ATL::CAtlException *v68; // [rsp+110h] [rbp-58h] BYREF
  struct CDeviceProcessNode *v71; // [rsp+180h] [rbp+18h] BYREF
  CPipeInstance **v72; // [rsp+188h] [rbp+20h]

  v72 = a4;
  try
  {
    v5 = 0;
    v41 = 0;
    v46 = 0LL;
    v47 = 0LL;
    v40 = 0LL;
    v45 = 0LL;
    v61 = 0LL;
    v62 = 0LL;
    v63 = 0LL;
    v64 = 10;
    LODWORD(v71) = 0;
    v6 = 0;
    LODWORD(v42) = 0;
    v60 = 0LL;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_ece7ed133f5c32246e9f73031954d020_Traceguids);
    }
    FxPropertyStore = TryGetFxPropertyStore(*(const unsigned __int16 **)(a3 + 56), &v60);
    if ( FxPropertyStore < 0 )
    {
      v49 = FxPropertyStore;
      throw (long *)&v49;
    }
    v9 = *(const WAVEFORMATEX **)(a3 + 24);
    if ( v9 )
    {
      v34 = CProcessNode::CreateDummyProcessNode(*(_DWORD *)(a3 + 72), v9, &v45);
      if ( v34 < 0 )
      {
        v50 = v34;
        throw (long *)&v50;
      }
      ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64)&v61, &v45);
      v45 = 0LL;
    }
    if ( !*(_DWORD *)(a3 + 72) )
    {
      LODWORD(v71) = 1;
      if ( AudioDgTelemetryProvider::IsEnabled(v8) )
      {
        v6 = 1;
      }
      LODWORD(v42) = v6;
    }
    v10 = 0;
    v11 = v65;
    v12 = v66;
    while ( 1 )
    {
      v43 = v10;
      if ( v10 >= *(_DWORD *)(a3 + 96) )
      {
        if ( (_DWORD)v71 )
        {
          v48 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
          v32 = CAPOProcessNode::CreateAPOProcessNode(
                  &GUID_d69e0717_dd4b_4b25_997a_da813833b8ac,
                  0LL,
                  *(_DWORD *)(a3 + 72),
                  1,
                  0,
                  &v48,
                  &v40);
          if ( v32 < 0 )
          {
            v54 = v32;
            throw (long *)&v54;
          }
          v71 = v40;
          ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64)&v61, &v71);
          v40 = 0LL;
        }
        if ( v6 )
        {
          v48 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
          v33 = CAPOProcessNode::CreateAPOProcessNode(
                  &GUID_693badea_1eb1_4013_b799_285f624a55bd,
                  0LL,
                  *(_DWORD *)(a3 + 72),
                  1,
                  0,
                  &v48,
                  &v40);
          if ( v33 < 0 )
          {
            v55 = v33;
            throw (long *)&v55;
          }
          v71 = v40;
          ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64)&v61, &v71);
          v40 = 0LL;
        }
        v13 = CDeviceProcessNode::CreateDeviceProcessNode((struct AUDIO_DEVICE_PIPE_DESCRIPTOR *)a3, &v46);
        if ( v13 < 0 )
        {
          v56 = v13;
          throw (long *)&v56;
        }
        v71 = v46;
        ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64)&v61, &v71);
        v46 = 0LL;
        v14 = (CPipeInstance *)operator new(344LL, (const struct std::nothrow_t *)&std::nothrow);
        v71 = v14;
        if ( v14 )
        {
          v15 = CPipeInstance::CPipeInstance(v14, READ_DATA_PIPE);
          v16 = v15;
          v47 = v15;
          if ( v15 )
          {
            *(_OWORD *)((char *)v15 + 296) = *(_OWORD *)(a3 + 148);
            *((_DWORD *)v15 + 3) = *(_DWORD *)(a3 + 72);
            *((_DWORD *)v15 + 34) = *(_DWORD *)(a3 + 80) != 0;
            *((_DWORD *)v15 + 31) = *(_DWORD *)(a3 + 100) == 1;
            *((_DWORD *)v15 + 32) = *(_DWORD *)(a3 + 100);
            if ( *((struct IUnknown **)v15 + 19) != a1 )
            {
              ATL::AtlComPtrAssign((struct IUnknown **)v15 + 19, a1);
            }
            ATL::CComPtr<IDeviceGraphObjectCache>::operator=((_QWORD *)v16 + 30, a2);
            v17 = *((_QWORD *)&v61 + 1);
            while ( v17 )
            {
              v18 = v17;
              v17 = *(_QWORD *)(v17 + 8);
              ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddHead(
                (struct ATL::CAtlPlex **)v16 + 2,
                (_QWORD *)(v18 + 16));
            }
            *((_DWORD *)v16 + 53) = *(_DWORD *)(a3 + 88) != -1;
            *((_DWORD *)v16 + 78) = *(_DWORD *)(a3 + 144);
            *((_OWORD *)v16 + 20) = *(_OWORD *)(a3 + 196);
            EndpointGuidFromEndpointId = GetEndpointGuidFromEndpointId(*(_QWORD *)(a3 + 56), (__int64)v16 + 160);
            if ( EndpointGuidFromEndpointId < 0 )
            {
              v57 = EndpointGuidFromEndpointId;
              throw (long *)&v57;
            }
            v29 = _AllocString<CTCoAllocPolicy>(v28, v27, *(const wchar_t **)(a3 + 56), (const wchar_t **)v16 + 24);
            v30 = v29;
            if ( v29 < 0 )
            {
              v58 = v29;
              throw (long *)&v58;
            }
            v31 = (int)((float)((float)*(int *)(*(_QWORD *)(a3 + 8) + 8LL)
                              / (float)*(unsigned __int16 *)(*(_QWORD *)(a3 + 8) + 12LL))
                      * (double)(int)*(_QWORD *)(a3 + 32)
                      / 10000000.0
                      + 0.5);
            *((_DWORD *)v16 + 37) = v31;
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xBu,
                (__int64)&WPP_ece7ed133f5c32246e9f73031954d020_Traceguids,
                v31);
            }
            goto LABEL_105;
          }
        }
        else
        {
          v47 = 0LL;
        }
        pExceptionObject = -2147024882;
        throw (long *)&pExceptionObject;
      }
      v19 = *(_DWORD *)(a3 + 80) & (1 << v10);
      LODWORD(v44) = v19;
      v20 = (1 << v10) & *(_DWORD *)(a3 + 92);
      v41 = v20;
      if ( !v19 )
      {
        goto LABEL_19;
      }
      if ( *(_DWORD *)(a3 + 88) == v10 )
      {
        if ( (_DWORD)v71 )
        {
          v48 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
          v38 = CAPOProcessNode::CreateAPOProcessNode(
                  &GUID_d69e0717_dd4b_4b25_997a_da813833b8ac,
                  0LL,
                  *(_DWORD *)(a3 + 72),
                  1,
                  0,
                  &v48,
                  &v40);
          if ( v38 < 0 )
          {
            v51 = v38;
            throw (long *)&v51;
          }
          v71 = v40;
          ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64)&v61, &v71);
          v40 = 0LL;
          LODWORD(v71) = 0;
          v20 = v41;
        }
        if ( v6 )
        {
          v48 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
          v39 = CAPOProcessNode::CreateAPOProcessNode(
                  &GUID_693badea_1eb1_4013_b799_285f624a55bd,
                  0LL,
                  *(_DWORD *)(a3 + 72),
                  1,
                  0,
                  &v48,
                  &v40);
          if ( v39 < 0 )
          {
            v52 = v39;
            throw (long *)&v52;
          }
          v42 = v40;
          ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64)&v61, &v42);
          v40 = 0LL;
          v6 = 0;
          LODWORD(v42) = 0;
          v20 = v41;
        }
      }
      v19 = (int)v44;
      if ( v20 )
      {
LABEL_19:
        LODWORD(v42) = v6;
        v21 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
        if ( !v19 )
        {
          v22 = 0;
          goto LABEL_21;
        }
      }
      else
      {
        v21 = *(GUID *)(a3 + 120);
      }
      v22 = (v20 != 0) + 2;
LABEL_21:
      v23 = *(_DWORD *)(a3 + 72);
      LODWORD(v44) = v23;
      if ( v19 )
      {
        v11 = v60;
        v65 = v60;
        if ( v60 )
        {
          ((void (__fastcall *)(struct IPropertyStore *))v60->lpVtbl->AddRef)(v60);
          v23 = (int)v44;
        }
        v5 |= 1u;
        v24 = (__int64)v11;
      }
      else
      {
        v12 = 0LL;
        v66 = 0LL;
        v5 |= 2u;
        v24 = 0LL;
      }
      v41 = v5;
      v48 = v21;
      v25 = CAPOProcessNode::CreateAPOProcessNode(
              (const struct _GUID *)(a3 + 16LL * v43 + 216),
              v24,
              v23,
              0,
              v22,
              &v48,
              &v40);
      if ( (v5 & 2) != 0 )
      {
        v5 &= ~2u;
        v41 = v5;
        if ( v12 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
      }
      if ( (v5 & 1) != 0 )
      {
        v5 &= ~1u;
        if ( v11 )
        {
          ((void (__fastcall *)(struct IPropertyStore *))v11->lpVtbl->Release)(v11);
        }
      }
      if ( v25 < 0 )
      {
        v53 = v25;
        throw (long *)&v53;
      }
      v44 = v40;
      ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64)&v61, &v44);
      v40 = 0LL;
      v10 = v43 + 1;
      v6 = (int)v42;
    }
  }
  catch ( long *v67 )
  {
    LODWORD(v71) = *(_DWORD *)v67;
    goto LABEL_59;
  }
  catch ( ATL::CAtlException *v68 )
  {
    LODWORD(v71) = *(_DWORD *)v68;
LABEL_59:
    v30 = (int)v71;
    if ( (int)v71 < 0 )
    {
      if ( v45 )
      {
        (**v45)(v45, 1LL);
      }
      if ( v40 )
      {
        (**(void (__fastcall ***)(struct CDeviceProcessNode *, __int64))v40)(v40, 1LL);
      }
      if ( v46 )
      {
        (**(void (__fastcall ***)(struct CDeviceProcessNode *, __int64))v46)(v46, 1LL);
      }
      v35 = v47;
      if ( !v47 )
      {
        CleanupProcessNodeList((__int64)&v61);
        goto LABEL_62;
      }
LABEL_94:
      CPipeInstance::`scalar deleting destructor'(v35);
      goto LABEL_62;
    }
    v16 = v47;
  }
LABEL_105:
  v35 = *v72;
  *v72 = v16;
  if ( v35 )
  {
    goto LABEL_94;
  }
LABEL_62:
  v36 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_ece7ed133f5c32246e9f73031954d020_Traceguids, v30);
    v36 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( v30 < 0 )
  {
    if ( v36 != &WPP_GLOBAL_Control && (*((_DWORD *)v36 + 7) & 0x20000) != 0 && *((_BYTE *)v36 + 25) >= 2u )
    {
      WPP_SF_d((__int64)v36[2], 0xDu, (__int64)&WPP_ece7ed133f5c32246e9f73031954d020_Traceguids, v30);
    }
    AudDGTraceLoggingErrorHelper("CPipeInstance::CreateDevicePipeInstance", 326, v30);
  }
  if ( v60 )
  {
    ((void (__fastcall *)(struct IPropertyStore *, struct IPropertyStoreVtbl *))v60->lpVtbl->Release)(v60, v60->lpVtbl);
  }
  ATL::CAtlList<CSubmixImpl *,ATL::CElementTraits<CSubmixImpl *>>::RemoveAll((__int64)&v61);
  return (unsigned int)v30;
}
