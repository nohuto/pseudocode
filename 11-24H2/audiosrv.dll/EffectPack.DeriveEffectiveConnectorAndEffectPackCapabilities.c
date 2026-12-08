/*
 * XREFs of ?DeriveEffectiveConnectorAndEffectPackCapabilities@EffectPack@@QEAAJXZ
 * Callers:
 *     ?SetCurrentEffectPackInternal@CEndpointCharacteristics@@AEAAJAEAV?$shared_ptr@VEffectPack@@@std@@@Z
 * Callees:
 *     ??A?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAU_GUID@@H@Z
 *     ??A?$span@H$0?0@gsl@@QEBAAEAH_K@Z
 *     ??A?$span@VCAudioSignalProcessingModeArray@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeArray@@_K@Z
 *     ??A?$span@VSystemEffectDescriptor@@$0?0@gsl@@QEBAAEAVSystemEffectDescriptor@@_K@Z
 *     ?Add@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?AddEnhancementsDisabledProcessingMode@SystemEffectDescriptor@@QEAAJU_GUID@@@Z
 *     ?AddOsProcessingModeSupport@EffectPack@@AEAAJXZ
 *     ?AposRegisteredAsLfxGfx@EffectPackConfiguration@@QEBA_NXZ
 *     ?AposRegisteredAsSfxMfxEfx@EffectPackConfiguration@@QEBA_NXZ
 *     ?CopyCapabilitiesFromEndpoint@EffectPack@@AEAAJXZ
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?FixupProcessingModeSupport@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?MarkDescriptorsAsInitialized@EffectPack@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall EffectPack::DeriveEffectiveConnectorAndEffectPackCapabilities(
        EffectPack *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  unsigned __int64 i; // rbx
  _DWORD *v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  EffectPackConfiguration *v14; // rcx
  BOOL v15; // ebx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned __int64 j; // rbx
  int v19; // eax
  unsigned int v20; // esi
  __int64 v21; // rax
  struct _GUID *v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // r9
  SystemEffectDescriptor *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  int k; // esi
  __int64 v32; // rax
  _QWORD *v33; // rax
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rcx
  SystemEffectDescriptor *v37; // rbx
  __int64 v38; // rax
  struct _GUID v39; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !*((_BYTE *)this + 2128) )
  {
    v5 = EffectPack::CopyCapabilitiesFromEndpoint(this, a2, a3, a4);
    if ( v5 < 0 )
    {
      v8 = 2420LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
    for ( i = 0LL; i < *((_QWORD *)this + 219); *v11 = 0 )
    {
      v11 = (_DWORD *)gsl::span<int,-1>::operator[]((unsigned __int64 *)this + 219, i++, v6, v7);
    }
    v15 = *(_DWORD *)gsl::span<int,-1>::operator[]((unsigned __int64 *)this + 202, 0LL, v6, v7)
       && (EffectPackConfiguration::AposRegisteredAsSfxMfxEfx(*((EffectPackConfiguration **)this + 196))
        || !EffectPackConfiguration::AposRegisteredAsLfxGfx(v14));
    *(_DWORD *)gsl::span<int,-1>::operator[]((unsigned __int64 *)this + 202, 0LL, v12, v13) = v15;
    for ( j = 0LL; j < 5; ++j )
    {
      if ( ((j - 2) & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
      {
        v19 = EffectPack::FixupProcessingModeSupport(this, (unsigned int)j, v16, v17);
        v20 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2438LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v19);
          return v20;
        }
      }
    }
    v5 = EffectPack::AddOsProcessingModeSupport(this);
    if ( v5 < 0 )
    {
      v8 = 2441LL;
      goto LABEL_4;
    }
    v21 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 214, 0LL);
    if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                         v21,
                         &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) == -1 )
    {
      v23 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 214, 0LL);
      if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                           v23,
                           &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) == -1 )
      {
        v24 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 214, 0LL);
        v22 = (struct _GUID *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](v24, 0);
      }
    }
    v39 = *v22;
    if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                          (struct _GUID *)this + 125,
                          &v39) )
    {
      v5 = -2147024882;
      v8 = 2453LL;
      goto LABEL_4;
    }
    v27 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                      (unsigned __int64 *)this + 182,
                                      0LL,
                                      v25,
                                      v26);
    v39 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
    v5 = SystemEffectDescriptor::AddEnhancementsDisabledProcessingMode(v27, &v39);
    if ( v5 < 0 )
    {
      v8 = 2456LL;
      goto LABEL_4;
    }
    if ( *(_BYTE *)(*((_QWORD *)this + 198) + 8235LL) )
    {
      for ( k = 0;
            k < *(_DWORD *)(gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                              (unsigned __int64 *)this + 214,
                              0LL)
                          + 8);
            ++k )
      {
        v32 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 214, 0LL);
        v33 = (_QWORD *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](v32, k);
        v36 = *v33 - *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1;
        if ( *v33 == *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1 )
        {
          v36 = v33[1] - *(_QWORD *)GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data4;
        }
        if ( v36 )
        {
          v37 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                            (unsigned __int64 *)this + 182,
                                            0LL,
                                            v34,
                                            v35);
          v38 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 214, 0LL);
          v39 = *(struct _GUID *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](v38, k);
          v5 = SystemEffectDescriptor::AddEnhancementsDisabledProcessingMode(v37, &v39);
          if ( v5 < 0 )
          {
            v8 = 2468LL;
            goto LABEL_4;
          }
        }
      }
    }
    EffectPack::MarkDescriptorsAsInitialized(this, v28, v29, v30);
    *((_BYTE *)this + 2128) = 1;
  }
  return 0LL;
}
