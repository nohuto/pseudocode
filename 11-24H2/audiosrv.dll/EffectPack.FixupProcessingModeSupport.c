/*
 * XREFs of ?FixupProcessingModeSupport@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 * Callers:
 *     ?DeriveEffectiveConnectorAndEffectPackCapabilities@EffectPack@@QEAAJXZ
 * Callees:
 *     ??A?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAU_GUID@@H@Z
 *     ??A?$span@VSystemEffectDescriptor@@$0?0@gsl@@QEBAAEAVSystemEffectDescriptor@@_K@Z
 *     ?Add@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?AposRegisteredAsLfxGfx@EffectPackConfiguration@@QEBA_NXZ
 *     ?CreateEffectChain@SystemEffectChainDescriptor@@KAJAEAVCAudioSignalProcessingModeArray@@IPEBU_GUID@@I1AEAV?$shared_ptr@VSystemEffectChainDescriptor@@@std@@@Z
 *     ?CreateOverridingChain@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@IPEBU_GUID@@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@V?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?GetFilteredProcessingModesForStreaming@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4ApoType@@_NAEAVCAudioSignalProcessingModeArray@@@Z
 *     ?RemoveAll@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetDefaultEffectChain@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@IPEBU_GUID@@@Z
 *     ?SetDefaultEffectChain@SystemEffectDescriptor@@QEAAJU_GUID@@IPEBU2@@Z
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall EffectPack::FixupProcessingModeSupport(EffectPack *this, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v6; // r14
  unsigned int v7; // r15d
  int v8; // edx
  __int64 v9; // r8
  __int64 v10; // r9
  SystemEffectDescriptor *v11; // rax
  __int64 v12; // rcx
  unsigned int v13; // ebx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  SystemEffectDescriptor *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rsi
  __int64 v21; // rax
  unsigned int v22; // r12d
  __int64 v23; // r13
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rax
  int FilteredProcessingModesForStreaming; // eax
  __int64 v29; // rdx
  __int64 v30; // r9
  __int64 v31; // rax
  unsigned int v32; // r15d
  __int64 v33; // r12
  unsigned int v34; // ebx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rax
  struct _GUID *v40; // rcx
  unsigned int v41; // edx
  int v42; // r15d
  int EffectChain; // eax
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rdx
  SystemEffectDescriptor *v47; // rax
  int v48; // eax
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rdx
  SystemEffectDescriptor *v52; // rax
  __int64 v53; // r8
  __int64 v54; // r9
  int i; // ebx
  _QWORD *v56; // rax
  _OWORD *v57; // rax
  __int64 v58; // r9
  __int64 v59; // rdx
  SystemEffectDescriptor *v60; // rax
  int OverridingChain; // eax
  CAudioSignalProcessingModeArray **v62; // [rsp+30h] [rbp-61h]
  void *v63[2]; // [rsp+48h] [rbp-49h] BYREF
  void *v64; // [rsp+58h] [rbp-39h] BYREF
  __int64 v65; // [rsp+60h] [rbp-31h]
  void *Block[2]; // [rsp+68h] [rbp-29h] BYREF
  struct _GUID v67; // [rsp+78h] [rbp-19h] BYREF
  __int64 v68[8]; // [rsp+88h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v4 = (int)a2;
  v6 = (int)a2;
  if ( (unsigned __int64)(int)a2 >= *((_QWORD *)this + 202) )
  {
    goto LABEL_68;
  }
  v7 = 0;
  if ( *(_DWORD *)(*((_QWORD *)this + 203) + 4LL * (int)a2) )
  {
    if ( (a2 & 0xFFFFFFFC) != 0 || (_DWORD)a2 == 2 )
    {
      return 0LL;
    }
    v64 = 0LL;
    v65 = 0LL;
    v20 = 96LL * (int)a2;
    v21 = *((_QWORD *)this + 196);
    v22 = *(_DWORD *)(v21 + v20 + 1328);
    v23 = *(_QWORD *)(v21 + v20 + 1336);
    v24 = *(_QWORD *)GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data4;
    v25 = *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1;
    while ( v7 < v22 )
    {
      v26 = v23 + 16LL * v7;
      v27 = *(_QWORD *)v26 - v25;
      if ( *(_QWORD *)v26 == v25 )
      {
        v27 = *(_QWORD *)(v26 + 8) - v24;
      }
      if ( v27 )
      {
        if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                              (__int64)&v64,
                              (_OWORD *)v26) )
        {
          v13 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1235LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)0x8007000ELL);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            3531LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)0x8007000ELL);
          goto LABEL_64;
        }
        v24 = *(_QWORD *)GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data4;
        v25 = *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1;
      }
      ++v7;
    }
    v63[0] = 0LL;
    v63[1] = 0LL;
    FilteredProcessingModesForStreaming = EffectPack::GetFilteredProcessingModesForStreaming(
                                            (__int64)this,
                                            v4,
                                            1u,
                                            *((_BYTE *)this + 1592),
                                            (__int64)v63);
    v13 = FilteredProcessingModesForStreaming;
    if ( FilteredProcessingModesForStreaming < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3535LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)FilteredProcessingModesForStreaming);
      goto LABEL_63;
    }
    Block[0] = 0LL;
    Block[1] = 0LL;
    v31 = *((_QWORD *)this + 196);
    v32 = *(_DWORD *)(v20 + v31 + 1392);
    v33 = *(_QWORD *)(v20 + v31 + 1400);
    v34 = 0;
    v35 = *(_QWORD *)GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data4;
    v36 = *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1;
    while ( v34 < v32 )
    {
      v29 = v33 + 16LL * v34;
      v37 = *(_QWORD *)v29 - v36;
      if ( *(_QWORD *)v29 == v36 )
      {
        v37 = *(_QWORD *)(v29 + 8) - v35;
      }
      if ( v37 )
      {
        if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                              (__int64)Block,
                              (_OWORD *)v29) )
        {
          v13 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1235LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)0x8007000ELL);
          v38 = 3539LL;
          goto LABEL_34;
        }
        v35 = *(_QWORD *)GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data4;
        v36 = *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1;
      }
      ++v34;
    }
    if ( v6 < *((_QWORD *)this + 180) )
    {
      v39 = *((_QWORD *)this + 196);
      v40 = *(struct _GUID **)(v20 + v39 + 1320);
      v41 = *(_DWORD *)(v20 + v39 + 1312);
      v42 = v65;
      v62 = (CAudioSignalProcessingModeArray **)(v20 + *((_QWORD *)this + 181) + 16LL);
      if ( (int)v65 <= 0 )
      {
        EffectChain = SystemEffectChainDescriptor::CreateEffectChain((__int64)&v64, 0, 0LL, v41, v40, v62);
        v13 = EffectChain;
        if ( EffectChain < 0 )
        {
          v46 = 167LL;
LABEL_46:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v46,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
            (const char *)(unsigned int)EffectChain);
          v38 = 3544LL;
LABEL_34:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v38,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)v13);
          if ( Block[0] )
          {
            free(Block[0]);
          }
          if ( v63[0] )
          {
            free(v63[0]);
          }
          if ( v64 )
          {
            free(v64);
          }
          return v13;
        }
      }
      else
      {
        EffectChain = SystemEffectChainDescriptor::CreateEffectChain((__int64)&v64, v41, v40, 0, 0LL, v62);
        v13 = EffectChain;
        if ( EffectChain < 0 )
        {
          v46 = 162LL;
          goto LABEL_46;
        }
      }
      v47 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                        (unsigned __int64 *)this + 182,
                                        v6,
                                        v44,
                                        v45);
      v48 = SystemEffectDescriptor::SetDefaultEffectChain(
              v47,
              (struct CAudioSignalProcessingModeArray *)v63,
              *(_DWORD *)(96 * (v6 + 14) + *((_QWORD *)this + 196)),
              *(struct _GUID **)(v20 + *((_QWORD *)this + 196) + 1352));
      v13 = v48;
      if ( v48 >= 0 )
      {
        v52 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                          (unsigned __int64 *)this + 184,
                                          v6,
                                          v49,
                                          v50);
        v48 = SystemEffectDescriptor::SetDefaultEffectChain(
                v52,
                (struct CAudioSignalProcessingModeArray *)Block,
                *(_DWORD *)(v20 + *((_QWORD *)this + 196) + 1376),
                *(struct _GUID **)(v20 + *((_QWORD *)this + 196) + 1384));
        v13 = v48;
        if ( v48 >= 0 )
        {
          *(_QWORD *)&v67.Data1 = 0LL;
          *(_QWORD *)v67.Data4 = 0LL;
          for ( i = 0; i < v42; ++i )
          {
            v56 = (_QWORD *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[]((__int64)&v64, i);
            if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find((__int64)v63, v56) == -1 )
            {
              v57 = (_OWORD *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[]((__int64)&v64, i);
              if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add((__int64)&v67, v57) )
              {
                v13 = -2147024882;
                v58 = 2147942414LL;
                v59 = 3569LL;
LABEL_61:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  v59,
                  (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
                  (const char *)v58);
                ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v67);
                goto LABEL_62;
              }
            }
          }
          if ( *(int *)v67.Data4 > 0 )
          {
            v60 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                              (unsigned __int64 *)this + 182,
                                              v6,
                                              v53,
                                              v54);
            v68[7] = 0LL;
            OverridingChain = SystemEffectDescriptor::CreateOverridingChain(
                                v60,
                                (struct CAudioSignalProcessingModeArray *)&v67,
                                0,
                                0LL,
                                2u,
                                1,
                                v68);
            v13 = OverridingChain;
            if ( OverridingChain < 0 )
            {
              v58 = (unsigned int)OverridingChain;
              v59 = 3576LL;
              goto LABEL_61;
            }
          }
          ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v67);
          ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(Block);
          ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(v63);
          ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v64);
          return 0LL;
        }
        v51 = 3552LL;
      }
      else
      {
        v51 = 3548LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v51,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v48);
LABEL_62:
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(Block);
LABEL_63:
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(v63);
LABEL_64:
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v64);
      return v13;
    }
    _o_terminate(v35, v29, v36, v30);
LABEL_68:
    _o_terminate(this, a2, a3, a4);
    __debugbreak();
    JUMPOUT(0x18003A39ELL);
  }
  if ( (_DWORD)a2 != 3
    && EffectPackConfiguration::AposRegisteredAsLfxGfx(*((EffectPackConfiguration **)this + 196))
    && !v8 )
  {
    v11 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                      (unsigned __int64 *)this + 180,
                                      v4,
                                      v9,
                                      v10);
    v12 = *((_QWORD *)this + 196);
    v67 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
    v13 = SystemEffectDescriptor::SetDefaultEffectChain(
            v11,
            &v67,
            *(_DWORD *)(v12 + 1792),
            *(struct _GUID **)(v12 + 1800));
    if ( (v13 & 0x80000000) != 0 )
    {
      v16 = 3519LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)v13);
      return v13;
    }
    v18 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                      (unsigned __int64 *)this + 182,
                                      v6,
                                      v14,
                                      v15);
    v19 = *((_QWORD *)this + 196);
    v67 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
    v13 = SystemEffectDescriptor::SetDefaultEffectChain(
            v18,
            &v67,
            *(_DWORD *)(v19 + 1808),
            *(struct _GUID **)(v19 + 1816));
    if ( (v13 & 0x80000000) != 0 )
    {
      v16 = 3520LL;
      goto LABEL_8;
    }
  }
  return 0LL;
}
