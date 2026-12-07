/*
 * XREFs of ?GetEffectsFromMFXInstantiatedForStreaming@CSharedStreamGroupProxy@@UEAAJAEAV?$vector@UAudioEffectInternal@@V?$allocator@UAudioEffectInternal@@@std@@@std@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@AEBUAudioEffectInternal@@@?$vector@UAudioEffectInternal@@V?$allocator@UAudioEffectInternal@@@std@@@std@@QEAAPEAUAudioEffectInternal@@QEAU2@AEBU2@@Z
 *     ??$_Emplace_reallocate@UAudioEffectInternal@@@?$vector@UAudioEffectInternal@@V?$allocator@UAudioEffectInternal@@@std@@@std@@QEAAPEAUAudioEffectInternal@@QEAU2@$$QEAU2@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U_tlgWrapperPtrSize@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU_tlgWrapperPtrSize@@4@Z
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?GetEffectsFromMFXInstantiatedForDiscovery@CSharedStreamGroupProxy@@UEAAJAEAV?$vector@UAUDIO_EFFECT@@V?$allocator@UAUDIO_EFFECT@@@std@@@std@@@Z
 *     ?reset@?$unique_any_array_ptr@UAUDIO_SYSTEMEFFECT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@@wil@@QEAAXXZ
 *     ?reset@?$unique_any_array_ptr@UAudioEffectInternal@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@@wil@@QEAAXXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall CSharedStreamGroupProxy::GetEffectsFromMFXInstantiatedForStreaming(__int64 a1, __int64 a2)
{
  _RTL_RUN_ONCE v4; // r12
  _RTL_RUN_ONCE v5; // r13
  __int64 v6; // rsi
  __int64 (__fastcall *v7)(__int64, __int64 *, unsigned int *, _RTL_RUN_ONCE); // rdi
  _RTL_RUN_ONCE v8; // rbx
  int v9; // eax
  unsigned int v10; // ebx
  void *v11; // rbx
  void *v12; // rdi
  HANDLE CurrentProcess; // rax
  const char *v14; // r9
  unsigned int LastError; // ebx
  __int64 v17; // rsi
  __int64 (__fastcall *v18)(__int64, __int64 *, unsigned int *, HANDLE); // rdi
  HANDLE v19; // rbx
  int v20; // eax
  unsigned int v21; // ebx
  __int64 v22; // rbx
  char *v23; // rdi
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 i; // rbx
  __int64 v27; // r8
  __int64 v28; // rdx
  int EffectsFromMFXInstantiatedForDiscovery; // eax
  unsigned int v30; // edi
  void *v31; // rdi
  __int64 j; // rbx
  __int128 v33; // xmm0
  __int64 v34; // rdx
  _DWORD *v35; // r8
  __int64 v36; // r9
  unsigned int v37; // [rsp+40h] [rbp-78h] BYREF
  unsigned __int16 v38; // [rsp+44h] [rbp-74h] BYREF
  __int64 v39[2]; // [rsp+48h] [rbp-70h] BYREF
  __int64 v40; // [rsp+58h] [rbp-60h]
  HANDLE TargetHandle; // [rsp+60h] [rbp-58h] BYREF
  __int64 v42[2]; // [rsp+68h] [rbp-50h] BYREF
  __int64 v43; // [rsp+78h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v4.Ptr = *(PVOID *)(a1 + 240);
  v5.Ptr = *(PVOID *)(a1 + 248);
  while ( v4.Ptr != v5.Ptr )
  {
    v42[0] = 0LL;
    v42[1] = 0LL;
    v37 = 0;
    v6 = *(_QWORD *)v4.Ptr;
    v7 = *(__int64 (__fastcall **)(__int64, __int64 *, unsigned int *, _RTL_RUN_ONCE))(**(_QWORD **)v4.Ptr + 56LL);
    v8.Ptr = *(PVOID *)(a1 + 1816);
    wil::unique_any_array_ptr<AudioEffectInternal,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::reset((__int64)v42);
    v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v7)(v6, v42, &v37, (_RTL_RUN_ONCE)v8.Ptr);
    v10 = v9;
    if ( v9 == -2147467263 )
    {
      TargetHandle = 0LL;
      v11 = *(void **)&g_ADGProcess[2].LockCount;
      v12 = *(void **)(a1 + 1816);
      CurrentProcess = GetCurrentProcess();
      if ( !DuplicateHandle(CurrentProcess, v12, v11, &TargetHandle, 0, 0, 2u) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x6B3,
                      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
                      v14);
        wil::unique_any_array_ptr<AudioEffectInternal,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::reset((__int64)v42);
        return LastError;
      }
      v39[0] = 0LL;
      v39[1] = 0LL;
      v17 = *(_QWORD *)v4.Ptr;
      v18 = *(__int64 (__fastcall **)(__int64, __int64 *, unsigned int *, HANDLE))(**(_QWORD **)v4.Ptr + 48LL);
      v19 = TargetHandle;
      wil::unique_any_array_ptr<AUDIO_SYSTEMEFFECT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::reset((__int64)v39);
      v20 = v18(v17, v39, &v37, v19);
      v21 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1718LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
          (const char *)(unsigned int)v20);
        wil::unique_any_array_ptr<AUDIO_SYSTEMEFFECT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::reset((__int64)v39);
        wil::unique_any_array_ptr<AudioEffectInternal,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::reset((__int64)v42);
        return v21;
      }
      v22 = v37;
      v23 = (char *)CoTaskMemAlloc(24LL * v37);
      wil::unique_any_array_ptr<AudioEffectInternal,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::reset((__int64)v42);
      v42[0] = (__int64)v23;
      v42[1] = v22;
      if ( !v23 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1721LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
          (const char *)0x8007000ELL);
        wil::unique_any_array_ptr<AUDIO_SYSTEMEFFECT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::reset((__int64)v39);
        wil::unique_any_array_ptr<AudioEffectInternal,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::reset((__int64)v42);
        return 2147942414LL;
      }
      v24 = 0LL;
      while ( (unsigned int)v24 < v37 )
      {
        v25 = 3 * v24;
        *(_OWORD *)&v23[8 * v25] = *(_OWORD *)(v39[0] + 16LL * (unsigned int)v24);
        *(_DWORD *)(v42[0] + 8 * v25 + 16) = 0;
        *(_DWORD *)(v42[0] + 8 * v25 + 20) = 1;
        v24 = (unsigned int)(v24 + 1);
        v23 = (char *)v42[0];
      }
      wil::unique_any_array_ptr<AUDIO_SYSTEMEFFECT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::reset((__int64)v39);
    }
    else if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1730LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
        (const char *)(unsigned int)v9);
      wil::unique_any_array_ptr<AudioEffectInternal,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::reset((__int64)v42);
      return v10;
    }
    for ( i = 0LL; (unsigned int)i < v37; i = (unsigned int)(i + 1) )
    {
      v27 = v42[0] + 24 * i;
      v28 = *(_QWORD *)(a2 + 8);
      if ( v28 == *(_QWORD *)(a2 + 16) )
      {
        std::vector<AudioEffectInternal>::_Emplace_reallocate<AudioEffectInternal const &>(
          (const void **)a2,
          (_BYTE *)v28,
          v27);
      }
      else
      {
        *(_OWORD *)v28 = *(_OWORD *)v27;
        *(_QWORD *)(v28 + 16) = *(_QWORD *)(v27 + 16);
        *(_QWORD *)(a2 + 8) += 24LL;
      }
    }
    wil::unique_any_array_ptr<AudioEffectInternal,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::reset((__int64)v42);
    v4.Ptr = (char *)v4.Ptr + 8;
  }
  if ( *(_QWORD *)(a1 + 240) == *(_QWORD *)(a1 + 248) )
  {
    *(_OWORD *)v39 = 0LL;
    v40 = 0LL;
    EffectsFromMFXInstantiatedForDiscovery = CSharedStreamGroupProxy::GetEffectsFromMFXInstantiatedForDiscovery(
                                               (_RTL_RUN_ONCE *)a1,
                                               (__int64)v39);
    v30 = EffectsFromMFXInstantiatedForDiscovery;
    if ( EffectsFromMFXInstantiatedForDiscovery < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1742LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
        (const char *)(unsigned int)EffectsFromMFXInstantiatedForDiscovery);
      if ( v39[0] )
      {
        std::_Deallocate<16,0>((void *)v39[0], 8 * ((v40 - v39[0]) >> 3));
      }
      return v30;
    }
    v31 = (void *)v39[0];
    for ( j = v39[0]; j != v39[1]; j += 24LL )
    {
      v33 = *(_OWORD *)j;
      *(_OWORD *)v42 = *(_OWORD *)j;
      LODWORD(v43) = *(_DWORD *)(j + 16);
      HIDWORD(v43) = *(_DWORD *)(j + 20) == 1;
      v34 = *(_QWORD *)(a2 + 8);
      if ( v34 == *(_QWORD *)(a2 + 16) )
      {
        std::vector<AudioEffectInternal>::_Emplace_reallocate<AudioEffectInternal>(
          (const void **)a2,
          (_BYTE *)v34,
          (__int64)v42);
      }
      else
      {
        *(_OWORD *)v34 = v33;
        *(_QWORD *)(v34 + 16) = v43;
        *(_QWORD *)(a2 + 8) += 24LL;
      }
    }
    if ( v31 )
    {
      std::_Deallocate<16,0>(v31, 8 * ((v40 - (__int64)v31) >> 3));
    }
  }
  v38 = -21845 * ((__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 3);
  v35 = (_DWORD *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                    a1,
                    _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
  if ( *v35 > 4u )
  {
    v39[0] = *(_QWORD *)a2;
    LODWORD(v39[1]) = 24 * v38;
    v42[0] = (__int64)&v38;
    LODWORD(v42[1]) = 2;
    TargetHandle = (HANDLE)(a1 & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 8) >> 64));
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperPtrSize,_tlgWrapperPtrSize>(
      (__int64)v35,
      byte_180193246,
      (__int64)v35,
      v36,
      (__int64)&TargetHandle,
      v42,
      v39);
  }
  return 0LL;
}
