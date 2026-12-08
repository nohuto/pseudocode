/*
 * XREFs of ?AddInternalVoiceProcessingMode@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@W4EnhancementsDisabledSupport@@@Z
 * Callers:
 *     ?AddOsProcessingModeSupport@EffectPack@@AEAAJXZ
 * Callees:
 *     ??A?$span@VCAudioSignalProcessingModeArray@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeArray@@_K@Z
 *     ??A?$span@VCAudioSignalProcessingModeMap@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeMap@@_K@Z
 *     ??A?$span@VSystemEffectDescriptor@@$0?0@gsl@@QEBAAEAVSystemEffectDescriptor@@_K@Z
 *     ?Add@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?Add@?$CSimpleMap@U_GUID@@U1@V?$CSimpleMapEqualHelper@U_GUID@@U1@@ATL@@@ATL@@QEAAHAEBU_GUID@@0@Z
 *     ?AddEnhancementsDisabledProcessingMode@SystemEffectDescriptor@@QEAAJU_GUID@@@Z
 *     ?CreateOverridingChain@SystemEffectDescriptor@@QEAAJU_GUID@@IPEBU2@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@V?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?Remove@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?RemoveAll@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall EffectPack::AddInternalVoiceProcessingMode(
        __int64 a1,
        __int64 a2,
        struct _GUID *a3,
        int a4,
        __int64 a5)
{
  __int64 v8; // rcx
  unsigned __int64 *v10; // rcx
  __int64 *v11; // rax
  unsigned __int64 *v12; // rdi
  SystemEffectDescriptor *v13; // rax
  struct _GUID v14; // xmm0
  int v15; // ebx
  SystemEffectDescriptor *v16; // rax
  __int64 *v17; // rax
  int v18; // ebp
  __int64 *v19; // rax
  int v20; // esi
  struct _GUID *v21; // rax
  struct _GUID *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 *v26; // rax
  struct _GUID *v27; // rax
  __int64 v28; // rax
  __int64 v29; // rdx
  struct _GUID v30; // [rsp+40h] [rbp-98h] BYREF
  __int64 v31[8]; // [rsp+50h] [rbp-88h] BYREF
  struct _GUID v32; // [rsp+90h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 1288) + 56LL))(*(_QWORD *)(a1 + 1288), a2) != 1 )
  {
    return 0LL;
  }
  if ( !*(_QWORD *)(a1 + 1312) )
  {
    goto LABEL_29;
  }
  v10 = (unsigned __int64 *)(a1 + 1392);
  if ( !**(_DWORD **)(a1 + 1320) )
  {
    v17 = (__int64 *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v10, 0LL);
    v18 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
            v17,
            &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf);
    v19 = (__int64 *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)(a1 + 1392), 0LL);
    v20 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
            v19,
            &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3);
    if ( *(_QWORD *)(a1 + 1312) )
    {
      **(_DWORD **)(a1 + 1320) = 1;
      v21 = (struct _GUID *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                              (unsigned __int64 *)(a1 + 1392),
                              0LL);
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(v21);
      v22 = (struct _GUID *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                              (unsigned __int64 *)(a1 + 1392),
                              0LL);
      if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                            v22,
                            &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) )
      {
        v23 = 2760LL;
        goto LABEL_13;
      }
      if ( *(_QWORD *)(a1 + 1424) )
      {
        **(_DWORD **)(a1 + 1432) = 1;
        if ( v18 != -1 )
        {
          goto LABEL_6;
        }
        v25 = gsl::span<CAudioSignalProcessingModeMap,-1>::operator[]((unsigned __int64 *)(a1 + 1536), 0LL);
        if ( v20 == -1 )
        {
          if ( (unsigned int)ATL::CSimpleMap<_GUID,_GUID,ATL::CSimpleMapEqualHelper<_GUID,_GUID>>::Add(
                               v25,
                               v24,
                               &GUID_00000000_0000_0000_0000_000000000000) )
          {
            goto LABEL_6;
          }
          v23 = 2775LL;
        }
        else
        {
          if ( (unsigned int)ATL::CSimpleMap<_GUID,_GUID,ATL::CSimpleMapEqualHelper<_GUID,_GUID>>::Add(
                               v25,
                               v24,
                               &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) )
          {
            goto LABEL_6;
          }
          v23 = 2771LL;
        }
LABEL_13:
        v15 = -2147024882;
        goto LABEL_14;
      }
    }
LABEL_29:
    _o_terminate(v8);
    __debugbreak();
    JUMPOUT(0x1800B1EACLL);
  }
  v11 = (__int64 *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v10, 0LL);
  if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                       v11,
                       &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) != -1 )
  {
    goto LABEL_6;
  }
  v26 = (__int64 *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)(a1 + 1392), 0LL);
  if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Remove(
                        v26,
                        &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) )
  {
    v15 = -2147418113;
    v23 = 2784LL;
    goto LABEL_14;
  }
  v27 = (struct _GUID *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)(a1 + 1392), 0LL);
  if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                        v27,
                        &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) )
  {
    v23 = 2785LL;
    goto LABEL_13;
  }
  v28 = gsl::span<CAudioSignalProcessingModeMap,-1>::operator[]((unsigned __int64 *)(a1 + 1536), 0LL);
  if ( !(unsigned int)ATL::CSimpleMap<_GUID,_GUID,ATL::CSimpleMapEqualHelper<_GUID,_GUID>>::Add(
                        v28,
                        v29,
                        &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) )
  {
    v23 = 2787LL;
    goto LABEL_13;
  }
LABEL_6:
  v12 = (unsigned __int64 *)(a1 + 1168);
  v32 = GUID_73fb9979_623f_41a6_bf1c_ba817c519c4f;
  v13 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[]((unsigned __int64 *)(a1 + 1168), 0LL);
  v14 = *a3;
  v31[7] = 0LL;
  v30 = v14;
  v15 = SystemEffectDescriptor::CreateOverridingChain(v13, &v30, 1u, (__int64)&v32, 2, 0, v31);
  if ( v15 < 0 )
  {
    v23 = 2793LL;
  }
  else
  {
    if ( a4 )
    {
      return 0LL;
    }
    v16 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](v12, 0LL);
    v32 = *a3;
    v15 = SystemEffectDescriptor::AddEnhancementsDisabledProcessingMode(v16, &v32);
    if ( v15 >= 0 )
    {
      return 0LL;
    }
    v23 = 2798LL;
  }
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v23,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)(unsigned int)v15);
  return (unsigned int)v15;
}
