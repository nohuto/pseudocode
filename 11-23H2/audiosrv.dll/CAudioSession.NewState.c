/*
 * XREFs of ?NewState@CAudioSession@@MEAAXW4_AudioSessionState@@@Z
 * Callers:
 *     ?NewState@CPerEndpointVolumeAudioSession@@EEAAXW4_AudioSessionState@@@Z
 *     ?NewState@CPerStreamVolumeAudioSession@@EEAAXW4_AudioSessionState@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??1_RecurringTask@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ForEachEntry@?$CLockedList@V?$CComPtr@UISessionInternalEvents@@@ATL@@$0A@$0A@@@QEAAJ$$QEAVCListWorker@1@@Z
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?OnSessionStateChanged@CAudioSessionManager@@QEAAJPEAUIAudioSessionInfo@@W4_AudioSessionState@@1@Z
 *     ?StartInactiveTimer@CAudioSession@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_S
 *     WPP_SF_Sdd
 */

void __fastcall CAudioSession::NewState(CAudioSession *this, enum _AudioSessionState a2)
{
  enum _AudioSessionState v4; // esi
  CAudioSessionManager *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // eax
  PTP_TIMER *v10; // r14
  int v11; // eax
  void (__fastcall **v12[2])(_QWORD, void **); // [rsp+40h] [rbp-48h] BYREF
  enum _AudioSessionState v13; // [rsp+50h] [rbp-38h]
  enum _AudioSessionState v14; // [rsp+54h] [rbp-34h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v16; // [rsp+90h] [rbp+8h] BYREF
  __int64 v17; // [rsp+98h] [rbp+10h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+18h] BYREF

  v4 = *((_DWORD *)this + 84);
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_Sdd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x38u,
      (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids,
      *((const wchar_t **)this + 82),
      v4,
      a2);
  }
  if ( v4 == AudioSessionStateInactive )
  {
    if ( a2 == AudioSessionStateActive )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 496));
      v10 = (PTP_TIMER *)*((_QWORD *)this + 67);
      *((_QWORD *)this + 67) = 0LL;
      if ( v10 )
      {
        _RecurringTask::~_RecurringTask(v10);
        operator delete(v10);
      }
      if ( this != (CAudioSession *)-496LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 496));
      }
      GetSystemTimeAsFileTime((LPFILETIME)((char *)this + 340));
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x39u,
          (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids,
          *((const wchar_t **)this + 82));
      }
      *((_BYTE *)this + 904) = 1;
      *((_DWORD *)this + 84) = 1;
LABEL_25:
      v11 = *((_DWORD *)this + 58);
      if ( (v11 & 0x200000) != 0 )
      {
        *((_DWORD *)this + 58) = v11 & 0xFFDFFFFF;
      }
LABEL_6:
      if ( v4 == a2 )
      {
        return;
      }
      goto LABEL_7;
    }
LABEL_5:
    *((_DWORD *)this + 84) = a2;
    if ( a2 != AudioSessionStateActive )
    {
      goto LABEL_6;
    }
    goto LABEL_25;
  }
  if ( v4 != AudioSessionStateActive || a2 )
  {
    goto LABEL_5;
  }
  GetSystemTimeAsFileTime((LPFILETIME)((char *)this + 348));
  *((_QWORD *)this + 40) = GetTickCount64();
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x3Au,
      (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids,
      *((const wchar_t **)this + 82));
  }
  *((_BYTE *)this + 904) = 0;
  CAudioSession::StartInactiveTimer((PTP_TIMER **)this);
  *((_DWORD *)this + 84) = 0;
LABEL_7:
  v6 = wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
         (__int64)v5,
         _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v6 > 4u
    && (*(_DWORD *)(v6 + 16) & 0x200LL) != 0
    && (*(_QWORD *)(v6 + 24) & 0x200LL) == *(_QWORD *)(v6 + 24) )
  {
    LODWORD(v17) = a2;
    LODWORD(v16) = v4;
    v18 = *((_QWORD *)this + 82);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v6,
      (unsigned __int8 *)dword_1801915C8,
      v7,
      v8,
      (const WCHAR **)&v18,
      (__int64)&v16,
      (__int64)&v17);
  }
  (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)this + 8LL))(this);
  v9 = CAudioSessionManager::OnSessionStateChanged(
         *((CAudioSessionManager **)this + 53),
         (struct IAudioSessionInfo *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         v4,
         a2);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3380LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)(unsigned int)v9);
  }
  v12[0] = (void (__fastcall **)(_QWORD, void **))&CAudioSessionStateChanged::`vftable';
  v12[1] = (void (__fastcall **)(_QWORD, void **))this;
  v13 = v4;
  v14 = a2;
  CLockedList<ATL::CComPtr<ISessionInternalEvents>,0,0>::ForEachEntry((LPCRITICAL_SECTION)((char *)this + 432), v12);
  (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)this + 16LL))(this);
}
