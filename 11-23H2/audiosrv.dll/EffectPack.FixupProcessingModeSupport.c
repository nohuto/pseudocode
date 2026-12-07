/*
 * XREFs of ?FixupProcessingModeSupport@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 * Callers:
 *     ?DeriveEffectiveConnectorAndEffectPackCapabilities@EffectPack@@QEAAJXZ
 * Callees:
 *     ??A?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAU_GUID@@H@Z
 *     ??A?$span@VSystemEffectDescriptor@@$0?0@gsl@@QEBAAEAVSystemEffectDescriptor@@_K@Z
 *     ?Add@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?AposRegisteredAsLfxGfx@EffectPackConfiguration@@QEBA_NXZ
 *     ?CreateOverridingChain@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@IPEBU_GUID@@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@V?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?GetFilteredProcessingModesForStreaming@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4ApoType@@_NAEAVCAudioSignalProcessingModeArray@@@Z
 *     ?RemoveAll@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetDefaultEffectChain@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@IPEBU_GUID@@@Z
 *     ?SetDefaultEffectChain@SystemEffectDescriptor@@QEAAJU_GUID@@IPEBU2@@Z
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall EffectPack::FixupProcessingModeSupport(EffectPack *this, int a2)
{
  __int64 v2; // rsi
  unsigned __int64 v4; // r14
  int v5; // edx
  int FilteredProcessingModesForStreaming; // eax
  unsigned int v7; // edi
  int v8; // eax
  int v9; // eax
  SystemEffectDescriptor *v10; // rax
  __int64 v11; // rsi
  unsigned __int64 *v12; // r15
  SystemEffectDescriptor *v13; // rax
  SystemEffectDescriptor *v14; // rax
  int v15; // ebx
  int v16; // edi
  _QWORD *v18; // rax
  SystemEffectDescriptor *v19; // rax
  __int64 v20; // rcx
  int v21; // eax
  SystemEffectDescriptor *v22; // rax
  __int64 v23; // rcx
  int v24; // eax
  unsigned int v25; // ebx
  __int64 v26; // rdx
  _OWORD *v27; // rax
  __int64 v28; // r9
  __int64 v29; // rdx
  SystemEffectDescriptor *v30; // rax
  int OverridingChain; // eax
  int v32[2]; // [rsp+40h] [rbp-49h] BYREF
  __int64 v33; // [rsp+48h] [rbp-41h]
  int v34[2]; // [rsp+50h] [rbp-39h] BYREF
  __int64 v35; // [rsp+58h] [rbp-31h]
  int v36[2]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v37; // [rsp+68h] [rbp-21h]
  struct _GUID v38; // [rsp+70h] [rbp-19h] BYREF
  __int64 v39[8]; // [rsp+80h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v2 = a2;
  v4 = a2;
  if ( (unsigned __int64)a2 >= *((_QWORD *)this + 164) )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x180098399LL);
  }
  if ( *(_DWORD *)(*((_QWORD *)this + 165) + 4LL * a2) )
  {
    if ( (a2 & 0xFFFFFFFC) == 0 && a2 != 2 )
    {
      *(_QWORD *)v36 = 0LL;
      v37 = 0LL;
      FilteredProcessingModesForStreaming = EffectPack::GetFilteredProcessingModesForStreaming(
                                              (__int64)this,
                                              a2,
                                              0,
                                              0,
                                              (__int64)v36);
      v7 = FilteredProcessingModesForStreaming;
      if ( FilteredProcessingModesForStreaming < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3179LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)FilteredProcessingModesForStreaming);
      }
      else
      {
        *(_QWORD *)v32 = 0LL;
        v33 = 0LL;
        v8 = EffectPack::GetFilteredProcessingModesForStreaming(
               (__int64)this,
               v2,
               1u,
               *((_BYTE *)this + 1761),
               (__int64)v32);
        v7 = v8;
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            3183LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v8);
        }
        else
        {
          *(_QWORD *)v34 = 0LL;
          v35 = 0LL;
          v9 = EffectPack::GetFilteredProcessingModesForStreaming((__int64)this, v2, 2u, 0, (__int64)v34);
          v7 = v9;
          if ( v9 < 0 )
          {
            v26 = 3187LL;
          }
          else
          {
            v10 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                              (unsigned __int64 *)this + 144,
                                              v4);
            v11 = 96 * v2;
            v9 = SystemEffectDescriptor::SetDefaultEffectChain(
                   v10,
                   (struct CAudioSignalProcessingModeArray *)v36,
                   *(_DWORD *)(v11 + *((_QWORD *)this + 159) + 1312),
                   *(struct _GUID **)(v11 + *((_QWORD *)this + 159) + 1320));
            v7 = v9;
            if ( v9 < 0 )
            {
              v26 = 3192LL;
            }
            else
            {
              v12 = (unsigned __int64 *)((char *)this + 1168);
              v13 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                                (unsigned __int64 *)this + 146,
                                                v4);
              v9 = SystemEffectDescriptor::SetDefaultEffectChain(
                     v13,
                     (struct CAudioSignalProcessingModeArray *)v32,
                     *(_DWORD *)(96 * (v4 + 14) + *((_QWORD *)this + 159)),
                     *(struct _GUID **)(*((_QWORD *)this + 159) + v11 + 1352));
              v7 = v9;
              if ( v9 < 0 )
              {
                v26 = 3196LL;
              }
              else
              {
                v14 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                                  (unsigned __int64 *)this + 148,
                                                  v4);
                v9 = SystemEffectDescriptor::SetDefaultEffectChain(
                       v14,
                       (struct CAudioSignalProcessingModeArray *)v34,
                       *(_DWORD *)(v11 + *((_QWORD *)this + 159) + 1376),
                       *(struct _GUID **)(v11 + *((_QWORD *)this + 159) + 1384));
                v7 = v9;
                if ( v9 >= 0 )
                {
                  *(_QWORD *)&v38.Data1 = 0LL;
                  *(_QWORD *)v38.Data4 = 0LL;
                  v15 = 0;
                  v16 = v37;
                  if ( (int)v37 > 0 )
                  {
                    do
                    {
                      v18 = (_QWORD *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                                        (__int64)v36,
                                        v15);
                      if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                                           (__int64 *)v32,
                                           v18) == -1 )
                      {
                        v27 = (_OWORD *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                                          (__int64)v36,
                                          v15);
                        if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                                              (__int64)&v38,
                                              v27) )
                        {
                          v7 = -2147024882;
                          v28 = 2147942414LL;
                          v29 = 3217LL;
LABEL_24:
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            v29,
                            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
                            (const char *)v28);
                          ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)&v38);
                          goto LABEL_25;
                        }
                      }
                      ++v15;
                    }
                    while ( v15 < v16 );
                    if ( *(int *)v38.Data4 > 0 )
                    {
                      v30 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](v12, v4);
                      v39[7] = 0LL;
                      OverridingChain = SystemEffectDescriptor::CreateOverridingChain(
                                          v30,
                                          (struct CAudioSignalProcessingModeArray *)&v38,
                                          0,
                                          0LL,
                                          2,
                                          1,
                                          v39);
                      v7 = OverridingChain;
                      if ( OverridingChain < 0 )
                      {
                        v28 = (unsigned int)OverridingChain;
                        v29 = 3224LL;
                        goto LABEL_24;
                      }
                    }
                  }
                  ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)&v38);
                  ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)v34);
                  ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)v32);
                  ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)v36);
                  return 0LL;
                }
                v26 = 3200LL;
              }
            }
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v26,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v9);
LABEL_25:
          ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)v34);
        }
        ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)v32);
      }
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)v36);
      return v7;
    }
    return 0LL;
  }
  if ( a2 == 3 || !EffectPackConfiguration::AposRegisteredAsLfxGfx(*((EffectPackConfiguration **)this + 159)) || v5 )
  {
    return 0LL;
  }
  v19 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[]((unsigned __int64 *)this + 144, v4);
  v20 = *((_QWORD *)this + 159);
  v38 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
  v21 = SystemEffectDescriptor::SetDefaultEffectChain(
          v19,
          &v38,
          *(_DWORD *)(v20 + 1696),
          *(struct _GUID **)(v20 + 1704));
  v7 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3167LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)v21);
    return v7;
  }
  v22 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[]((unsigned __int64 *)this + 146, v4);
  v23 = *((_QWORD *)this + 159);
  v38 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
  v24 = SystemEffectDescriptor::SetDefaultEffectChain(
          v22,
          &v38,
          *(_DWORD *)(v23 + 1712),
          *(struct _GUID **)(v23 + 1720));
  v25 = v24;
  if ( v24 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3168LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)(unsigned int)v24);
  return v25;
}
