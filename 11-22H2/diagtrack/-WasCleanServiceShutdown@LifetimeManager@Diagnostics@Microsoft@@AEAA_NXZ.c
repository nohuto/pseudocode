/*
 * XREFs of ?WasCleanServiceShutdown@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801AC214
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A4CC8 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18001FF00 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800793C0 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800794BC (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18007AE14 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FBF14 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x180119590 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180169AD8 (_CxxThrowException_0.c)
 *     ?_from_value_loop@DiagTrackStatus@EnumDetails@Utils@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1801ACB98 (-_from_value_loop@DiagTrackStatus@EnumDetails@Utils@Diagnostics@Microsoft@@CA-AU-$optional@_K@be.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x1801AD190 (McTemplateU0zq_EventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::LifetimeManager::WasCleanServiceShutdown(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  char v1; // si
  int Dword; // edi
  __int64 v3; // r9
  __int16 v4; // ax
  int *v5; // rax
  int v6; // eax
  int *v7; // rax
  int v8; // eax
  __int16 Src; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v11; // [rsp+4Ah] [rbp-BEh]
  __m128i v12; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v13; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v14; // [rsp+78h] [rbp-90h] BYREF
  int v15; // [rsp+88h] [rbp-80h] BYREF
  __int128 pExceptionObject; // [rsp+90h] [rbp-78h] BYREF
  int v17[4]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v18[139]; // [rsp+B8h] [rbp-50h] BYREF
  int v19[4]; // [rsp+510h] [rbp+408h] BYREF
  int v20; // [rsp+528h] [rbp+420h]
  wil::details::in1diag3 *retaddr; // [rsp+560h] [rbp+458h]

  v1 = 1;
  v15 = 0;
  v12 = *(__m128i *)&off_1803757B8;
  v13 = *(__m128i *)&off_1803757C8;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v13, &v12, &v15);
  v13.m128i_i32[0] = Dword;
  v12 = *(__m128i *)Microsoft::Diagnostics::Utils::EnumDetails::DiagTrackStatus::_from_value_loop(
                      &v14,
                      (unsigned __int16)v15,
                      0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v12) )
  {
    v4 = word_1803AAF70[v12.m128i_i64[1]];
    LOBYTE(Src) = 1;
    v11 = v4;
  }
  else
  {
    LOBYTE(Src) = 0;
    v11 = 0;
  }
  if ( !(_BYTE)Src )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)&pExceptionObject,
      "DiagTrackStatus::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
    McTemplateU0zq_EventWriteTransfer(
      Microsoft_Windows_UniversalTelemetryClient_Context,
      &Service_ServiceStart,
      (&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_18045929A],
      v3);
  if ( Dword < 0 )
  {
    if ( Dword != -2147024894 )
    {
      v12.m128i_i64[0] = (__int64)L"LifetimeManager_FailedToQueryStatus_0";
      v12.m128i_i64[1] = 37LL;
      v14 = v12;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v17,
        (__int64)&v14,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v12.m128i_i64[0] = (__int64)L"ErrorCode";
      v12.m128i_i64[1] = 9LL;
      v14 = v12;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v17, v19, &v14, v13.m128i_i8);
      v14 = 0LL;
      v7 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
             &v13,
             (__int64)&v14);
      v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
             (Microsoft::Diagnostics::AsimovSyntheticEvent *)v17,
             *v7);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x86C,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v8);
      goto LABEL_18;
    }
  }
  else if ( v11 )
  {
    v1 = 0;
    v13.m128i_i64[0] = (__int64)L"LifetimeManager_FailedToShutdownCorrectly_0";
    v13.m128i_i64[1] = 43LL;
    v12 = v13;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v17,
      (__int64)&v12,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    Src = v11;
    v12.m128i_i64[0] = (__int64)L"StatusCode";
    v12.m128i_i64[1] = 10LL;
    v13.m128i_i64[0] = (__int64)L"StatusCode";
    v13.m128i_i64[1] = 10LL;
    v14 = *(__m128i *)v19;
    JsonBuilder::AddValue(v18, &pExceptionObject, 0, (__int64)&v14, v13.m128i_i8, 0xF7u, 2u, (char *)&Src);
    v13.m128i_i64[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(2u, 0, 0);
    if ( v13.m128i_i64[0] && v20 )
    {
      v14 = v12;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v17,
        &pExceptionObject,
        (__int64)v19,
        &v14,
        &v13);
    }
    v14 = 0LL;
    v5 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v13,
           (__int64)&v14);
    v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)v17,
           *v5);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x861,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)(unsigned int)v6);
LABEL_18:
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v17);
  }
  return v1;
}
