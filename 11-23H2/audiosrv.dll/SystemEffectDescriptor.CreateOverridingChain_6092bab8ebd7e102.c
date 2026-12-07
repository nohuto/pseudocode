/*
 * XREFs of ?CreateOverridingChain@SystemEffectDescriptor@@QEAAJU_GUID@@IPEBU2@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@V?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 * Callers:
 *     ?AddInternalVoiceProcessingMode@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@W4EnhancementsDisabledSupport@@@Z
 *     ?AddProcessingModeSupport_for_VSS@EffectPack@@AEAAJXZ
 *     ?AddSpatialAudioProcessingSupportForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?AugmentOEMSpeechProcessingSupport@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@@Z
 *     _lambda_abb61ebb95f9f74c760f57157f67c392_::operator()
 * Callees:
 *     ?Add@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?CreateOverridingChain@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@IPEBU_GUID@@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@V?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 *     ?RemoveAll@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemEffectDescriptor::CreateOverridingChain(
        SystemEffectDescriptor *this,
        _OWORD *a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 *a7)
{
  __int64 v10; // rbx
  __int64 (__fastcall ***v11)(_QWORD, __int64 *); // rcx
  int OverridingChain; // eax
  unsigned int v13; // edi
  __int64 v14; // rdx
  __int64 *v15; // rcx
  __int64 *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 *v20; // rcx
  __int64 v21; // [rsp+50h] [rbp-19h] BYREF
  int v22; // [rsp+58h] [rbp-11h]
  int v23; // [rsp+5Ch] [rbp-Dh]
  __int64 v24[7]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v25; // [rsp+98h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+47h]

  v21 = 0LL;
  v22 = 0;
  v23 = 0;
  if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add((__int64)&v21, a2) )
  {
    v13 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      310LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
      (const char *)0x8007000ELL);
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)&v21);
    v10 = (__int64)a7;
    v17 = (__int64 *)a7[7];
    if ( !v17 )
    {
      return v13;
    }
    v18 = *v17;
    LOBYTE(v18) = v17 != a7;
    (*(void (__fastcall **)(__int64 *, __int64))(*v17 + 32))(v17, v18);
LABEL_10:
    *(_QWORD *)(v10 + 56) = 0LL;
    return v13;
  }
  v25 = 0LL;
  v10 = (__int64)a7;
  v11 = (__int64 (__fastcall ***)(_QWORD, __int64 *))a7[7];
  if ( v11 )
  {
    v25 = (**v11)(v11, v24);
  }
  OverridingChain = SystemEffectDescriptor::CreateOverridingChain(
                      this,
                      (struct CAudioSignalProcessingModeArray *)&v21,
                      a3,
                      a4,
                      a5,
                      a6,
                      v24);
  v13 = OverridingChain;
  if ( OverridingChain < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      311LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
      (const char *)(unsigned int)OverridingChain);
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)&v21);
    v20 = (__int64 *)a7[7];
    if ( !v20 )
    {
      return v13;
    }
    LOBYTE(v19) = v20 != a7;
    (*(void (__fastcall **)(__int64 *, __int64))(*v20 + 32))(v20, v19);
    goto LABEL_10;
  }
  ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)&v21);
  v15 = (__int64 *)a7[7];
  if ( v15 )
  {
    LOBYTE(v14) = v15 != a7;
    (*(void (__fastcall **)(__int64 *, __int64))(*v15 + 32))(v15, v14);
    a7[7] = 0LL;
  }
  return 0LL;
}
