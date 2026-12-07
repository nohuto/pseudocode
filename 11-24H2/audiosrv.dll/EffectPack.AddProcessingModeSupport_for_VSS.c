/*
 * XREFs of ?AddProcessingModeSupport_for_VSS@EffectPack@@AEAAJXZ
 * Callers:
 *     ?AddOsProcessingModeSupport@EffectPack@@AEAAJXZ
 * Callees:
 *     ??$?0$00X@?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@PEAX@Z
 *     ??A?$span@VCAudioSignalProcessingModeArray@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeArray@@_K@Z
 *     ??A?$span@VSystemEffectDescriptor@@$0?0@gsl@@QEBAAEAVSystemEffectDescriptor@@_K@Z
 *     ?CreateOverridingChain@SystemEffectDescriptor@@QEAAJU_GUID@@IPEBU2@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@V?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?HasHardwareAudioEngine@CEndpointCharacteristics@@QEAAHXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_21bb52552dca50bd40a51d823a555e21_::operator()
 *     IsGetDefaultSpatialRenderingModePresent
 */

__int64 __fastcall EffectPack::AddProcessingModeSupport_for_VSS(EffectPack *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  SystemEffectDescriptor *v6; // rbx
  __int64 v7; // rax
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v12; // r9
  __int64 v13; // r9
  __int64 v14; // [rsp+40h] [rbp-29h] BYREF
  __int64 (__fastcall **v15)(); // [rsp+48h] [rbp-21h] BYREF
  EffectPack *v16; // [rsp+50h] [rbp-19h]
  __int64 (__fastcall ***v17)(); // [rsp+80h] [rbp+17h]
  GUID v18; // [rsp+90h] [rbp+27h] BYREF
  CLSID pClsid; // [rsp+A0h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  if ( !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 198) + 56LL))(*((_QWORD *)this + 198))
    && (!IsGetDefaultSpatialRenderingModePresent() || (unsigned int)IsVirtualSurroundAllowedOnCurrentPlatform()) )
  {
    pClsid = 0LL;
    if ( CoGetPSClsid(&GUID_b8bb0d7d_75ea_4359_abdf_d256f849d065, &pClsid) >= 0 )
    {
      if ( *((_QWORD *)this + 202) )
      {
        if ( **((_DWORD **)this + 203) )
        {
          wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
            &v14,
            (__int64)this);
          v16 = this;
          v15 = off_180171908;
          v17 = &v15;
          v9 = lambda_21bb52552dca50bd40a51d823a555e21_::operator()((__int64)&v14, 0, (__int64)&v15, v12, 3);
          if ( v9 < 0 )
          {
            v10 = 3001LL;
            goto LABEL_9;
          }
          if ( (unsigned int)CEndpointCharacteristics::HasHardwareAudioEngine(*((CEndpointCharacteristics **)this + 198)) )
          {
            v16 = this;
            v15 = off_1801778B8;
            v17 = &v15;
            v9 = lambda_21bb52552dca50bd40a51d823a555e21_::operator()((__int64)&v14, 1, (__int64)&v15, v13, 4);
            if ( v9 < 0 )
            {
              v10 = 3010LL;
              goto LABEL_9;
            }
          }
        }
        else
        {
          v6 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                           (unsigned __int64 *)this + 180,
                                           0LL,
                                           v4,
                                           v5);
          v16 = this;
          v15 = off_180171908;
          v17 = &v15;
          v7 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 214, 0LL);
          v18 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
          v8 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                 v7,
                 &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3);
          v9 = SystemEffectDescriptor::CreateOverridingChain(
                 v6,
                 &v18,
                 1u,
                 (__int64)&unk_180188930,
                 1u,
                 v8 != -1,
                 (__int64)&v15);
          if ( v9 < 0 )
          {
            v10 = 2931LL;
LABEL_9:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v10,
              (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
              (const char *)(unsigned int)v9);
            return (unsigned int)v9;
          }
        }
      }
      else
      {
        _o_terminate(v3, v2, v4, v5);
        __debugbreak();
      }
    }
  }
  return 0LL;
}
