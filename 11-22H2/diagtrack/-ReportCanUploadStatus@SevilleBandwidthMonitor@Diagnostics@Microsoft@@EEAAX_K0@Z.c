/*
 * XREFs of ?ReportCanUploadStatus@SevilleBandwidthMonitor@Diagnostics@Microsoft@@EEAAX_K0@Z @ 0x180194ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180079400 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x18007AD08 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x18009768C (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FBF14 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x180106ADC (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     McTemplateU0zx_EventWriteTransfer @ 0x180195340 (McTemplateU0zx_EventWriteTransfer.c)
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
  __m128i v8; // [rsp+40h] [rbp-518h] BYREF
  __int64 v9; // [rsp+50h] [rbp-508h] BYREF
  __int64 v10; // [rsp+58h] [rbp-500h] BYREF
  void **v11; // [rsp+60h] [rbp-4F8h] BYREF
  __m128i v12; // [rsp+68h] [rbp-4F0h]
  void ***v13; // [rsp+98h] [rbp-4C0h]
  __int64 (__fastcall ***v14[36])(); // [rsp+A0h] [rbp-4B8h] BYREF
  __int16 v15; // [rsp+1C1h] [rbp-397h]
  __int128 v16; // [rsp+4D8h] [rbp-80h]
  _OWORD v17[3]; // [rsp+508h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+558h] [rbp+0h]

  v9 = a2;
  v10 = a3;
  v8.m128i_i64[0] = (__int64)L"BandwidthMonitor_CanSevilleUpload";
  v8.m128i_i64[1] = 33LL;
  try
  {
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v14,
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
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v14, (__int64)v17, &v8, &v9);
    v8.m128i_i64[0] = (__int64)L"UploadQuota";
    v8.m128i_i64[1] = 11LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v14, (__int64)v17, &v8, &v10);
    v16 = s_microsoftPartnerGroupId;
    LOBYTE(v9) = 1;
    BYTE1(v9) = ((unsigned __int16)(qword_18045929A - 3) <= 1u) + 1;
    v15 = v9;
    v8 = 0LL;
    v4 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v9,
           (__int64)&v8);
    v5 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)v14,
           *v4);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x106,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
        (const char *)(unsigned int)v5);
    v8.m128i_i64[0] = (__int64)qword_180458DA0;
    v8.m128i_i32[2] = *((_BYTE *)this + 8) == 0;
    v11 = &std::_Func_impl_no_alloc<_lambda_5f06efc2d0bdc461bfd79a70dc019990_,void,>::`vftable';
    v12 = v8;
    v13 = &v11;
    Microsoft::Diagnostics::TpSerialWork::Submit(qword_180458DA0, (__int64)&v11);
    std::_Func_class<void,>::_Tidy((__int64)&v11, v6);
    if ( !*((_BYTE *)this + 8) && (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
      McTemplateU0zx_EventWriteTransfer(
        Microsoft_Windows_UniversalTelemetryClient_Context,
        &Upload_SevilleBandwidth_Throttled,
        (&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_18045929A],
        v10);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v14);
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
