/*
 * XREFs of ?WasCleanServiceShutdown@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801A9B14
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3ECC (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18003FEB0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x1800C3F00 (--0logic_error@std@@QEAA@PEBD@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18014520C (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@F@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBF@Z @ 0x18014EA5C (--$AddField@F@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 *     ?_from_value_loop@DiagTrackStatus@EnumDetails@Utils@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1801AA2EC (-_from_value_loop@DiagTrackStatus@EnumDetails@Utils@Diagnostics@Microsoft@@CA-AU-$optional@_K@be.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x1801AA928 (McTemplateU0zq_EventWriteTransfer.c)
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
  __int16 v10; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v11; // [rsp+4Ah] [rbp-BEh]
  int v12; // [rsp+4Ch] [rbp-BCh] BYREF
  __m128i v13; // [rsp+58h] [rbp-B0h] BYREF
  int v14; // [rsp+68h] [rbp-A0h] BYREF
  __m128i pExceptionObject_8[2]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v16[1056]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v17[4]; // [rsp+4B8h] [rbp+3B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+510h] [rbp+408h]

  v1 = 1;
  v14 = 0;
  v13 = *(__m128i *)&off_180334658;
  pExceptionObject_8[0] = *(__m128i *)&off_180334648;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, pExceptionObject_8, &v13, &v14);
  v12 = Dword;
  pExceptionObject_8[0] = *(__m128i *)Microsoft::Diagnostics::Utils::EnumDetails::DiagTrackStatus::_from_value_loop(
                                        &v13,
                                        (unsigned __int16)v14,
                                        0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject_8[0]) )
  {
    v4 = word_180369E50[pExceptionObject_8[0].m128i_i64[1]];
    LOBYTE(v10) = 1;
    v11 = v4;
  }
  else
  {
    LOBYTE(v10) = 0;
    v11 = 0;
  }
  if ( !(_BYTE)v10 )
  {
    std::logic_error::logic_error(
      (std::logic_error *)pExceptionObject_8,
      "DiagTrackStatus::_from_integral: invalid argument");
    throw (std::runtime_error *)pExceptionObject_8;
  }
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
    McTemplateU0zq_EventWriteTransfer(
      Microsoft_Windows_UniversalTelemetryClient_Context,
      "2",
      (&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180404B6A],
      v3);
  if ( Dword < 0 )
  {
    if ( Dword != -2147024894 )
    {
      v13.m128i_i64[0] = (__int64)L"LifetimeManager_FailedToQueryStatus_0";
      v13.m128i_i64[1] = 37LL;
      pExceptionObject_8[0] = v13;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v16,
        (__int64)pExceptionObject_8,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v13.m128i_i64[0] = (__int64)L"ErrorCode";
      v13.m128i_i64[1] = 9LL;
      pExceptionObject_8[0] = v13;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v16, v17, pExceptionObject_8, (char *)&v12);
      pExceptionObject_8[0] = 0LL;
      v7 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
             &v12,
             (__int64)pExceptionObject_8);
      v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
             (Microsoft::Diagnostics::IAsimovEvent *)v16,
             *v7);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x7DA,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v8);
      goto LABEL_15;
    }
  }
  else if ( v11 )
  {
    v1 = 0;
    v13.m128i_i64[0] = (__int64)L"LifetimeManager_FailedToShutdownCorrectly_0";
    v13.m128i_i64[1] = 43LL;
    pExceptionObject_8[0] = v13;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v16,
      (__int64)pExceptionObject_8,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v10 = v11;
    v13.m128i_i64[0] = (__int64)L"StatusCode";
    v13.m128i_i64[1] = 10LL;
    pExceptionObject_8[0] = v13;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<short>((__int64)v16, v17, pExceptionObject_8, (char *)&v10);
    pExceptionObject_8[0] = 0LL;
    v5 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v12,
           (__int64)pExceptionObject_8);
    v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::IAsimovEvent *)v16,
           *v5);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x7CF,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)(unsigned int)v6);
LABEL_15:
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v16);
  }
  return v1;
}
