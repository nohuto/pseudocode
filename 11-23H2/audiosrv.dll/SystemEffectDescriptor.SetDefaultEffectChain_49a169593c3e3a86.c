/*
 * XREFs of ?SetDefaultEffectChain@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@IPEBU_GUID@@@Z
 * Callers:
 *     ?AddSpatialAudioProcessingSupportForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?FixupProcessingModeSupport@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?SetDefaultEffectChain@SystemEffectDescriptor@@QEAAJU_GUID@@IPEBU2@@Z
 * Callees:
 *     ?CreateEffectChain@SystemEffectChainDescriptor@@KAJAEAVCAudioSignalProcessingModeArray@@IPEBU_GUID@@I1AEAV?$shared_ptr@VSystemEffectChainDescriptor@@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemEffectDescriptor::SetDefaultEffectChain(
        SystemEffectDescriptor *this,
        struct CAudioSignalProcessingModeArray *a2,
        unsigned int a3,
        struct _GUID *a4)
{
  int EffectChain; // ebx
  __int64 v6; // rdx
  __int64 **v7; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v7 = (__int64 **)((char *)this + 16);
  if ( *((int *)a2 + 2) > 0 )
  {
    EffectChain = SystemEffectChainDescriptor::CreateEffectChain((__int64)a2, a3, a4, 0, 0LL, v7);
    if ( EffectChain >= 0 )
    {
      return 0LL;
    }
    v6 = 161LL;
  }
  else
  {
    EffectChain = SystemEffectChainDescriptor::CreateEffectChain((__int64)a2, 0, 0LL, a3, a4, v7);
    if ( EffectChain >= 0 )
    {
      return 0LL;
    }
    v6 = 166LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
    (const char *)(unsigned int)EffectChain);
  return (unsigned int)EffectChain;
}
