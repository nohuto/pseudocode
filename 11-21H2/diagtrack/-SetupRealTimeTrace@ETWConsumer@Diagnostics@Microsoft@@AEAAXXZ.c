/*
 * XREFs of ?SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18026C304
 * Callers:
 *     ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016DC14 (-EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18026AD0C (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800042F8 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18003FEB0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x180080078 (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x180110C18 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_K$$A6AK_K@Z$1?CloseTrace@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0$$T@details@wil@@@details@wil@@QEAAX_K@Z @ 0x1801772E8 (-reset@-$unique_storage@U-$resource_policy@_K$$A6AK_K@Z$1-CloseTrace@@YAK0@ZU-$integral_constant.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::SetupRealTimeTrace(Microsoft::Diagnostics::ETWConsumer *this)
{
  const wchar_t *v2; // r8
  TRACEHANDLE v3; // r14
  signed int v4; // edi
  signed int LastError; // eax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // [rsp+28h] [rbp-E0h]
  int v10; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v11; // [rsp+3Ch] [rbp-CCh] BYREF
  signed int v12; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v13; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v14; // [rsp+58h] [rbp-B0h] BYREF
  _EVENT_TRACE_LOGFILEW Logfile; // [rsp+68h] [rbp-A0h] BYREF
  wchar_t v16[264]; // [rsp+228h] [rbp+120h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+460h] [rbp+358h]

  memset_0(&Logfile, 0, sizeof(Logfile));
  v2 = (const wchar_t *)((char *)this + 32);
  if ( *((_QWORD *)this + 7) >= 8uLL )
    v2 = *(const wchar_t **)v2;
  StringCchCopyW(v16, 260LL, v2);
  v11 = 0;
  Logfile.LoggerName = (LPWSTR)v16;
  Logfile.LogFileMode = 268435712;
  Logfile.EventCallback = (PEVENT_CALLBACK)Microsoft::Diagnostics::ETWConsumer::StaticRealTimeEtwEventCallback;
  Logfile.Context = this;
  v13 = *(_OWORD *)&off_180342F90;
  v14 = *(_OWORD *)&off_180342FA0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v14, &v13, &v11);
  if ( !*Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral((__int64)&v12, v11)
    || *Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral((__int64)&v12, v11) == 2 )
  {
    Logfile.LogFileMode |= 0x1000u;
  }
  std::_Mutex_base::lock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 520));
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>::reset(
    (__int64 *)this + 75,
    -1LL);
  if ( *((_BYTE *)this + 608) )
  {
    _Mtx_unlock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 520));
  }
  else
  {
    v3 = OpenTraceW(&Logfile);
    if ( v3 == -1LL )
    {
      LastError = GetLastError();
      v4 = LastError;
      if ( LastError > 0 )
        v4 = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      v4 = 0;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>::reset(
      (__int64 *)this + 75,
      v3);
    _Mtx_unlock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 520));
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 144LL) )
    {
      LOBYTE(v10) = *((_BYTE *)this + 80);
      v12 = v4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        v6,
        byte_1803ABD41,
        v7,
        v8,
        (__int64)&v10,
        (__int64)&v12);
    }
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1F6,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)v4,
        v9);
  }
}
