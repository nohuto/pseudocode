/*
 * XREFs of ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FDD40
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180096E70 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800FDC78 (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x180117D78 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x180001BA0 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvid.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18004C07C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007BF40 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18014520C (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::Activate(
        Microsoft::Diagnostics::PdcNetworkActivation *this)
{
  __int64 v2; // rcx
  int v3; // edi
  __int64 v4; // r8
  __int64 v5; // r9
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // rcx
  int *v9; // rax
  const char *v10; // r9
  __m128i v11; // [rsp+40h] [rbp-4B8h] BYREF
  int v12; // [rsp+50h] [rbp-4A8h] BYREF
  int v13; // [rsp+54h] [rbp-4A4h] BYREF
  int v14; // [rsp+58h] [rbp-4A0h] BYREF
  __m128i v15; // [rsp+60h] [rbp-498h] BYREF
  int v16[4]; // [rsp+70h] [rbp-488h] BYREF
  _BYTE v17[1056]; // [rsp+80h] [rbp-478h] BYREF
  _BYTE v18[64]; // [rsp+4A0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4F8h] [rbp+0h]

  v2 = *(_QWORD *)this;
  if ( v2 && !*((_QWORD *)this + 1) && !*((_BYTE *)this + 104) )
  {
    v12 = -1;
    v3 = Pdcv2ActivationClientActivate(
           v2,
           (char *)this + 16,
           this,
           0LL,
           L"UTC Network Requests",
           0,
           (char *)this + 8,
           &v12);
    v14 = v3;
    if ( (unsigned int)dword_1803FB270 > 4
      && (qword_1803FB280 & 0x1200) != 0
      && (qword_1803FB288 & 0x1200) == qword_1803FB288 )
    {
      v16[0] = v12;
      v13 = v3;
      v6 = (_QWORD *)((char *)this + 56);
      if ( *((_QWORD *)this + 10) >= 8uLL )
        v6 = (_QWORD *)*v6;
      v15.m128i_i64[0] = (__int64)v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        qword_1803FB288 & 0x1200,
        (int)&unk_1803A0353,
        v4,
        v5,
        (const WCHAR **)&v15,
        (__int64)&v13,
        (__int64)v16);
    }
    if ( v3 < 0 )
    {
      v15.m128i_i64[0] = (__int64)L"PdcNetworkActivationFailure_0";
      v15.m128i_i64[1] = 29LL;
      v11 = v15;
      try
      {
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v17,
          (__int64)&v11,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        v7 = (_QWORD *)((char *)this + 56);
        v8 = *((_QWORD *)this + 9);
        if ( *((_QWORD *)this + 10) >= 8uLL )
          v7 = (_QWORD *)*v7;
        v11.m128i_i64[0] = (__int64)v7;
        v11.m128i_i64[1] = v8;
        v15.m128i_i64[0] = (__int64)L"Name";
        v15.m128i_i64[1] = 4LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
          (__int64)v17,
          (__int64)v18,
          &v15,
          (__int128 *)v11.m128i_i8);
        v15.m128i_i64[0] = *((_QWORD *)this + 12);
        v11.m128i_i64[0] = (__int64)L"Renewals";
        v11.m128i_i64[1] = 8LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
          (__int64)v17,
          (__int64)v18,
          &v11,
          v15.m128i_i8);
        v13 = v12;
        v11.m128i_i64[0] = (__int64)L"Reason";
        v11.m128i_i64[1] = 6LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((unsigned int)v17);
        v11.m128i_i64[0] = (__int64)L"NtStatus";
        v11.m128i_i64[1] = 8LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((unsigned int)v17);
        v11 = 0LL;
        v9 = (int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                      &v14,
                      &v11);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v17,
          *v9);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v17);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x58,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\pdcnetworkactivity.cpp",
          v10);
      }
    }
    else
    {
      *((_BYTE *)this + 104) = 1;
      *((_QWORD *)this + 11) = GetTickCount64();
    }
  }
}
