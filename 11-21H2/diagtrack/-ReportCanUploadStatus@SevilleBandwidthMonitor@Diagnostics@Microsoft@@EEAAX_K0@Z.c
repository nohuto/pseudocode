/*
 * XREFs of ?ReportCanUploadStatus@SevilleBandwidthMonitor@Diagnostics@Microsoft@@EEAAX_K0@Z @ 0x1801996D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x1800525A0 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x180079C7C (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007BF40 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x1800F0AD8 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     McTemplateU0zx_EventWriteTransfer @ 0x180199B40 (McTemplateU0zx_EventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SevilleBandwidthMonitor::ReportCanUploadStatus(
        Microsoft::Diagnostics::SevilleBandwidthMonitor *this,
        __int64 a2,
        __int64 a3)
{
  int *v4; // rax
  int v5; // eax
  __int64 v6; // rdx
  const char *v7; // r9
  __m128i v8; // [rsp+40h] [rbp-4D8h] BYREF
  __int64 v9; // [rsp+50h] [rbp-4C8h] BYREF
  __int64 v10; // [rsp+58h] [rbp-4C0h] BYREF
  void **v11; // [rsp+60h] [rbp-4B8h] BYREF
  __m128i v12; // [rsp+68h] [rbp-4B0h]
  void ***v13; // [rsp+98h] [rbp-480h]
  _BYTE v14[273]; // [rsp+A0h] [rbp-478h] BYREF
  __int16 v15; // [rsp+1B1h] [rbp-367h]
  __int128 v16; // [rsp+4A0h] [rbp-78h]
  _OWORD v17[4]; // [rsp+4C0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+518h] [rbp+0h]

  v9 = a2;
  v10 = a3;
  v8.m128i_i64[0] = (__int64)L"BandwidthMonitor_CanSevilleUpload";
  v8.m128i_i64[1] = 33LL;
  try
  {
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v14,
      (__int64)&v8,
      16779264LL,
      0x400000000000LL,
      0,
      0,
      0);
    v8.m128i_i64[0] = (__int64)L"CanUpload";
    v8.m128i_i64[1] = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v14, v17, &v8, (char *)this + 8);
    v8.m128i_i64[0] = (__int64)L"UploadSizeInBytes";
    v8.m128i_i64[1] = 17LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)v14,
      (__int64)v17,
      &v8,
      (char *)&v9);
    v8.m128i_i64[0] = (__int64)L"UploadQuota";
    v8.m128i_i64[1] = 11LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)v14,
      (__int64)v17,
      &v8,
      (char *)&v10);
    v16 = s_microsoftPartnerGroupId;
    LOBYTE(v9) = 1;
    BYTE1(v9) = ((unsigned __int16)(qword_180404B6A - 3) <= 1u) + 1;
    v15 = v9;
    v8 = 0LL;
    v4 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v9,
           (__int64)&v8);
    v5 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::IAsimovEvent *)v14,
           *v4);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x106,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
        (const char *)(unsigned int)v5);
    v8.m128i_i64[0] = (__int64)qword_1804046F0;
    v8.m128i_i32[2] = *((_BYTE *)this + 8) == 0;
    v11 = &std::_Func_impl_no_alloc<_lambda_5f06efc2d0bdc461bfd79a70dc019990_,void,>::`vftable';
    v12 = v8;
    v13 = &v11;
    Microsoft::Diagnostics::TpSerialWork::Submit(qword_1804046F0, (__int64)&v11);
    std::_Func_class<void,>::_Tidy((__int64)&v11, v6);
    if ( !*((_BYTE *)this + 8) && (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
      McTemplateU0zx_EventWriteTransfer(
        Microsoft_Windows_UniversalTelemetryClient_Context,
        &Upload_SevilleBandwidth_Throttled,
        (&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180404B6A],
        v10);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v14);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x10F,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      v7);
  }
}
