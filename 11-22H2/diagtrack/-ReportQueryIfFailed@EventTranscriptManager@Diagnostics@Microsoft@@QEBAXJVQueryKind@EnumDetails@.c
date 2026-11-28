/*
 * XREFs of ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x1802FFC38
 * Callers:
 *     ?FetchDiagnosticsStats@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEB_WIPEAUtagDIAGNOSTIC_DATA_GENERAL_STATS@@@Z @ 0x1801FC4A0 (-FetchDiagnosticsStats@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEB_WIPEAUtagDIAGNOSTIC_.c)
 *     ?FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEB_WIJPEAPEAUtagDIAGNOSTIC_DATA_EVENT_BINARY_STATS@@PEAK@Z @ 0x1801FC780 (-FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEB_WIJPEAPEAU.c)
 *     ?FetchEventPerCategoryDistribution@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEB_WIPEAPEAUtagDIAGNOSTIC_DATA_EVENT_TAG_STATS@@PEAK@Z @ 0x1801FCD70 (-FetchEventPerCategoryDistribution@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEB_WIPEAPEA.c)
 *     ?FetchKnownProducerCategories@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVENT_CATEGORY_DESCRIPTION@@PEAK@Z @ 0x1801FD0D0 (-FetchKnownProducerCategories@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WPEAPEAUtagDIAGN.c)
 *     ?FetchKnownProducers@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEAUtagDIAGNOSTIC_DATA_EVENT_PRODUCER_DESCRIPTION@@PEAK@Z @ 0x1801FD4C0 (-FetchKnownProducers@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEAUtagDIAGNOSTIC_DATA_EVE.c)
 *     ?FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVENT_TAG_DESCRIPTION@@PEAK@Z @ 0x1801FD870 (-FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVE.c)
 *     ?FetchTranscriptRecordPayload@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAX_JPEAPEB_W@Z @ 0x1801FF030 (-FetchTranscriptRecordPayload@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAX_JPEAPEB_W@Z.c)
 *     ?FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBUtagDIAGNOSTIC_DATA_SEARCH_CRITERIA@@JJ_JPEAPEAUtagDIAGNOSTIC_DATA_RECORD@@PEAK@Z @ 0x1801FF200 (-FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBUtagDIAGNOSTIC_DATA.c)
 *     ?FetchTranscriptStats@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBUtagDIAGNOSTIC_DATA_SEARCH_CRITERIA@@PEAKPEA_J3@Z @ 0x1801FFE80 (-FetchTranscriptStats@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBUtagDIAGNOSTIC_DATA_SEARC.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800793C0 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180079400 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800794BC (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007AA6C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x18007AD08 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18007AE14 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FBF14 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
        __int64 a1,
        int a2,
        __int16 a3,
        char a4,
        __int64 a5,
        ...)
{
  int *v6; // rax
  int v7; // eax
  char v8[16]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v9; // [rsp+50h] [rbp-B0h] BYREF
  int Src[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v11[4]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v12[2]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v13; // [rsp+90h] [rbp-70h] BYREF
  int v14[4]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v15[139]; // [rsp+B0h] [rbp-50h] BYREF
  int v16[4]; // [rsp+508h] [rbp+408h] BYREF
  int v17; // [rsp+520h] [rbp+420h]
  wil::details::in1diag3 *retaddr; // [rsp+568h] [rbp+468h]
  __int64 v19; // [rsp+598h] [rbp+498h] BYREF
  va_list va; // [rsp+598h] [rbp+498h]
  va_list va1; // [rsp+5A0h] [rbp+4A0h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v19 = va_arg(va1, _QWORD);
  Src[0] = a2;
  v8[0] = a4;
  if ( (int)(a2 + 0x80000000) >= 0
    && a2 != -2147483638
    && (a2 & 0xFFFF00FF) != 0x87AF0009
    && a2 != -2147023834
    && (a2 & 0xFFFF00FF) != 0x87AF000E
    && a2 != -2147023838 )
  {
    v12[0] = (__int64)L"EventTranscriptReadApiFailure_0";
    v12[1] = 31LL;
    v9 = *(__m128i *)v12;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v14,
      (__int64)&v9,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v12[0] = (__int64)L"HRESULT";
    v12[1] = 7LL;
    v9 = *(__m128i *)v12;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v14, v16, &v9, (char *)Src);
    LOWORD(Src[0]) = a3;
    v9.m128i_i64[0] = (__int64)L"QueryKind";
    v9.m128i_i64[1] = 9LL;
    v12[0] = (__int64)L"QueryKind";
    v12[1] = 9LL;
    *(_OWORD *)v11 = *(_OWORD *)v16;
    JsonBuilder::AddValue(v15, &v13, 0, (__int64)v11, (char *)v12, 0xF6u, 2u, (char *)Src);
    *(_QWORD *)Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( *(_QWORD *)Src && v17 )
    {
      *(__m128i *)v11 = v9;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v14,
        &v13,
        (__int64)v16,
        (__m128i *)v11,
        Src);
    }
    v9.m128i_i64[0] = (__int64)L"HadSid";
    v9.m128i_i64[1] = 6LL;
    *(__m128i *)v11 = v9;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v14, v16, (__m128i *)v11, v8);
    *(_QWORD *)Src = *(_QWORD *)(a5 + 8);
    v9.m128i_i64[0] = (__int64)L"SearchCriteriaLength";
    v9.m128i_i64[1] = 20LL;
    *(__m128i *)v11 = v9;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v14,
      (__int64)v16,
      (__m128i *)v11,
      Src);
    v9.m128i_i64[0] = (__int64)L"NumTags";
    v9.m128i_i64[1] = 7LL;
    *(__m128i *)v11 = v9;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v14,
      (__int64)v16,
      (__m128i *)v11,
      va);
    v9.m128i_i64[0] = (__int64)L"CoreDataOnly";
    v9.m128i_i64[1] = 12LL;
    *(__m128i *)v11 = v9;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v14, v16, (__m128i *)v11, va1);
    *(_OWORD *)v11 = 0LL;
    v6 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           Src,
           (__int64)v11);
    v7 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)v14,
           *v6);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x51C,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v7);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v14);
  }
}
