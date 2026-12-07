/*
 * XREFs of ?GetEffectsFromMFXInstantiatedForDiscovery@CSharedStreamGroupProxy@@UEAAJAEAV?$vector@UAUDIO_EFFECT@@V?$allocator@UAUDIO_EFFECT@@@std@@@std@@@Z
 * Callers:
 *     ?CompareEffectTogglesProcessingModeParameters@CSharedStreamGroupProxy@@IEAAJAEBVCProcessingModeParameters@@PEAW4PMP_MATCH_TYPE@@@Z
 *     ?GetEffectsFromMFXInstantiatedForStreaming@CSharedStreamGroupProxy@@UEAAJAEAV?$vector@UAudioEffectInternal@@V?$allocator@UAudioEffectInternal@@@std@@@std@@@Z
 *     ?RefreshAposEffectStates@CSharedStreamGroupProxy@@AEAAXXZ
 * Callees:
 *     ??$_Emplace_reallocate@UAUDIO_EFFECT@@@?$vector@UAUDIO_EFFECT@@V?$allocator@UAUDIO_EFFECT@@@std@@@std@@QEAAPEAUAUDIO_EFFECT@@QEAU2@$$QEAU2@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U_tlgWrapperPtrSize@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU_tlgWrapperPtrSize@@4@Z
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?reset@?$unique_any_array_ptr@UAUDIO_SYSTEMEFFECT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wil::init_once__lambda_be556cb3b146703253ec008872e87b88___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSharedStreamGroupProxy::GetEffectsFromMFXInstantiatedForDiscovery(_RTL_RUN_ONCE *a1, __int64 a2)
{
  _RTL_RUN_ONCE *v4; // r12
  _RTL_RUN_ONCE v5; // r15
  _RTL_RUN_ONCE v6; // r13
  _DWORD *v7; // r8
  __int64 v8; // r9
  __int64 v10; // rdi
  int (__fastcall *v11)(__int64, __int64 *, __int64 *, _QWORD); // rbx
  __int64 v12; // rbx
  unsigned int i; // eax
  _QWORD *v14; // r9
  _QWORD *v15; // rdx
  __int64 v16; // rax
  BOOL v17; // eax
  __int128 v18; // xmm0
  unsigned __int16 v19; // [rsp+40h] [rbp-68h] BYREF
  __int64 v20; // [rsp+48h] [rbp-60h] BYREF
  __int64 v21; // [rsp+50h] [rbp-58h] BYREF
  __int64 v22; // [rsp+58h] [rbp-50h]
  __int64 v23[2]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v24; // [rsp+70h] [rbp-38h]

  v4 = a1 - 1;
  wil::init_once__lambda_be556cb3b146703253ec008872e87b88___(a1 + 226, (CSharedStreamGroupProxy *)&a1[-1]);
  v5.Ptr = a1[222].Ptr;
  v6.Ptr = a1[223].Ptr;
  while ( v5.Ptr != v6.Ptr )
  {
    v21 = 0LL;
    v22 = 0LL;
    LODWORD(v20) = 0;
    v10 = *(_QWORD *)v5.Ptr;
    v11 = *(int (__fastcall **)(__int64, __int64 *, __int64 *, _QWORD))(**(_QWORD **)v5.Ptr + 32LL);
    wil::unique_any_array_ptr<AUDIO_SYSTEMEFFECT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::reset((__int64)&v21);
    if ( v11(v10, &v21, &v20, 0LL) >= 0 )
    {
      v12 = 0LL;
      for ( i = 0; i < (unsigned int)v20; i = v12 )
      {
        v14 = *(_QWORD **)(a2 + 8);
        v15 = *(_QWORD **)a2;
        if ( *(_QWORD **)a2 == v14 )
        {
          goto LABEL_18;
        }
        do
        {
          v16 = *v15 - *(_QWORD *)(v21 + 24 * v12);
          if ( *v15 == *(_QWORD *)(v21 + 24 * v12) )
          {
            v16 = v15[1] - *(_QWORD *)(v21 + 24 * v12 + 8);
          }
          if ( !v16 )
          {
            break;
          }
          v15 += 3;
        }
        while ( v15 != v14 );
        if ( v15 == v14 )
        {
LABEL_18:
          v18 = *(_OWORD *)(v21 + 24 * v12);
          *(_OWORD *)v23 = v18;
          LODWORD(v24) = *(_DWORD *)(v21 + 24 * v12 + 16);
          HIDWORD(v24) = *(_DWORD *)(v21 + 24 * v12 + 20) == 1;
          if ( v14 == *(_QWORD **)(a2 + 16) )
          {
            std::vector<AUDIO_EFFECT>::_Emplace_reallocate<AUDIO_EFFECT>((const void **)a2, v14, (__int64)v23);
          }
          else
          {
            *(_OWORD *)v14 = v18;
            v14[2] = v24;
            *(_QWORD *)(a2 + 8) += 24LL;
          }
        }
        else
        {
          v17 = *((_DWORD *)v15 + 5) == 1 || *(_DWORD *)(v21 + 24 * v12 + 20) == 1;
          *((_DWORD *)v15 + 5) = v17;
          *((_DWORD *)v15 + 4) |= *(_DWORD *)(v21 + 24LL * (unsigned int)v12 + 16);
        }
        v12 = (unsigned int)(v12 + 1);
      }
    }
    wil::unique_any_array_ptr<AUDIO_SYSTEMEFFECT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::reset((__int64)&v21);
    v5.Ptr = (char *)v5.Ptr + 8;
  }
  v19 = -21845 * ((__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 3);
  v7 = (_DWORD *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                   0xAAAAAAAAAAAAAAABuLL,
                   _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
  if ( *v7 > 4u )
  {
    v21 = *(_QWORD *)a2;
    LODWORD(v22) = 24 * v19;
    v23[0] = (__int64)&v19;
    LODWORD(v23[1]) = 2;
    v20 = (unsigned __int64)a1 & -(__int64)(v4 != 0LL);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperPtrSize,_tlgWrapperPtrSize>(
      (__int64)v7,
      byte_1801932BE,
      (__int64)v7,
      v8,
      (__int64)&v20,
      v23,
      &v21);
  }
  return 0LL;
}
