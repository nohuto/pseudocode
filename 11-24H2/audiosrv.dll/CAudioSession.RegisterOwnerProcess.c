/*
 * XREFs of ?RegisterOwnerProcess@CAudioSession@@QEAAJPEAUIAudioProcess@@@Z
 * Callers:
 *     ?CreateAudioSession@CAudioSessionManager@@QEAAJPEAUIAudioProcess@@AEAVCAudioSessionInstanceId@@KKKPEAPEAVCAudioSession@@@Z
 * Callees:
 *     ??$_Emplace_back_with_unused_capacity@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@AEAAAEAV?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@1@$$QEAV21@@Z
 *     ??$_Emplace_reallocate@V?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@QEAV23@$$QEAV23@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAudioSession::RegisterOwnerProcess(CAudioSession *this, struct IAudioProcess *a2)
{
  WCHAR *v3; // rsi
  int v4; // eax
  unsigned int v5; // edi
  const char *v6; // r9
  __int64 result; // rax
  __int64 *v8; // rdx
  char *v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // r8
  __int64 v12; // r9
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct IAudioProcess *v14; // [rsp+70h] [rbp+8h] BYREF
  struct IAudioProcess *v15; // [rsp+78h] [rbp+10h]
  WCHAR *v16; // [rsp+80h] [rbp+18h] BYREF

  v15 = a2;
  v3 = (WCHAR *)((char *)this + 728);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 728));
  v16 = v3;
  try
  {
    v4 = (*(__int64 (**)(void))(*(_QWORD *)v15 + 24LL))();
    v5 = v4;
    if ( v4 >= 0 )
    {
      v14 = v15;
      if ( v15 )
      {
        (*(void (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v15 + 8LL))(v15);
      }
      v8 = (__int64 *)*((_QWORD *)this + 97);
      v9 = (char *)this + 768;
      if ( v8 == *((__int64 **)this + 98) )
      {
        std::vector<wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>>(
          (__int64)v9,
          v8,
          (__int64 *)&v14);
      }
      else
      {
        std::vector<std::unique_ptr<CConnectorProcessingModeCharacteristics>>::_Emplace_back_with_unused_capacity<std::unique_ptr<CConnectorProcessingModeCharacteristics>>(
          (__int64)v9,
          (__int64 *)&v14);
      }
      if ( v14 )
      {
        (*(void (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v14 + 16LL))(v14);
      }
      if ( *((_BYTE *)this + 792) )
      {
        *((_BYTE *)this + 792) = (*(unsigned int (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v15 + 96LL))(v15) != 0;
      }
      v10 = *((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
      if ( *(_DWORD *)v10 > 4u
        && (*(_DWORD *)(v10 + 16) & 0x200LL) != 0
        && (*(_QWORD *)(v10 + 24) & 0x200LL) == *(_QWORD *)(v10 + 24) )
      {
        LODWORD(v14) = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v15 + 40LL))(v15);
        v16 = (WCHAR *)*((_QWORD *)this + 90);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
          v10,
          byte_1801A39D6,
          v11,
          v12,
          (const WCHAR **)&v16,
          (__int64)&v14);
      }
      if ( v3 )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)v3);
      }
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2149LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
        (const char *)(unsigned int)v4);
      if ( v3 )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)v3);
      }
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x881,
                           (unsigned int)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
                           v6);
  }
  return result;
}
