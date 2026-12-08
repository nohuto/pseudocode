/*
 * XREFs of ?AddSpatialAudioProcessingSupportForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 * Callers:
 *     ?AddOsProcessingModeSupport@EffectPack@@AEAAJXZ
 * Callees:
 *     ??0?$CComHeapPtr@U_GUID@@@ATL@@QEAA@XZ
 *     ??0CAudioSignalProcessingModeArray@@QEAA@XZ
 *     ??1?$CComHeapPtr@UPacketSizeConstraints@@@ATL@@QEAA@XZ
 *     ??1?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAA@XZ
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
 *     ?IsAPOModeSupported@EffectPack@@QEAAHW4FXEnablementConsideration@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?Remove@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?RemoveAll@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetDefaultEffectChain@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@IPEBU_GUID@@@Z
 *     ?terminate@details@gsl@@YAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall EffectPack::AddSpatialAudioProcessingSupportForConnector(EffectPack *this, int a2)
{
  __int64 v2; // r12
  unsigned __int64 v4; // rsi
  __int64 v5; // rax
  unsigned __int64 *v6; // r15
  unsigned __int64 *v7; // rcx
  __int64 *v8; // rax
  int v9; // r12d
  __int64 *v10; // rax
  int v11; // ebx
  struct _GUID *v12; // rax
  struct _GUID *v13; // rax
  __int64 v14; // rdx
  int v15; // ebx
  __int64 v17; // rdx
  __int64 v18; // rcx
  SystemEffectDescriptor *v19; // rbx
  __int64 v20; // rax
  int v21; // esi
  __int64 v22; // rdx
  __int64 v23; // rax
  unsigned __int64 *v24; // rcx
  SystemEffectDescriptor *v25; // rbx
  __int64 ChainDescriptorForMode; // rax
  __int64 *v27; // rax
  int v28; // eax
  __int64 *v29; // rax
  int v30; // eax
  __int64 *v31; // rax
  __int64 *v32; // rax
  struct _GUID *v33; // rax
  __int64 *v34; // rax
  __int64 v35; // rax
  __int64 v36; // rdx
  const struct _GUID *v37; // rbx
  __int64 v38; // rax
  __int64 *v39; // rax
  __int64 *v40; // rax
  SystemEffectDescriptor *v41; // rax
  int v42; // eax
  __int64 v43; // rdx
  SystemEffectDescriptor *v44; // rax
  int DefaultEffectChainClsids; // eax
  __int64 v46; // rdx
  SystemEffectDescriptor *v47; // rax
  GUID v48; // [rsp+40h] [rbp-79h] BYREF
  struct _GUID *v49; // [rsp+50h] [rbp-69h] BYREF
  SystemEffectDescriptor *v50; // [rsp+58h] [rbp-61h]
  __m256i v51; // [rsp+60h] [rbp-59h] BYREF
  unsigned int v52; // [rsp+80h] [rbp-39h] BYREF
  __int64 v53; // [rsp+88h] [rbp-31h] BYREF
  __m256i v54; // [rsp+90h] [rbp-29h]
  __int64 *v55; // [rsp+C0h] [rbp+7h]
  GUID v56; // [rsp+C8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v2 = a2;
  v56 = GUID_5bbc2c71_dec2_4ba3_961a_36f37d1cc8a5;
  v51.m256i_i64[0] = (__int64)this;
  *(GUID *)&v51.m256i_u64[1] = GUID_5bbc2c71_dec2_4ba3_961a_36f37d1cc8a5;
  v51.m256i_i32[6] = a2;
  v4 = a2;
  if ( (unsigned __int64)a2 >= *((_QWORD *)this + 164) )
  {
    goto LABEL_66;
  }
  v5 = *((_QWORD *)this + 165);
  v6 = (unsigned __int64 *)((char *)this + 1392);
  v7 = (unsigned __int64 *)((char *)this + 1392);
  if ( *(_DWORD *)(v5 + 4LL * a2) )
  {
    v23 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v7, a2);
    v24 = (unsigned __int64 *)((char *)this + 1168);
    if ( *(_DWORD *)(v23 + 8) == 1 )
    {
      if ( (_DWORD)v2 != 1 )
      {
        v24 = (unsigned __int64 *)((char *)this + 1184);
      }
      v25 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](v24, v4);
      v48 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
      ChainDescriptorForMode = SystemEffectDescriptor::GetChainDescriptorForMode((__int64)v25, &v48, 1);
      if ( ChainDescriptorForMode
        && *(_DWORD *)(ChainDescriptorForMode + 48)
        && (unsigned int)CEndpointCharacteristics::FormFactor(*((CEndpointCharacteristics **)this + 161)) == 9 )
      {
        v53 = (__int64)off_18017D640;
        v54 = v51;
        v55 = &v53;
        v27 = (__int64 *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v6, v4);
        v48 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
        v28 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                v27,
                &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3);
        v15 = SystemEffectDescriptor::CreateOverridingChain(v25, &v48, 1u, (__int64)&v56, 1, v28 != -1, &v53);
        if ( v15 < 0 )
        {
          v14 = 2388LL;
          goto LABEL_6;
        }
      }
      else
      {
        v55 = 0LL;
        v29 = (__int64 *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v6, v4);
        v48 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
        v30 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                v29,
                &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3);
        v15 = SystemEffectDescriptor::CreateOverridingChain(v25, &v48, 1u, (__int64)&v56, 1, v30 != -1, &v53);
        if ( v15 < 0 )
        {
          v14 = 2393LL;
          goto LABEL_6;
        }
      }
      return 0LL;
    }
    v50 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](v24, v4);
    if ( (_DWORD)v2 != 1 )
    {
      v31 = (__int64 *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v6, v4);
      if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                           v31,
                           &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) == -1 )
      {
        v32 = (__int64 *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v6, v4);
        if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                             v32,
                             &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) != -1 )
        {
          v33 = (struct _GUID *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v6, v4);
          if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                                v33,
                                &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) )
          {
            v14 = 2408LL;
            goto LABEL_5;
          }
          v34 = (__int64 *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v6, v4);
          if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Remove(
                                v34,
                                &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) )
          {
            v15 = -2147418113;
            v14 = 2411LL;
            goto LABEL_6;
          }
          v35 = gsl::span<CAudioSignalProcessingModeMap,-1>::operator[]((unsigned __int64 *)this + 192, v4);
          if ( !(unsigned int)ATL::CSimpleMap<_GUID,_GUID,ATL::CSimpleMapEqualHelper<_GUID,_GUID>>::Add(
                                v35,
                                v36,
                                &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) )
          {
            v14 = 2412LL;
            goto LABEL_5;
          }
          if ( v4 >= *((_QWORD *)this + 178) )
          {
            goto LABEL_66;
          }
          *(_DWORD *)(*((_QWORD *)this + 179) + 4 * v2) = 1;
        }
      }
    }
    CAudioSignalProcessingModeArray::CAudioSignalProcessingModeArray((CAudioSignalProcessingModeArray *)&v48);
    v37 = *(const struct _GUID **)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v6, v4);
    v38 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v6, v4);
    CAudioSignalProcessingModeArray::AddMultiple((CAudioSignalProcessingModeArray *)&v48, *(_DWORD *)(v38 + 8), v37);
    if ( !(_DWORD)v2 )
    {
      v39 = (__int64 *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v6, v4);
      if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                           v39,
                           &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) != -1 )
      {
        v40 = (__int64 *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v6, v4);
        if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                             v40,
                             &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) == -1 )
        {
          *(GUID *)v51.m256i_i8 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
          if ( !EffectPack::IsAPOModeSupported((__int64)this, 1, (__int128 *)v51.m256i_i8, 0) )
          {
            v41 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                              (unsigned __int64 *)this + 146,
                                              v4);
            v55 = 0LL;
            *(GUID *)v51.m256i_i8 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
            v42 = SystemEffectDescriptor::CreateOverridingChain(v41, &v51, 0, 0LL, 2, 0, &v53);
            v15 = v42;
            if ( v42 < 0 )
            {
              v43 = 2451LL;
LABEL_62:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v43,
                (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
                (const char *)(unsigned int)v42);
              goto LABEL_63;
            }
          }
        }
      }
      if ( (unsigned int)EffectPack::CanBuildProcessingModesOnRawConnector((__int64 *)this, 0, 1) )
      {
        ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Remove(
          (__int64 *)&v48,
          &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf);
        v55 = 0LL;
        *(GUID *)v51.m256i_i8 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
        SystemEffectDescriptor::CreateOverridingChain(
          (EffectPack *)((char *)this + 1648),
          &v51,
          1u,
          (__int64)&v56,
          1,
          1,
          &v53);
        CAudioSignalProcessingModeArray::CAudioSignalProcessingModeArray((CAudioSignalProcessingModeArray *)&v51);
        ATL::CComHeapPtr<_GUID>::CComHeapPtr<_GUID>(&v49);
        v44 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                          (unsigned __int64 *)this + 148,
                                          0LL);
        DefaultEffectChainClsids = SystemEffectDescriptor::GetDefaultEffectChainClsids(
                                     v44,
                                     (struct CAudioSignalProcessingModeArray *)&v51,
                                     &v52,
                                     &v49);
        v15 = DefaultEffectChainClsids;
        if ( DefaultEffectChainClsids < 0 )
        {
          v46 = 2470LL;
LABEL_55:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v46,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)DefaultEffectChainClsids);
          ATL::CComHeapPtr<PacketSizeConstraints>::~CComHeapPtr<PacketSizeConstraints>((LPVOID *)&v49);
          ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::~CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>((__int64)&v51);
LABEL_63:
          ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::~CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>((__int64)&v48);
          return (unsigned int)v15;
        }
        ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((struct _GUID *)&v51);
        v47 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                          (unsigned __int64 *)this + 148,
                                          0LL);
        DefaultEffectChainClsids = SystemEffectDescriptor::SetDefaultEffectChain(
                                     v47,
                                     (struct CAudioSignalProcessingModeArray *)&v51,
                                     v52,
                                     v49);
        v15 = DefaultEffectChainClsids;
        if ( DefaultEffectChainClsids < 0 )
        {
          v46 = 2473LL;
          goto LABEL_55;
        }
        ATL::CComHeapPtr<PacketSizeConstraints>::~CComHeapPtr<PacketSizeConstraints>((LPVOID *)&v49);
        ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::~CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>((__int64)&v51);
      }
    }
    if ( *(int *)v48.Data4 <= 0
      || (v55 = 0LL,
          v42 = SystemEffectDescriptor::CreateOverridingChain(
                  v50,
                  (struct CAudioSignalProcessingModeArray *)&v48,
                  1u,
                  (__int64)&v56,
                  1,
                  1,
                  &v53),
          v15 = v42,
          v42 >= 0) )
    {
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::~CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>((__int64)&v48);
      return 0LL;
    }
    v43 = 2479LL;
    goto LABEL_62;
  }
  v8 = (__int64 *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v7, a2);
  v9 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
         v8,
         &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf);
  v10 = (__int64 *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v6, v4);
  v11 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
          v10,
          &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3);
  v12 = (struct _GUID *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v6, v4);
  ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(v12);
  v13 = (struct _GUID *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v6, v4);
  if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                        v13,
                        &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) )
  {
    v14 = 2319LL;
LABEL_5:
    v15 = -2147024882;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)v15);
    return (unsigned int)v15;
  }
  if ( v4 >= *((_QWORD *)this + 178) )
  {
LABEL_66:
    gsl::details::terminate(this);
    JUMPOUT(0x18002BFCCLL);
  }
  *(_DWORD *)(*((_QWORD *)this + 179) + 4 * v4) = 1;
  if ( v9 == -1 )
  {
    v18 = gsl::span<CAudioSignalProcessingModeMap,-1>::operator[]((unsigned __int64 *)this + 192, v4);
    if ( v11 == -1 )
    {
      if ( !(unsigned int)ATL::CSimpleMap<_GUID,_GUID,ATL::CSimpleMapEqualHelper<_GUID,_GUID>>::Add(
                            v18,
                            v17,
                            &GUID_00000000_0000_0000_0000_000000000000) )
      {
        v14 = 2333LL;
        goto LABEL_5;
      }
    }
    else if ( !(unsigned int)ATL::CSimpleMap<_GUID,_GUID,ATL::CSimpleMapEqualHelper<_GUID,_GUID>>::Add(
                               v18,
                               v17,
                               &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) )
    {
      v14 = 2329LL;
      goto LABEL_5;
    }
  }
  v19 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[]((unsigned __int64 *)this + 146, v4);
  v48 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
  v20 = SystemEffectDescriptor::GetChainDescriptorForMode((__int64)v19, &v48, 1);
  if ( v20
    && *(_DWORD *)(v20 + 48)
    && (unsigned int)CEndpointCharacteristics::FormFactor(*((CEndpointCharacteristics **)this + 161)) == 9 )
  {
    v53 = (__int64)off_18017D640;
    v54 = v51;
    v55 = &v53;
    v48 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
    v21 = SystemEffectDescriptor::CreateOverridingChain(v19, &v48, 1u, (__int64)&v56, 1, 1, &v53);
    if ( v21 < 0 )
    {
      v22 = 2353LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v22,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v21);
      return (unsigned int)v21;
    }
  }
  else
  {
    v55 = 0LL;
    v48 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
    v21 = SystemEffectDescriptor::CreateOverridingChain(v19, &v48, 1u, (__int64)&v56, 1, 1, &v53);
    if ( v21 < 0 )
    {
      v22 = 2357LL;
      goto LABEL_20;
    }
  }
  v55 = 0LL;
  v48 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
  v15 = SystemEffectDescriptor::CreateOverridingChain(v19, &v48, 1u, (__int64)&v56, 2, 0, &v53);
  if ( v15 < 0 )
  {
    v14 = 2361LL;
    goto LABEL_6;
  }
  return 0LL;
}
