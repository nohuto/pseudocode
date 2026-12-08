/*
 * XREFs of ?RefreshAposEffectStates@CSharedStreamGroupProxy@@AEAAXXZ
 * Callers:
 *     ?RuntimeClassInitialize@CSharedStreamGroupProxy@@QEAAJPEAUEndpointCharacteristicsDescriptor@@PEBUStreamGroupParams@@PEAUSTREAM_GROUP_DESCRIPTOR@@KPEAUICompositeSystemEffect@@@Z
 *     ?UpdatePMPOnStreamGroup@CSharedStreamGroupProxy@@UEAAJAEBVCProcessingModeParameters@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ??1?$com_ptr_t@UICrossProcessMemory@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?GetEffectsFromMFXInstantiatedForDiscovery@CSharedStreamGroupProxy@@UEAAJAEAV?$vector@UAUDIO_EFFECT@@V?$allocator@UAUDIO_EFFECT@@@std@@@std@@@Z
 *     ?reset@?$unique_any_array_ptr@UAudioEffectInternal@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@@wil@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
void __fastcall CSharedStreamGroupProxy::RefreshAposEffectStates(_RTL_RUN_ONCE *this)
{
  _DWORD *v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  int EffectsFromMFXInstantiatedForDiscovery; // eax
  __int64 *Ptr; // rsi
  __int64 v7; // r14
  __int64 (__fastcall *v8)(__int64, _QWORD *, signed __int64 *, _RTL_RUN_ONCE); // rdi
  _RTL_RUN_ONCE v9; // rbx
  int v10; // eax
  __int64 v11; // rbx
  unsigned int v12; // r10d
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r9
  _RTL_RUN_ONCE v16; // r8
  _QWORD *i; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  _BOOL8 v21; // r8
  __int64 v22; // rax
  _QWORD v23[2]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v24; // [rsp+50h] [rbp-30h] BYREF
  __int128 v25; // [rsp+60h] [rbp-20h] BYREF
  __int64 v26; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  signed __int64 v28; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v29; // [rsp+B8h] [rbp+38h] BYREF
  __int64 *v30; // [rsp+C0h] [rbp+40h] BYREF

  v2 = (_DWORD *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                   (__int64)this,
                   _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 4u )
  {
    v28 = ((char *)this[32].Ptr - (char *)this[31].Ptr) >> 3;
    v29 = ((char *)this[35].Ptr - (char *)this[34].Ptr) >> 4;
    v30 = (__int64 *)((unsigned __int64)&this[1] & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      (__int64)v2,
      byte_1801931E6,
      v3,
      v4,
      (__int64)&v30,
      (__int64)&v29,
      (__int64)&v28);
  }
  v25 = 0LL;
  v26 = 0LL;
  EffectsFromMFXInstantiatedForDiscovery = CSharedStreamGroupProxy::GetEffectsFromMFXInstantiatedForDiscovery(
                                             this + 1,
                                             (__int64)&v25);
  if ( EffectsFromMFXInstantiatedForDiscovery < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1889LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)(unsigned int)EffectsFromMFXInstantiatedForDiscovery);
  }
  Ptr = (__int64 *)this[31].Ptr;
  v30 = (__int64 *)this[32].Ptr;
  if ( Ptr != v30 )
  {
    while ( 1 )
    {
      v7 = *Ptr;
      v29 = v7;
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      }
      v23[0] = 0LL;
      v23[1] = 0LL;
      LODWORD(v28) = 0;
      v8 = *(__int64 (__fastcall **)(__int64, _QWORD *, signed __int64 *, _RTL_RUN_ONCE))(*(_QWORD *)v7 + 56LL);
      v9.Ptr = this[228].Ptr;
      wil::unique_any_array_ptr<AudioEffectInternal,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::reset((__int64)v23);
      v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v8)(v7, v23, &v28, (_RTL_RUN_ONCE)v9.Ptr);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1895LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
          (const char *)(unsigned int)v10);
      }
      v11 = 0LL;
      v12 = v28;
      if ( (_DWORD)v28 )
      {
        break;
      }
LABEL_11:
      wil::unique_any_array_ptr<AudioEffectInternal,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::reset((__int64)v23);
      wil::com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>::~com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>(&v29);
      if ( ++Ptr == v30 )
      {
        goto LABEL_12;
      }
    }
    v13 = 0LL;
    v14 = v23[0];
    while ( 1 )
    {
      v15 = 3 * v13;
      if ( *(_DWORD *)(v14 + 24 * v13 + 16) )
      {
        v16.Ptr = this[35].Ptr;
        for ( i = this[34].Ptr; i != v16.Ptr; i += 2 )
        {
          v18 = *i - *(_QWORD *)(v14 + 8 * v15);
          if ( *i == *(_QWORD *)(v14 + 8 * v15) )
          {
            v18 = i[1] - *(_QWORD *)(v14 + 8 * v15 + 8);
          }
          if ( !v18 )
          {
            break;
          }
        }
        if ( i == v16.Ptr )
        {
          v19 = v25;
          if ( (_QWORD)v25 == *((_QWORD *)&v25 + 1) )
          {
            goto LABEL_32;
          }
          do
          {
            v20 = *(_QWORD *)v19 - *(_QWORD *)(v14 + 24 * v11);
            if ( *(_QWORD *)v19 == *(_QWORD *)(v14 + 24 * v11) )
            {
              v20 = *(_QWORD *)(v19 + 8) - *(_QWORD *)(v14 + 24 * v11 + 8);
            }
            if ( !v20 )
            {
              break;
            }
            v19 += 24LL;
          }
          while ( v19 != *((_QWORD *)&v25 + 1) );
          if ( v19 == *((_QWORD *)&v25 + 1) )
          {
            goto LABEL_32;
          }
          v21 = *(_DWORD *)(v19 + 20) == 1;
        }
        else
        {
          v21 = 0LL;
        }
        v22 = *(_QWORD *)v7;
        v24 = *(_OWORD *)(v14 + 24 * v11);
        (*(void (__fastcall **)(__int64, __int128 *, _BOOL8))(v22 + 64))(v7, &v24, v21);
        v14 = v23[0];
        v12 = v28;
      }
LABEL_32:
      v11 = (unsigned int)(v11 + 1);
      v13 = (unsigned int)v11;
      if ( (unsigned int)v11 >= v12 )
      {
        goto LABEL_11;
      }
    }
  }
LABEL_12:
  if ( (_QWORD)v25 )
  {
    std::_Deallocate<16,0>((void *)v25, 8 * ((v26 - (__int64)v25) >> 3));
  }
}
