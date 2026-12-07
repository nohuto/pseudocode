/*
 * XREFs of ?AddInternalVoiceProcessingMode@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@W4EnhancementsDisabledSupport@@@Z
 * Callers:
 *     ?AddOsProcessingModeSupport@EffectPack@@AEAAJXZ
 * Callees:
 *     ??A?$span@H$0?0@gsl@@QEBAAEAH_K@Z
 *     ??A?$span@VCAudioSignalProcessingModeArray@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeArray@@_K@Z
 *     ??A?$span@VCAudioSignalProcessingModeMap@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeMap@@_K@Z
 *     ??A?$span@VSystemEffectDescriptor@@$0?0@gsl@@QEBAAEAVSystemEffectDescriptor@@_K@Z
 *     ?Add@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?Add@?$CSimpleMap@U_GUID@@U1@V?$CSimpleMapEqualHelper@U_GUID@@U1@@ATL@@@ATL@@QEAAHAEBU_GUID@@0@Z
 *     ?AddEnhancementsDisabledProcessingMode@SystemEffectDescriptor@@QEAAJU_GUID@@@Z
 *     ?CreateOverridingChain@SystemEffectDescriptor@@QEAAJU_GUID@@IPEBU2@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@V?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?GetProcessingModeSpecificMixFormatKey@@YAJU_GUID@@HPEAU_tagpropertykey@@@Z
 *     ?ReadFormatProperty@@YAJPEAUIPropertyStore@@AEBU_tagpropertykey@@AEAV?$unique_struct@UtagPROPVARIANT@@P6AJPEAU1@@Z$1?PropVariantClear@@YAJ0@ZP6AX0@Z$1?PropVariantInit@@YAX0@Z@wil@@@Z
 *     ?Remove@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?RemoveAll@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall EffectPack::AddInternalVoiceProcessingMode(unsigned __int64 *a1, __int64 a2, _OWORD *a3, int a4)
{
  __int64 v7; // r8
  __int64 v8; // r9
  _DWORD *v9; // rax
  unsigned __int64 *v10; // rcx
  __int64 v11; // rax
  int v12; // r13d
  __int64 v13; // rax
  int v14; // r15d
  __int64 v15; // r8
  __int64 v16; // r9
  _DWORD *v17; // rax
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // ebx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // r9
  unsigned __int64 *v37; // rdi
  SystemEffectDescriptor *v38; // rax
  __int64 v39; // r8
  __int64 v40; // r9
  SystemEffectDescriptor *v41; // rax
  PROPVARIANT pvar; // [rsp+48h] [rbp-69h] BYREF
  _BYTE v43[56]; // [rsp+68h] [rbp-49h] BYREF
  __int64 v44; // [rsp+A0h] [rbp-11h]
  PROPVARIANT v45; // [rsp+A8h] [rbp-9h] BYREF
  struct _tagpropertykey v46; // [rsp+C8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  if ( (*(unsigned int (__fastcall **)(unsigned __int64))(*(_QWORD *)a1[198] + 56LL))(a1[198]) == 1 )
  {
    v9 = (_DWORD *)gsl::span<int,-1>::operator[](a1 + 202, 0LL, v7, v8);
    v10 = a1 + 214;
    if ( *v9 )
    {
      v28 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v10, 0LL);
      if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                           v28,
                           &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) == -1 )
      {
        v29 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](a1 + 214, 0LL);
        if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Remove(
                              v29,
                              &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) )
        {
          v22 = -2147418113;
          v21 = 3100LL;
          goto LABEL_6;
        }
        v30 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](a1 + 214, 0LL);
        if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                              v30,
                              &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) )
        {
          v21 = 3101LL;
          goto LABEL_5;
        }
        v33 = gsl::span<CAudioSignalProcessingModeMap,-1>::operator[](a1 + 236, 0LL, v31, v32);
        if ( !(unsigned int)ATL::CSimpleMap<_GUID,_GUID,ATL::CSimpleMapEqualHelper<_GUID,_GUID>>::Add(
                              v33,
                              v34,
                              &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) )
        {
          v21 = 3103LL;
          goto LABEL_5;
        }
      }
    }
    else
    {
      v11 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v10, 0LL);
      v12 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
              v11,
              &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf);
      v13 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](a1 + 214, 0LL);
      v14 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
              v13,
              &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3);
      *(_DWORD *)gsl::span<int,-1>::operator[](a1 + 202, 0LL, v15, v16) = 1;
      v17 = (_DWORD *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](a1 + 214, 0LL);
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(v17);
      v18 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](a1 + 214, 0LL);
      if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                            v18,
                            &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) )
      {
        v21 = 3076LL;
LABEL_5:
        v22 = -2147024882;
LABEL_6:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v21,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v22);
        return (unsigned int)v22;
      }
      *(_DWORD *)gsl::span<int,-1>::operator[](a1 + 219, 0LL, v19, v20) = 1;
      if ( v12 == -1 )
      {
        v27 = gsl::span<CAudioSignalProcessingModeMap,-1>::operator[](a1 + 236, 0LL, v24, v25);
        if ( v14 == -1 )
        {
          if ( !(unsigned int)ATL::CSimpleMap<_GUID,_GUID,ATL::CSimpleMapEqualHelper<_GUID,_GUID>>::Add(
                                v27,
                                v26,
                                &GUID_00000000_0000_0000_0000_000000000000) )
          {
            v21 = 3091LL;
            goto LABEL_5;
          }
        }
        else if ( !(unsigned int)ATL::CSimpleMap<_GUID,_GUID,ATL::CSimpleMapEqualHelper<_GUID,_GUID>>::Add(
                                   v27,
                                   v26,
                                   &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) )
        {
          v21 = 3087LL;
          goto LABEL_5;
        }
      }
    }
    memset(&v46, 0, sizeof(v46));
    *(GUID *)&pvar.vt = GUID_461d14af_a88e_4be1_a809_d8bfd44b0121;
    if ( (int)GetProcessingModeSpecificMixFormatKey((struct _GUID *)&pvar, 0, &v46) >= 0 )
    {
      memset(&v45, 0, sizeof(v45));
      ReadFormatProperty(*(_QWORD *)(a1[198] + 72), (__int64)&v46, &v45);
      if ( v45.vt == 65
        && (*((_WORD *)v45.bstrblobVal.pData + 1) != 1 || *((_DWORD *)v45.bstrblobVal.pData + 1) != 16000) )
      {
        memset(&pvar, 0, sizeof(pvar));
        (*(void (__fastcall **)(_QWORD, struct _tagpropertykey *, PROPVARIANT *))(**(_QWORD **)(a1[198] + 72) + 48LL))(
          *(_QWORD *)(a1[198] + 72),
          &v46,
          &pvar);
        PropVariantClear(&pvar);
      }
      PropVariantClear(&v45);
    }
    *(GUID *)&v45.vt = GUID_73fb9979_623f_41a6_bf1c_ba817c519c4f;
    v37 = a1 + 182;
    v38 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](a1 + 182, 0LL, v35, v36);
    v44 = 0LL;
    *(_OWORD *)&pvar.vt = *a3;
    v22 = SystemEffectDescriptor::CreateOverridingChain(v38, &pvar, 1u, (__int64)&v45, 2u, 0, (__int64)v43);
    if ( v22 < 0 )
    {
      v21 = 3143LL;
      goto LABEL_6;
    }
    if ( !a4 )
    {
      v41 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](v37, 0LL, v39, v40);
      *(_OWORD *)&v45.vt = *a3;
      v22 = SystemEffectDescriptor::AddEnhancementsDisabledProcessingMode(v41, (struct _GUID *)&v45);
      if ( v22 < 0 )
      {
        v21 = 3148LL;
        goto LABEL_6;
      }
    }
  }
  return 0LL;
}
