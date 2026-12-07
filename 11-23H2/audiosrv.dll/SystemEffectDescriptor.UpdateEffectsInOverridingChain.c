/*
 * XREFs of ?UpdateEffectsInOverridingChain@SystemEffectDescriptor@@QEAAJPEAVSystemEffectChainDescriptor@@IPEBU_GUID@@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@@Z
 * Callers:
 *     ?DecideVssEffectUsage@EffectPack@@AEAAJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     _lambda_467fc3282994b32af598667e1ec5bffc_::operator()
 *     _lambda_cafd355bc8518bdbec11f1f0c823a855_::operator()
 * Callees:
 *     ?CreateOverrideChainLists@SystemEffectDescriptor@@AEAAJIPEBU_GUID@@W4SED_APOPLACEMENT@@AEAV?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@2@Z
 *     ?RemoveAll@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAXXZ
 *     ?ReplaceEffectChain@SystemEffectChainDescriptor@@IEAAJIPEBU_GUID@@I0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SeparateStreamingModes@SystemEffectDescriptor@@AEAAJAEAVCAudioSignalProcessingModeArray@@00@Z
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemEffectDescriptor::UpdateEffectsInOverridingChain(
        SystemEffectDescriptor *a1,
        struct CAudioSignalProcessingModeArray *a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        int a6)
{
  int v10; // eax
  unsigned int v11; // ebx
  const struct _GUID *v13; // rcx
  unsigned int v14; // r9d
  __int64 v15; // rax
  __int64 v16; // rdx
  struct _GUID *v17; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v18[2]; // [rsp+38h] [rbp-38h]
  struct _GUID *v19; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v20[2]; // [rsp+48h] [rbp-28h]
  __int64 v21; // [rsp+50h] [rbp-20h] BYREF
  __int64 v22; // [rsp+58h] [rbp-18h]
  __int64 v23; // [rsp+60h] [rbp-10h] BYREF
  __int64 v24; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v23 = 0LL;
  v24 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  SystemEffectDescriptor::SeparateStreamingModes(
    a1,
    a2,
    (struct CAudioSignalProcessingModeArray *)&v23,
    (struct CAudioSignalProcessingModeArray *)&v21);
  v19 = 0LL;
  *(_QWORD *)v20 = 0LL;
  v17 = 0LL;
  *(_QWORD *)v18 = 0LL;
  SystemEffectDescriptor::CreateOverrideChainLists((__int64)a1, a3, a4, a5, (__int64)&v19, (__int64)&v17);
  if ( (int)v24 > 0 )
  {
    v10 = SystemEffectChainDescriptor::ReplaceEffectChain(a2, v18[0], v17, 0, 0LL);
    v11 = v10;
    if ( v10 < 0 )
    {
      v16 = 391LL;
      goto LABEL_13;
    }
  }
  if ( (int)v22 > 0 )
  {
    if ( a6 == 1 && (v15 = *((_QWORD *)a1 + 2)) != 0 )
    {
      v13 = *(const struct _GUID **)(v15 + 56);
      v14 = *(_DWORD *)(v15 + 64);
    }
    else
    {
      v13 = 0LL;
      v14 = 0;
    }
    v10 = SystemEffectChainDescriptor::ReplaceEffectChain(a2, v20[0], v19, v14, v13);
    v11 = v10;
    if ( v10 < 0 )
    {
      v16 = 398LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
        (const char *)(unsigned int)v10);
      goto LABEL_5;
    }
  }
  v11 = 0;
LABEL_5:
  ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)&v17);
  ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)&v19);
  ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)&v21);
  ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((__int64)&v23);
  return v11;
}
