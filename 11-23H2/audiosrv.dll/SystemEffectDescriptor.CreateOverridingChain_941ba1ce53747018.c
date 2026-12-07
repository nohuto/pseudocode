/*
 * XREFs of ?CreateOverridingChain@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@IPEBU_GUID@@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@V?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 * Callers:
 *     ?AddSpatialAudioProcessingSupportForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?CreateOverridingChain@SystemEffectDescriptor@@QEAAJU_GUID@@IPEBU2@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@V?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 *     ?FixupProcessingModeSupport@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 * Callees:
 *     ??0?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Add@?$CSimpleArray@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@V?$CSimpleArrayEqualHelper@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@@ATL@@@ATL@@QEAAHAEBV?$shared_ptr@VSystemEffectChainDescriptor@@@std@@@Z
 *     ?CreateEffectChain@SystemEffectChainDescriptor@@KAJAEAVCAudioSignalProcessingModeArray@@IPEBU_GUID@@I1AEAV?$shared_ptr@VSystemEffectChainDescriptor@@@std@@@Z
 *     ?CreateOverrideChainLists@SystemEffectDescriptor@@AEAAJIPEBU_GUID@@W4SED_APOPLACEMENT@@AEAV?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@2@Z
 *     ?MarkAsUnresolved@SystemEffectChainDescriptor@@IEAAJV?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 *     ?RemoveAll@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAXXZ
 *     ?RemoveModesFromOverridingChains@SystemEffectDescriptor@@AEAAXAEAVCAudioSignalProcessingModeArray@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SeparateStreamingModes@SystemEffectDescriptor@@AEAAJAEAVCAudioSignalProcessingModeArray@@00@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemEffectDescriptor::CreateOverridingChain(
        SystemEffectDescriptor *this,
        struct CAudioSignalProcessingModeArray *a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 *a7)
{
  __int64 v11; // rbx
  struct _GUID *v12; // rcx
  unsigned int v13; // r9d
  int v14; // edi
  __int64 v15; // rdx
  __int64 *v16; // rcx
  int EffectChain; // eax
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 *v26; // rcx
  __int64 v27; // rdx
  __int64 *v28; // rcx
  __int64 v29; // rdx
  std::_Ref_count_base *v30[2]; // [rsp+38h] [rbp-71h] BYREF
  int v31[2]; // [rsp+48h] [rbp-61h] BYREF
  int v32[2]; // [rsp+50h] [rbp-59h]
  int v33[2]; // [rsp+58h] [rbp-51h] BYREF
  int v34[2]; // [rsp+60h] [rbp-49h]
  int v35[2]; // [rsp+68h] [rbp-41h] BYREF
  __int64 v36; // [rsp+70h] [rbp-39h]
  int v37[2]; // [rsp+78h] [rbp-31h] BYREF
  __int64 v38; // [rsp+80h] [rbp-29h]
  _BYTE v39[72]; // [rsp+90h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+47h]

  SystemEffectDescriptor::RemoveModesFromOverridingChains(this, a2);
  *(_QWORD *)v37 = 0LL;
  v38 = 0LL;
  *(_QWORD *)v35 = 0LL;
  v36 = 0LL;
  SystemEffectDescriptor::SeparateStreamingModes(
    this,
    a2,
    (struct CAudioSignalProcessingModeArray *)v37,
    (struct CAudioSignalProcessingModeArray *)v35);
  *(_QWORD *)v33 = 0LL;
  *(_QWORD *)v34 = 0LL;
  *(_QWORD *)v31 = 0LL;
  *(_QWORD *)v32 = 0LL;
  SystemEffectDescriptor::CreateOverrideChainLists((__int64)this, a3, a4, a5, (__int64)v33, (__int64)v31);
  v11 = (__int64)a7;
  if ( (int)v38 <= 0 )
  {
    goto LABEL_2;
  }
  *(_OWORD *)v30 = 0LL;
  EffectChain = SystemEffectChainDescriptor::CreateEffectChain(
                  (__int64)v37,
                  v32[0],
                  *(const struct _GUID **)v31,
                  0,
                  0LL,
                  (__int64 **)v30);
  v14 = EffectChain;
  if ( EffectChain < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      344LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
      (const char *)(unsigned int)EffectChain);
    if ( v30[1] )
    {
      std::_Ref_count_base::_Decref(v30[1]);
    }
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)v31);
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)v33);
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)v35);
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)v37);
    v11 = (__int64)a7;
    goto LABEL_27;
  }
  if ( !a7[7]
    || (v19 = std::function<long (SystemEffectDescriptor *,SystemEffectChainDescriptor *)>::function<long (SystemEffectDescriptor *,SystemEffectChainDescriptor *)>(
                (__int64)v39,
                (__int64)a7),
        v20 = SystemEffectChainDescriptor::MarkAsUnresolved((__int64)v30[0], v19),
        v14 = v20,
        v20 >= 0) )
  {
    if ( !(unsigned int)ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::Add(
                          (__int64)this + 32,
                          v30) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        346LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
        (const char *)0x8007000ELL);
      if ( v30[1] )
      {
        std::_Ref_count_base::_Decref(v30[1]);
      }
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)v31);
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)v33);
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)v35);
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)v37);
      v26 = (__int64 *)a7[7];
      if ( !v26 )
      {
        return 2147942414LL;
      }
      LOBYTE(v25) = v26 != a7;
      (*(void (__fastcall **)(__int64 *, __int64))(*v26 + 32))(v26, v25);
      goto LABEL_43;
    }
    if ( v30[1] )
    {
      std::_Ref_count_base::_Decref(v30[1]);
    }
LABEL_2:
    if ( (int)v36 <= 0 )
    {
LABEL_10:
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)v31);
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)v33);
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)v35);
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)v37);
      v16 = (__int64 *)a7[7];
      if ( v16 )
      {
        LOBYTE(v15) = v16 != a7;
        (*(void (__fastcall **)(__int64 *, __int64))(*v16 + 32))(v16, v15);
        a7[7] = 0LL;
      }
      return 0LL;
    }
    *(_OWORD *)v30 = 0LL;
    if ( a6 == 1 && (v22 = *((_QWORD *)this + 2)) != 0 )
    {
      v12 = *(struct _GUID **)(v22 + 56);
      v13 = *(_DWORD *)(v22 + 64);
    }
    else
    {
      v12 = 0LL;
      v13 = 0;
    }
    v14 = SystemEffectChainDescriptor::CreateEffectChain(
            (__int64)v35,
            v34[0],
            *(const struct _GUID **)v33,
            v13,
            v12,
            (__int64 **)v30);
    if ( v14 < 0 )
    {
      v27 = 357LL;
      goto LABEL_32;
    }
    if ( a7[7] )
    {
      v21 = std::function<long (SystemEffectDescriptor *,SystemEffectChainDescriptor *)>::function<long (SystemEffectDescriptor *,SystemEffectChainDescriptor *)>(
              (__int64)v39,
              (__int64)a7);
      v14 = SystemEffectChainDescriptor::MarkAsUnresolved((__int64)v30[0], v21);
      if ( v14 < 0 )
      {
        v27 = 358LL;
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v27,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
          (const char *)(unsigned int)v14);
        goto LABEL_33;
      }
    }
    if ( (unsigned int)ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::Add(
                         (__int64)this + 32,
                         v30) )
    {
      if ( v30[1] )
      {
        std::_Ref_count_base::_Decref(v30[1]);
      }
      goto LABEL_10;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      359LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
      (const char *)0x8007000ELL);
    if ( v30[1] )
    {
      std::_Ref_count_base::_Decref(v30[1]);
    }
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)v31);
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)v33);
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)v35);
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)v37);
    v28 = (__int64 *)a7[7];
    if ( !v28 )
    {
      return 2147942414LL;
    }
    v29 = *v28;
    LOBYTE(v29) = v28 != a7;
    (*(void (__fastcall **)(__int64 *, __int64))(*v28 + 32))(v28, v29);
LABEL_43:
    a7[7] = 0LL;
    return 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    345LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
    (const char *)(unsigned int)v20);
LABEL_33:
  if ( v30[1] )
  {
    std::_Ref_count_base::_Decref(v30[1]);
  }
  ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)v31);
  ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)v33);
  ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)v35);
  ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)v37);
LABEL_27:
  v24 = *(_QWORD *)(v11 + 56);
  if ( v24 )
  {
    LOBYTE(v23) = v24 != v11;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 32LL))(v24, v23);
    *(_QWORD *)(v11 + 56) = 0LL;
  }
  return (unsigned int)v14;
}
