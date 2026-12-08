/*
 * XREFs of ?AddSpatialAudioProcessingSupportForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 * Callers:
 *     ?AddSpatialAudioProcessingSupport@EffectPack@@AEAAJXZ
 * Callees:
 *     ??A?$span@H$0?0@gsl@@QEBAAEAH_K@Z
 *     ??A?$span@VCAudioSignalProcessingModeArray@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeArray@@_K@Z
 *     ??A?$span@VCAudioSignalProcessingModeMap@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeMap@@_K@Z
 *     ??A?$span@VSystemEffectDescriptor@@$0?0@gsl@@QEBAAEAVSystemEffectDescriptor@@_K@Z
 *     ?Add@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?Add@?$CSimpleMap@U_GUID@@U1@V?$CSimpleMapEqualHelper@U_GUID@@U1@@ATL@@@ATL@@QEAAHAEBU_GUID@@0@Z
 *     ?AddMultiple@CAudioSignalProcessingModeArray@@QEAAJIPEBU_GUID@@@Z
 *     ?CanBuildProcessingModesOnRawConnector@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@@Z
 *     ?CreateOverridingChain@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@IPEBU_GUID@@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@V?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 *     ?CreateOverridingChain@SystemEffectDescriptor@@QEAAJU_GUID@@IPEBU2@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@V?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?FormFactor@CEndpointCharacteristics@@QEAA?AW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0003@@XZ
 *     ?GetChainDescriptorForMode@SystemEffectDescriptor@@AEAAPEAVSystemEffectChainDescriptor@@U_GUID@@W4SED_RESOLVEOPT@@@Z
 *     ?GetDefaultEffectChainClsids@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@PEAIPEAPEAU_GUID@@@Z
 *     ?GetSystemEffectClsidsForMode@SystemEffectDescriptor@@QEAAJU_GUID@@W4SED_DISCOVERYSTATE@@PEAIPEAPEAU2@W4SED_RESOLVEOPT@@@Z
 *     ?IsAPOModeSupported@EffectPack@@QEAAHW4FXEnablementConsideration@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?Remove@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?RemoveAll@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetDefaultEffectChain@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@IPEBU_GUID@@@Z
 *     __security_check_cookie
 *     _lambda_4a11743527b5a1924648115723e18845_::_lambda_4a11743527b5a1924648115723e18845_
 *     std::function_long___cdecl(SystemEffectDescriptor___SystemEffectChainDescriptor__)_::function_long___cdecl(SystemEffectDescriptor___SystemEffectChainDescriptor__)___lambda_4a11743527b5a1924648115723e18845__&_0_
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall EffectPack::AddSpatialAudioProcessingSupportForConnector(EffectPack *this, unsigned int a2)
{
  unsigned __int64 v2; // r12
  __int64 v4; // rdx
  unsigned __int64 v5; // rsi
  __int64 v6; // r8
  __int64 v7; // r9
  _DWORD *v8; // rax
  unsigned __int64 *v9; // rcx
  __int64 v10; // rax
  int v11; // r12d
  __int64 v12; // rax
  int v13; // ebx
  _DWORD *v14; // rax
  struct _GUID *v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // ebx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rcx
  SystemEffectDescriptor *v25; // rbx
  int SystemEffectClsidsForMode; // esi
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // r8
  __int64 v31; // r9
  unsigned __int64 *v32; // rcx
  SystemEffectDescriptor *v33; // r12
  __int64 ChainDescriptorForMode; // rax
  __int64 v35; // rbx
  __int64 v36; // rax
  int v37; // eax
  __int64 v38; // rax
  int v39; // eax
  __int64 v40; // rax
  __int64 v41; // rax
  struct _GUID *v42; // rax
  __int64 v43; // rax
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // r9
  const struct _GUID *v50; // rbx
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // r9
  __int64 v54; // rax
  __int64 v55; // r8
  SystemEffectDescriptor *v56; // rax
  int OverridingChain; // eax
  __int64 v58; // rdx
  __int64 v59; // r8
  __int64 v60; // r9
  SystemEffectDescriptor *v61; // rax
  int DefaultEffectChainClsids; // eax
  __int64 v63; // r8
  __int64 v64; // r9
  SystemEffectDescriptor *v65; // rax
  void *v66; // rbx
  int v67; // eax
  int v68; // esi
  unsigned int v69[4]; // [rsp+40h] [rbp-C0h] BYREF
  GUID v70; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  SystemEffectDescriptor *v72; // [rsp+68h] [rbp-98h]
  __int64 v73[7]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v74; // [rsp+A8h] [rbp-58h]
  GUID v75; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v76[3]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v77; // [rsp+F8h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v2 = (int)a2;
  v69[0] = a2;
  v75 = GUID_5bbc2c71_dec2_4ba3_961a_36f37d1cc8a5;
  lambda_4a11743527b5a1924648115723e18845_::_lambda_4a11743527b5a1924648115723e18845_(
    (__int64)v76,
    (__int64)this,
    (__int128 *)&v75,
    v69);
  v5 = v2;
  v8 = (_DWORD *)gsl::span<int,-1>::operator[]((unsigned __int64 *)(v4 + 1616), v2, v6, v7);
  v9 = (unsigned __int64 *)((char *)this + 1712);
  if ( *v8 )
  {
    v29 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v9, v2);
    v32 = (unsigned __int64 *)((char *)this + 1456);
    if ( *(_DWORD *)(v29 + 8) == 1 )
    {
      if ( (_DWORD)v2 != 1 )
      {
        v32 = (unsigned __int64 *)((char *)this + 1472);
      }
      v33 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](v32, v2, v30, v31);
      v70 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
      ChainDescriptorForMode = SystemEffectDescriptor::GetChainDescriptorForMode((__int64)v33, (__int128 *)&v70, 1);
      if ( ChainDescriptorForMode
        && *(_DWORD *)(ChainDescriptorForMode + 48)
        && (unsigned int)CEndpointCharacteristics::FormFactor(*((CEndpointCharacteristics **)this + 198)) == 9 )
      {
        v35 = std::function_long___cdecl_SystemEffectDescriptor___SystemEffectChainDescriptor____::function_long___cdecl_SystemEffectDescriptor___SystemEffectChainDescriptor______lambda_4a11743527b5a1924648115723e18845____0_(
                (__int64)v73,
                v76);
        v36 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 214, v5);
        v70 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
        v37 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                v36,
                &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3);
        v19 = SystemEffectDescriptor::CreateOverridingChain(v33, &v70, 1u, (__int64)&v75, 1u, v37 != -1, v35);
        if ( v19 < 0 )
        {
          v18 = 2658LL;
          goto LABEL_5;
        }
      }
      else
      {
        v77 = 0LL;
        v38 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 214, v5);
        v70 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
        v39 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                v38,
                &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3);
        v19 = SystemEffectDescriptor::CreateOverridingChain(v33, &v70, 1u, (__int64)&v75, 1u, v39 != -1, (__int64)v76);
        if ( v19 < 0 )
        {
          v18 = 2663LL;
          goto LABEL_5;
        }
      }
      return 0LL;
    }
    v72 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](v32, v2, v30, v31);
    if ( (_DWORD)v2 != 1 )
    {
      v40 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 214, v2);
      if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                           v40,
                           &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) == -1 )
      {
        v41 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 214, v2);
        if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                             v41,
                             &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) != -1 )
        {
          v42 = (struct _GUID *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                                  (unsigned __int64 *)this + 214,
                                  v2);
          if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                                v42,
                                &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) )
          {
            v18 = 2678LL;
            goto LABEL_4;
          }
          v43 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 214, v2);
          if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Remove(
                                v43,
                                &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) )
          {
            v19 = -2147418113;
            v18 = 2681LL;
            goto LABEL_5;
          }
          v46 = gsl::span<CAudioSignalProcessingModeMap,-1>::operator[]((unsigned __int64 *)this + 236, v2, v44, v45);
          if ( !(unsigned int)ATL::CSimpleMap<_GUID,_GUID,ATL::CSimpleMapEqualHelper<_GUID,_GUID>>::Add(
                                v46,
                                v47,
                                &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) )
          {
            v18 = 2682LL;
            goto LABEL_4;
          }
          *(_DWORD *)gsl::span<int,-1>::operator[]((unsigned __int64 *)this + 219, v2, v48, v49) = 1;
        }
      }
    }
    v70 = (GUID)0LL;
    v50 = *(const struct _GUID **)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                                    (unsigned __int64 *)this + 214,
                                    v2);
    v51 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 214, v2);
    CAudioSignalProcessingModeArray::AddMultiple((CAudioSignalProcessingModeArray *)&v70, *(_DWORD *)(v51 + 8), v50);
    if ( !(_DWORD)v2 )
    {
      v52 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 214, v2);
      if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                           v52,
                           &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) != -1 )
      {
        v54 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 214, v2);
        if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                             v54,
                             &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) == -1 )
        {
          v76[0] = (__int128)GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
          if ( !(unsigned int)EffectPack::IsAPOModeSupported(this, 1LL, v76, 0LL) )
          {
            v56 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                              (unsigned __int64 *)this + 182,
                                              v2,
                                              v55,
                                              v53);
            v74 = 0LL;
            v76[0] = (__int128)GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
            OverridingChain = SystemEffectDescriptor::CreateOverridingChain(v56, v76, 0, 0LL, 2u, 0, (__int64)v73);
            v19 = OverridingChain;
            if ( OverridingChain < 0 )
            {
              v58 = 2721LL;
LABEL_59:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v58,
                (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
                (const char *)(unsigned int)OverridingChain);
              goto LABEL_60;
            }
          }
        }
      }
      if ( (unsigned int)EffectPack::CanBuildProcessingModesOnRawConnector((__int64)this, 0LL, (_QWORD *)1, v53) )
      {
        ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Remove(
          (__int64)&v70,
          &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf);
        v74 = 0LL;
        v76[0] = (__int128)GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
        SystemEffectDescriptor::CreateOverridingChain(
          (EffectPack *)((char *)this + 2016),
          v76,
          1u,
          (__int64)&v75,
          1u,
          1,
          (__int64)v73);
        v76[0] = 0uLL;
        v69[0] = 0;
        pv = 0LL;
        v61 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                          (unsigned __int64 *)this + 184,
                                          0LL,
                                          v59,
                                          v60);
        DefaultEffectChainClsids = SystemEffectDescriptor::GetDefaultEffectChainClsids(
                                     v61,
                                     (struct CAudioSignalProcessingModeArray *)v76,
                                     v69,
                                     (struct _GUID **)&pv);
        v19 = DefaultEffectChainClsids;
        if ( DefaultEffectChainClsids < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2740LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)DefaultEffectChainClsids);
          CoTaskMemFree(pv);
          ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(v76);
LABEL_60:
          ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v70);
          return (unsigned int)v19;
        }
        ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(v76);
        v65 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                          (unsigned __int64 *)this + 184,
                                          0LL,
                                          v63,
                                          v64);
        v66 = pv;
        v67 = SystemEffectDescriptor::SetDefaultEffectChain(
                v65,
                (struct CAudioSignalProcessingModeArray *)v76,
                v69[0],
                (struct _GUID *)pv);
        v68 = v67;
        if ( v67 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2743LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v67);
          CoTaskMemFree(v66);
          ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(v76);
          v19 = v68;
          goto LABEL_60;
        }
        CoTaskMemFree(v66);
        ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(v76);
      }
    }
    if ( *(int *)v70.Data4 <= 0
      || (v74 = 0LL,
          OverridingChain = SystemEffectDescriptor::CreateOverridingChain(
                              v72,
                              (struct CAudioSignalProcessingModeArray *)&v70,
                              1u,
                              (__int64)&v75,
                              1u,
                              1,
                              v73),
          v19 = OverridingChain,
          OverridingChain >= 0) )
    {
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v70);
      return 0LL;
    }
    v58 = 2749LL;
    goto LABEL_59;
  }
  v10 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v9, v2);
  v11 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
          v10,
          &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf);
  v12 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 214, v5);
  v13 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
          v12,
          &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3);
  v14 = (_DWORD *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 214, v5);
  ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(v14);
  v15 = (struct _GUID *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 214, v5);
  if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                        v15,
                        &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) )
  {
    v18 = 2589LL;
LABEL_4:
    v19 = -2147024882;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)v19);
    return (unsigned int)v19;
  }
  *(_DWORD *)gsl::span<int,-1>::operator[]((unsigned __int64 *)this + 219, v5, v16, v17) = 1;
  if ( v11 == -1 )
  {
    v24 = gsl::span<CAudioSignalProcessingModeMap,-1>::operator[]((unsigned __int64 *)this + 236, v5, v21, v22);
    if ( v13 == -1 )
    {
      if ( !(unsigned int)ATL::CSimpleMap<_GUID,_GUID,ATL::CSimpleMapEqualHelper<_GUID,_GUID>>::Add(
                            v24,
                            v23,
                            &GUID_00000000_0000_0000_0000_000000000000) )
      {
        v18 = 2603LL;
        goto LABEL_4;
      }
    }
    else if ( !(unsigned int)ATL::CSimpleMap<_GUID,_GUID,ATL::CSimpleMapEqualHelper<_GUID,_GUID>>::Add(
                               v24,
                               v23,
                               &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) )
    {
      v18 = 2599LL;
      goto LABEL_4;
    }
  }
  v25 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                    (unsigned __int64 *)this + 182,
                                    v5,
                                    v21,
                                    v22);
  v69[0] = 0;
  v70 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
  SystemEffectClsidsForMode = SystemEffectDescriptor::GetSystemEffectClsidsForMode(
                                (__int64)v25,
                                (__int128 *)&v70,
                                0,
                                v69,
                                0LL,
                                1);
  if ( SystemEffectClsidsForMode < 0 )
  {
    v27 = 2613LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v27,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)SystemEffectClsidsForMode);
    return (unsigned int)SystemEffectClsidsForMode;
  }
  if ( v69[0] && (unsigned int)CEndpointCharacteristics::FormFactor(*((CEndpointCharacteristics **)this + 198)) == 9 )
  {
    v28 = std::function_long___cdecl_SystemEffectDescriptor___SystemEffectChainDescriptor____::function_long___cdecl_SystemEffectDescriptor___SystemEffectChainDescriptor______lambda_4a11743527b5a1924648115723e18845____0_(
            (__int64)v73,
            v76);
    v70 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
    SystemEffectClsidsForMode = SystemEffectDescriptor::CreateOverridingChain(v25, &v70, 1u, (__int64)&v75, 1u, 1, v28);
    if ( SystemEffectClsidsForMode < 0 )
    {
      v27 = 2623LL;
      goto LABEL_15;
    }
  }
  else
  {
    v77 = 0LL;
    v70 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
    SystemEffectClsidsForMode = SystemEffectDescriptor::CreateOverridingChain(
                                  v25,
                                  &v70,
                                  1u,
                                  (__int64)&v75,
                                  1u,
                                  1,
                                  (__int64)v76);
    if ( SystemEffectClsidsForMode < 0 )
    {
      v27 = 2627LL;
      goto LABEL_15;
    }
  }
  v77 = 0LL;
  v70 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
  v19 = SystemEffectDescriptor::CreateOverridingChain(v25, &v70, 1u, (__int64)&v75, 2u, 0, (__int64)v76);
  if ( v19 < 0 )
  {
    v18 = 2631LL;
    goto LABEL_5;
  }
  return 0LL;
}
