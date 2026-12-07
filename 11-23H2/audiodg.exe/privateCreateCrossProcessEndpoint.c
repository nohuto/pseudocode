/*
 * XREFs of ?privateCreateCrossProcessEndpoint@@YAJU_GUID@@0W4EP_INTERFACE_TYPE@@PEAPEAUIAudioEndpointRT@@PEAPEAUIAudioEndpoint@@@Z
 * Callers:
 *     ?CreateStreamEndpointInstance@CEndpointInstance@@SAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@_JIPEAUSYSTEM_AUDIO_STREAM@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAPEAV1@@Z
 * Callees:
 *     ??0?$CComObject@VCCrossProcessClientInputEndpoint@@@ATL@@QEAA@PEAX@Z
 *     ??0?$CComObject@VCCrossProcessClientOutputEndpoint@@@ATL@@QEAA@PEAX@Z
 *     ??0?$CComObject@VCCrossProcessServerInputEndpoint@@@ATL@@QEAA@PEAX@Z
 *     ??0?$CComObject@VCCrossProcessServerOutputEndpoint@@@ATL@@QEAA@PEAX@Z
 *     ?AERTAllocate@@YAPEAX_KPEAX@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 *     ?IsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall privateCreateCrossProcessEndpoint(const struct _GUID *a1, _OWORD *a2, __int64 a3, _QWORD *a4)
{
  const struct _GUID *v6; // r8
  unsigned int v7; // ebx
  void *v8; // rax
  __int64 v9; // r8
  CCrossProcessServerInputEndpoint *v10; // rax
  CCrossProcessServerInputEndpoint *v11; // rdi
  const struct _GUID *v13; // r8
  void *v14; // rax
  __int64 v15; // r8
  CCrossProcessServerOutputEndpoint *v16; // rax
  const struct _GUID *v17; // r8
  void *v18; // rax
  __int64 v19; // r8
  CCrossProcessClientInputEndpoint *v20; // rax
  void *v21; // rax
  __int64 v22; // r8
  CCrossProcessClientOutputEndpoint *v23; // rax

  v7 = 0;
  if ( IsEqualGUID(&GUID_9dba709c_b3e1_4013_95b7_5ed33a2e8561, a1) )
  {
    v8 = (void *)AERTGetDLLRTHeap();
    v10 = (CCrossProcessServerInputEndpoint *)AERTAllocate(0x2C8uLL, v8, v9);
    if ( v10 )
    {
      v11 = ATL::CComObject<CCrossProcessServerInputEndpoint>::CComObject<CCrossProcessServerInputEndpoint>(v10);
    }
    else
    {
      v11 = 0LL;
    }
  }
  else if ( IsEqualGUID(&GUID_5bfd515e_4aba_4483_a1c5_6651b7110ab6, v6) )
  {
    v14 = (void *)AERTGetDLLRTHeap();
    v16 = (CCrossProcessServerOutputEndpoint *)AERTAllocate(0x258uLL, v14, v15);
    if ( v16 )
    {
      v11 = ATL::CComObject<CCrossProcessServerOutputEndpoint>::CComObject<CCrossProcessServerOutputEndpoint>(v16);
    }
    else
    {
      v11 = 0LL;
    }
  }
  else
  {
    if ( !IsEqualGUID(&GUID_f64a6da6_e8af_4b7b_bca8_847ae765d538, v13) )
    {
      if ( !IsEqualGUID(&GUID_cd773740_b187_4974_a1d5_e0ff91372277, v17) )
      {
        return (unsigned int)-2147024846;
      }
      v21 = (void *)AERTGetDLLRTHeap();
      v23 = (CCrossProcessClientOutputEndpoint *)AERTAllocate(0x238uLL, v21, v22);
      if ( v23 )
      {
        v11 = ATL::CComObject<CCrossProcessClientOutputEndpoint>::CComObject<CCrossProcessClientOutputEndpoint>(v23);
      }
      else
      {
        v11 = 0LL;
      }
      if ( v11 )
      {
        goto LABEL_5;
      }
      return (unsigned int)-2147024882;
    }
    v18 = (void *)AERTGetDLLRTHeap();
    v20 = (CCrossProcessClientInputEndpoint *)AERTAllocate(0x228uLL, v18, v19);
    if ( v20 )
    {
      v11 = ATL::CComObject<CCrossProcessClientInputEndpoint>::CComObject<CCrossProcessClientInputEndpoint>(v20);
    }
    else
    {
      v11 = 0LL;
    }
  }
  if ( !v11 )
  {
    return (unsigned int)-2147024882;
  }
LABEL_5:
  (*(void (__fastcall **)(CCrossProcessServerInputEndpoint *))(*(_QWORD *)v11 + 8LL))(v11);
  *((_OWORD *)v11 + 13) = *a2;
  *a4 = (char *)v11 + 8;
  return v7;
}
