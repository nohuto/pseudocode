/*
 * XREFs of ?NewState@CAudioSession@@MEAAXW4_AudioSessionState@@@Z
 * Callers:
 *     ?NewState@CPerEndpointVolumeAudioSession@@EEAAXW4_AudioSessionState@@@Z
 *     ?NewState@CPerStreamVolumeAudioSession@@EEAAXW4_AudioSessionState@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ForEachEntry@?$CLockedList_UniqueValuesOnly@V?$CComPtr@UISessionInternalEvents@@@ATL@@$0A@@@QEAAJ$$QEAVCListWorker@1@@Z
 *     ?ForEachEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionControlNotificationProcess@@$0A@@@QEAAJ$$QEAVCListWorker@1@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?OnSessionStateChanged@CAudioSessionManager@@QEAAJPEAUIAudioSessionInfo@@W4_AudioSessionState@@1@Z
 *     ?reset@?$unique_ptr@U_RecurringTask@@U?$default_delete@U_RecurringTask@@@std@@@std@@QEAAXPEAU_RecurringTask@@@Z
 *     ?StartInactiveTimer@CAudioSession@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     WPP_SF_S
 *     WPP_SF_Sdd
 */

void __fastcall CAudioSession::NewState(CAudioSession *this, enum _AudioSessionState a2)
{
  enum _AudioSessionState v4; // r14d
  int v5; // eax
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  void **v11; // [rsp+40h] [rbp-20h] BYREF
  void **v12; // [rsp+48h] [rbp-18h] BYREF
  CAudioSession *v13; // [rsp+50h] [rbp-10h]
  enum _AudioSessionState v14; // [rsp+58h] [rbp-8h]
  enum _AudioSessionState v15; // [rsp+5Ch] [rbp-4h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  _RTL_CRITICAL_SECTION *v17; // [rsp+A0h] [rbp+40h] BYREF
  enum _AudioSessionState v18; // [rsp+A8h] [rbp+48h] BYREF
  const WCHAR *v19; // [rsp+B0h] [rbp+50h] BYREF

  v4 = *((_DWORD *)this + 84);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_Sdd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x38u,
      (__int64)&WPP_77ed232e5d3d3266d057ab41ee24ef41_Traceguids,
      *((const wchar_t **)this + 90),
      *((_DWORD *)this + 84),
      a2);
  }
  if ( v4 )
  {
    if ( v4 == AudioSessionStateActive && a2 == AudioSessionStateInactive )
    {
      GetSystemTimeAsFileTime((LPFILETIME)((char *)this + 348));
      *((_QWORD *)this + 40) = GetTickCount64();
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x3Au,
          (__int64)&WPP_77ed232e5d3d3266d057ab41ee24ef41_Traceguids,
          *((const wchar_t **)this + 90));
      }
      *((_BYTE *)this + 968) = 0;
      CAudioSession::StartInactiveTimer(this);
    }
  }
  else if ( a2 == AudioSessionStateActive )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)this + 14);
    v17 = (_RTL_CRITICAL_SECTION *)((char *)this + 560);
    std::unique_ptr<_RecurringTask>::reset((__int64 *)this + 75, 0LL);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v17);
    GetSystemTimeAsFileTime((LPFILETIME)((char *)this + 340));
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x39u,
        (__int64)&WPP_77ed232e5d3d3266d057ab41ee24ef41_Traceguids,
        *((const wchar_t **)this + 90));
    }
    *((_BYTE *)this + 968) = 1;
  }
  *((_DWORD *)this + 84) = a2;
  if ( a2 == AudioSessionStateActive )
  {
    v5 = *((_DWORD *)this + 58);
    if ( (v5 & 0x200000) != 0 )
    {
      *((_DWORD *)this + 58) = v5 & 0xFFDFFFFF;
    }
  }
  if ( v4 != a2 )
  {
    v6 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
    if ( *v6 > 4u && tlgKeywordOn((__int64)v6, 512LL) )
    {
      v18 = a2;
      LODWORD(v17) = v4;
      v19 = (const WCHAR *)*((_QWORD *)this + 90);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v7,
        byte_1801A38D2,
        v8,
        v9,
        &v19,
        (__int64)&v17,
        (__int64)&v18);
    }
    (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)this + 8LL))(this);
    v10 = CAudioSessionManager::OnSessionStateChanged(
            *((CAudioSessionManager **)this + 53),
            (struct IAudioSessionInfo *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
            v4,
            a2);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3649LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
        (const char *)(unsigned int)v10);
    }
    v11 = &CAudioSessionStateChanged::`vftable'{for `CLockedList_UniqueValuesOnly<ATL::CComPtr<ISessionInternalEvents>,0>::CListWorker'};
    v12 = &CAudioSessionStateChanged::`vftable'{for `CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::CListWorker'};
    v13 = this;
    v14 = v4;
    v15 = a2;
    CLockedList_UniqueValuesOnly<ATL::CComPtr<ISessionInternalEvents>,0>::ForEachEntry(
      (LPCRITICAL_SECTION)((char *)this + 432),
      (void (__fastcall ***)(_QWORD, __int64 *))&v11);
    v11 = &CAudioSessionStateChanged::`vftable'{for `CLockedList_UniqueValuesOnly<ATL::CComPtr<ISessionInternalEvents>,0>::CListWorker'};
    v12 = &CAudioSessionStateChanged::`vftable'{for `CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::CListWorker'};
    v13 = this;
    v14 = v4;
    v15 = a2;
    CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::ForEachEntry(
      (__int64)this + 496,
      (void (__fastcall ***)(_QWORD, _QWORD))&v12);
    (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)this + 16LL))(this);
  }
}
