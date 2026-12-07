/*
 * XREFs of ?AddProcessingModeSupport_for_VSS@EffectPack@@AEAAJXZ
 * Callers:
 *     ?AddOsProcessingModeSupport@EffectPack@@AEAAJXZ
 * Callees:
 *     ??A?$span@VCAudioSignalProcessingModeArray@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeArray@@_K@Z
 *     ??A?$span@VSystemEffectDescriptor@@$0?0@gsl@@QEBAAEAVSystemEffectDescriptor@@_K@Z
 *     ?CreateOverridingChain@SystemEffectDescriptor@@QEAAJU_GUID@@IPEBU2@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@V?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?HasHardwareAudioEngine@CEndpointCharacteristics@@QEAAHXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_abb61ebb95f9f74c760f57157f67c392_::operator()
 *     IsGetDefaultSpatialRenderingModePresent
 */

__int64 __fastcall EffectPack::AddProcessingModeSupport_for_VSS(EffectPack *this)
{
  __int64 v2; // rcx
  __int64 v3; // r9
  int v4; // ebx
  __int64 v5; // r9
  SystemEffectDescriptor *v7; // rbx
  __int64 *v8; // rax
  int v9; // eax
  __int64 v10; // rdx
  EffectPack *v11; // [rsp+40h] [rbp-29h] BYREF
  __int64 v12; // [rsp+48h] [rbp-21h] BYREF
  EffectPack *v13; // [rsp+50h] [rbp-19h]
  __int64 *v14; // [rsp+80h] [rbp+17h]
  GUID v15; // [rsp+90h] [rbp+27h] BYREF
  CLSID pClsid; // [rsp+A0h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 161) + 56LL))(*((_QWORD *)this + 161))
    || IsGetDefaultSpatialRenderingModePresent() && !(unsigned int)IsVirtualSurroundAllowedOnCurrentPlatform()
    || CoGetPSClsid(&GUID_b8bb0d7d_75ea_4359_abdf_d256f849d065, &pClsid) < 0 )
  {
    return 0LL;
  }
  if ( !*((_QWORD *)this + 164) )
  {
    _o_terminate(v2);
    __debugbreak();
    JUMPOUT(0x1800B1F3CLL);
  }
  if ( **((_DWORD **)this + 165) )
  {
    v11 = this;
    v12 = (__int64)off_18017AD98;
    v13 = this;
    v14 = &v12;
    v4 = lambda_abb61ebb95f9f74c760f57157f67c392_::operator()(&v11, 0, (__int64)&v12, v3, 3);
    if ( v4 >= 0 )
    {
      if ( (unsigned int)CEndpointCharacteristics::HasHardwareAudioEngine(*((CEndpointCharacteristics **)this + 161)) )
      {
        v13 = this;
        v12 = (__int64)off_18017D670;
        v14 = &v12;
        v4 = lambda_abb61ebb95f9f74c760f57157f67c392_::operator()(&v11, 1, (__int64)&v12, v5, 4);
        if ( v4 < 0 )
        {
          v10 = 2732LL;
          goto LABEL_13;
        }
      }
      return 0LL;
    }
    v10 = 2723LL;
  }
  else
  {
    v7 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[]((unsigned __int64 *)this + 144, 0LL);
    v13 = this;
    v12 = (__int64)off_18017AD98;
    v14 = &v12;
    v8 = (__int64 *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 174, 0LL);
    v15 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
    v9 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
           v8,
           &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3);
    v4 = SystemEffectDescriptor::CreateOverridingChain(v7, &v15, 1u, (__int64)&unk_1801837F0, 1, v9 != -1, &v12);
    if ( v4 >= 0 )
    {
      return 0LL;
    }
    v10 = 2661LL;
  }
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
