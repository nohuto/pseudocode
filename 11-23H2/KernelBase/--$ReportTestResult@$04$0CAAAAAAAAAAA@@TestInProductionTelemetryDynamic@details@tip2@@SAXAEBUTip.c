/*
 * XREFs of ??$ReportTestResult@$04$0CAAAAAAAAAAA@@TestInProductionTelemetryDynamic@details@tip2@@SAXAEBUTipReportingInfo@@QEBD@Z @ 0x1800C9638
 * Callers:
 *     ??$ReportTestResult@$04$0CAAAAAAAAAAA@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x1800C9518 (--$ReportTestResult@$04$0CAAAAAAAAAAA@@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReporti.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x1800BB964 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ??$AddField@D@?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAXPEBDW4Type@1@I@Z @ 0x1800BB9B4 (--$AddField@D@-$EventBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAAXPEBDW4Type@1@I@Z.c)
 *     ??$_Emplace_reallocate@AEBE@?$vector@EV?$allocator@E@std@@@std@@QEAAPEAEQEAEAEBE@Z @ 0x1800CEBD4 (--$_Emplace_reallocate@AEBE@-$vector@EV-$allocator@E@std@@@std@@QEAAPEAEQEAEAEBE@Z.c)
 *     ??$_UIntegral_to_string@DI@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@I@Z @ 0x1800D0080 (--$_UIntegral_to_string@DI@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@0@I.c)
 *     ??0?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAA@PEBDE_KIEGPEBU_GUID@@2@Z @ 0x1800D0FDC (--0-$Event@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAA@PEBDE_KIEGPEBU_GUID@@2@Z.c)
 *     ??1?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAA@XZ @ 0x1800D192C (--1-$Event@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAA@XZ.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800D1A38 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ?AddBytes@?$EventDataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAXPEBXI@Z @ 0x1800D1F90 (-AddBytes@-$EventDataBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAAXPEBXI@Z.c)
 *     ?AddString@?$MetadataBuilderBase@V?$vector@EV?$allocator@E@std@@@std@@@detail@tld@@IEAAXPEBD@Z @ 0x1800D2058 (-AddString@-$MetadataBuilderBase@V-$vector@EV-$allocator@E@std@@@std@@@detail@tld@@IEAAXPEBD@Z.c)
 *     ?Write@?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAJAEBVProvider@2@@Z @ 0x1800DCCC8 (-Write@-$Event@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAAJAEBVProvider@2@@Z.c)
 *     ?getProvider@TestInProductionTelemetryDynamic@details@tip2@@CAAEBVProvider@tld@@XZ @ 0x1800DE5B8 (-getProvider@TestInProductionTelemetryDynamic@details@tip2@@CAAEBVProvider@tld@@XZ.c)
 */

__int64 __fastcall tip2::details::TestInProductionTelemetryDynamic::ReportTestResult<5,35184372088832>(
        __int64 a1,
        const CHAR *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  _QWORD *v6; // rdx
  _QWORD *v7; // rcx
  _BYTE *v8; // rdx
  _QWORD *v9; // rcx
  _BYTE *v10; // rdx
  _QWORD *v11; // rcx
  _BYTE *v12; // rdx
  const CHAR *v13; // rsi
  const CHAR *v14; // rdx
  __int64 v15; // rdi
  __int64 v16; // rax
  _QWORD *v17; // rcx
  _BYTE *v18; // rdx
  _QWORD *v19; // rcx
  _BYTE *v20; // rdx
  _QWORD *v21; // rcx
  _BYTE *v22; // rdx
  _QWORD *v23; // rcx
  _BYTE *v24; // rdx
  const CHAR *v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rax
  const struct tld::Provider *Provider; // rax
  char v30[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v32; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+68h] [rbp-98h]
  _BYTE v34[112]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v35[4]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v36[32]; // [rsp+100h] [rbp+0h] BYREF

  std::_UIntegral_to_string<char,unsigned int>(v36);
  std::operator+<char>(v35, v4, v36);
  std::string::~string(v36);
  v6 = v35;
  if ( v35[3] >= 0x10uLL )
    v6 = (_QWORD *)v35[0];
  LOBYTE(v5) = 5;
  tld::Event<std::vector<unsigned char>>::Event<std::vector<unsigned char>>(&v32, v6, v5, 0x200000000000LL);
  tld::detail::MetadataBuilderBase<std::vector<unsigned char>>::AddString(&v32, "PartA_PrivTags");
  v7 = v32;
  v30[0] = 10;
  v8 = (_BYTE *)v32[1];
  if ( v8 == (_BYTE *)v32[2] )
  {
    std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v32, v8, v30);
  }
  else
  {
    *v8 = 10;
    ++v7[1];
  }
  if ( (_DWORD)v33 )
    ++*(_BYTE *)((unsigned int)v33 + *v32);
  v31 = 50331648LL;
  tld::EventDataBuilder<std::vector<unsigned char>>::AddBytes(v34, &v31, 8LL);
  tld::detail::MetadataBuilderBase<std::vector<unsigned char>>::AddString(&v32, "testCaseId");
  v9 = v32;
  v30[0] = 8;
  v10 = (_BYTE *)v32[1];
  if ( v10 == (_BYTE *)v32[2] )
  {
    std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v32, v10, v30);
  }
  else
  {
    *v10 = 8;
    ++v9[1];
  }
  if ( (_DWORD)v33 )
    ++*(_BYTE *)((unsigned int)v33 + *v32);
  tld::EventDataBuilder<std::vector<unsigned char>>::AddBytes(v34, a1, 4LL);
  tld::detail::MetadataBuilderBase<std::vector<unsigned char>>::AddString(&v32, "testCaseName");
  v11 = v32;
  v30[0] = 2;
  v12 = (_BYTE *)v32[1];
  if ( v12 == (_BYTE *)v32[2] )
  {
    std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v32, v12, v30);
  }
  else
  {
    *v12 = 2;
    ++v11[1];
  }
  if ( (_DWORD)v33 )
    ++*(_BYTE *)((unsigned int)v33 + *v32);
  v13 = byte_180293D62;
  v14 = byte_180293D62;
  if ( *(_QWORD *)(a1 + 8) )
    v14 = *(const CHAR **)(a1 + 8);
  v15 = -1LL;
  v16 = -1LL;
  do
    ++v16;
  while ( v14[v16] );
  tld::EventDataBuilder<std::vector<unsigned char>>::AddBytes(v34, v14, (unsigned int)(v16 + 1));
  tld::detail::MetadataBuilderBase<std::vector<unsigned char>>::AddString(&v32, "properties");
  v17 = v32;
  v30[0] = 8;
  v18 = (_BYTE *)v32[1];
  if ( v18 == (_BYTE *)v32[2] )
  {
    std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v32, v18, v30);
  }
  else
  {
    *v18 = 8;
    ++v17[1];
  }
  if ( (_DWORD)v33 )
    ++*(_BYTE *)((unsigned int)v33 + *v32);
  LODWORD(v31) = *(_DWORD *)(a1 + 16);
  tld::EventDataBuilder<std::vector<unsigned char>>::AddBytes(v34, &v31, 4LL);
  tld::detail::MetadataBuilderBase<std::vector<unsigned char>>::AddString(&v32, "testId");
  v19 = v32;
  v30[0] = 15;
  v20 = (_BYTE *)v32[1];
  if ( v20 == (_BYTE *)v32[2] )
  {
    std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v32, v20, v30);
  }
  else
  {
    *v20 = 15;
    ++v19[1];
  }
  if ( (_DWORD)v33 )
    ++*(_BYTE *)((unsigned int)v33 + *v32);
  tld::EventDataBuilder<std::vector<unsigned char>>::AddBytes(v34, a1 + 20, 16LL);
  tld::detail::MetadataBuilderBase<std::vector<unsigned char>>::AddString(&v32, "flags");
  v21 = v32;
  v30[0] = 8;
  v22 = (_BYTE *)v32[1];
  if ( v22 == (_BYTE *)v32[2] )
  {
    std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v32, v22, v30);
  }
  else
  {
    *v22 = 8;
    ++v21[1];
  }
  if ( (_DWORD)v33 )
    ++*(_BYTE *)((unsigned int)v33 + *v32);
  LODWORD(v31) = *(_DWORD *)(a1 + 36);
  tld::EventDataBuilder<std::vector<unsigned char>>::AddBytes(v34, &v31, 4LL);
  tld::detail::MetadataBuilderBase<std::vector<unsigned char>>::AddString(&v32, "completionKind");
  v23 = v32;
  v30[0] = 4;
  v24 = (_BYTE *)v32[1];
  if ( v24 == (_BYTE *)v32[2] )
  {
    std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v32, v24, v30);
  }
  else
  {
    *v24 = 4;
    ++v23[1];
  }
  if ( (_DWORD)v33 )
    ++*(_BYTE *)((unsigned int)v33 + *v32);
  v30[0] = *(_BYTE *)(a1 + 40);
  tld::EventDataBuilder<std::vector<unsigned char>>::AddBytes(v34, v30, 1LL);
  tld::EventBuilder<std::vector<unsigned char>>::AddField<char>((__int64)&v32, (__int64)"reason", 6u);
  tld::EventDataBuilder<std::vector<unsigned char>>::AddBytes(v34, a1 + 42, 2LL);
  tld::EventBuilder<std::vector<unsigned char>>::AddField<char>((__int64)&v32, (__int64)"reasonName", 2u);
  v25 = byte_180293D62;
  v26 = -1LL;
  if ( *(_QWORD *)(a1 + 48) )
    v25 = *(const CHAR **)(a1 + 48);
  do
    ++v26;
  while ( v25[v26] );
  tld::EventDataBuilder<std::vector<unsigned char>>::AddBytes(v34, v25, (unsigned int)(v26 + 1));
  tld::EventBuilder<std::vector<unsigned char>>::AddField<char>((__int64)&v32, (__int64)"observedSleepTimeInMs", 8u);
  tld::EventDataBuilder<std::vector<unsigned char>>::AddBytes(v34, a1 + 64, 4LL);
  tld::EventBuilder<std::vector<unsigned char>>::AddField<char>((__int64)&v32, (__int64)"data", 2u);
  v27 = -1LL;
  if ( !a2 )
    a2 = byte_180293D62;
  do
    ++v27;
  while ( a2[v27] );
  tld::EventDataBuilder<std::vector<unsigned char>>::AddBytes(v34, a2, (unsigned int)(v27 + 1));
  tld::EventBuilder<std::vector<unsigned char>>::AddField<char>((__int64)&v32, (__int64)"lastResult", 0xF07u);
  tld::EventDataBuilder<std::vector<unsigned char>>::AddBytes(v34, a1 + 80, 4LL);
  tld::EventBuilder<std::vector<unsigned char>>::AddField<char>((__int64)&v32, (__int64)"lastFile", 2u);
  if ( *(_QWORD *)(a1 + 88) )
    v13 = *(const CHAR **)(a1 + 88);
  do
    ++v15;
  while ( v13[v15] );
  tld::EventDataBuilder<std::vector<unsigned char>>::AddBytes(v34, v13, (unsigned int)(v15 + 1));
  tld::EventBuilder<std::vector<unsigned char>>::AddField<char>((__int64)&v32, (__int64)"lastLine", 6u);
  tld::EventDataBuilder<std::vector<unsigned char>>::AddBytes(v34, a1 + 96, 2LL);
  tld::EventBuilder<std::vector<unsigned char>>::AddField<char>((__int64)&v32, (__int64)"hash", 8u);
  tld::EventDataBuilder<std::vector<unsigned char>>::AddBytes(v34, a1 + 104, 4LL);
  tld::EventBuilder<std::vector<unsigned char>>::AddField<char>((__int64)&v32, (__int64)"durationMs", 8u);
  tld::EventDataBuilder<std::vector<unsigned char>>::AddBytes(v34, a1 + 100, 4LL);
  tld::EventBuilder<std::vector<unsigned char>>::AddField<char>((__int64)&v32, (__int64)"metricsBucket", 8u);
  tld::EventDataBuilder<std::vector<unsigned char>>::AddBytes(v34, a1 + 108, 4LL);
  tld::EventBuilder<std::vector<unsigned char>>::AddField<char>((__int64)&v32, (__int64)"testCaseIdStart", 8u);
  tld::EventDataBuilder<std::vector<unsigned char>>::AddBytes(v34, a1 + 112, 4LL);
  Provider = tip2::details::TestInProductionTelemetryDynamic::getProvider();
  tld::Event<std::vector<unsigned char>>::Write(&v32, Provider);
  tld::Event<std::vector<unsigned char>>::~Event<std::vector<unsigned char>>(&v32);
  return std::string::~string(v35);
}
