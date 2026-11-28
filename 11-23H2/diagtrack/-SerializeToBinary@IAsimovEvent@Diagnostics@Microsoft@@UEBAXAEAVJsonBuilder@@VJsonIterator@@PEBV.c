/*
 * XREFs of ?SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18018B2B0
 * Callers:
 *     ?SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180284D40 (-SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180076670 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??$SerializeSimpleIf@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE_N@Z @ 0x1801880FC (--$SerializeSimpleIf@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonItera.c)
 *     ??$SerializeSimpleIf@G@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBG_N@Z @ 0x180188158 (--$SerializeSimpleIf@G@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonItera.c)
 *     ??$SerializeSimpleIf@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK_N@Z @ 0x1801881B4 (--$SerializeSimpleIf@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonItera.c)
 *     ??$SerializeSimpleIf@PEB_W@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W_N@Z @ 0x180188210 (--$SerializeSimpleIf@PEB_W@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ??$SerializeSimpleIf@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K_N@Z @ 0x180188264 (--$SerializeSimpleIf@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIter.c)
 *     ??$SerializeSimpleIf@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N_N@Z @ 0x1801882C0 (--$SerializeSimpleIf@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIter.c)
 *     ?SerializePrivacyGuardReportItemsToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterator@@@Z @ 0x18018AF48 (-SerializePrivacyGuardReportItemsToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuild.c)
 *     ?SerializeProviderGroupInfoToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterator@@@Z @ 0x18018B0E0 (-SerializeProviderGroupInfoToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJ.c)
 *     ?SerializeUserIdsToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterator@@@Z @ 0x18018BF68 (-SerializeUserIdsToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterato.c)
 *     ?SerializeViewingMetadata@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonConstIterator@@AEBUViewingMetadata@23@@Z @ 0x18018C07C (-SerializeViewingMetadata@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonCo.c)
 *     ?SerializeXboxUsersToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterator@@@Z @ 0x18018C368 (-SerializeXboxUsersToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonItera.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::IAsimovEvent::SerializeToBinary(
        __int64 a1,
        unsigned __int64 *a2,
        __int64 a3)
{
  __int128 v5; // xmm6
  bool v6; // zf
  char *v7; // rax
  char *v8; // rax
  char *v9; // rax
  char *v10; // rax
  char *v11; // rcx
  char *v12; // rax
  char v13; // al
  char v14; // al
  char v15; // al
  char v16; // al
  char v17; // al
  char v18; // al
  char v19; // al
  char v20; // al
  char v21; // al
  char v22; // al
  char v23; // al
  char v24; // al
  char v25; // al
  char v26; // al
  char v27; // al
  char v28; // al
  char v29; // al
  char v30; // al
  char v31; // al
  char v32; // al
  char v33; // al
  char v34; // al
  char v36; // [rsp+28h] [rbp-29h]
  char v37; // [rsp+28h] [rbp-29h]
  char v38; // [rsp+28h] [rbp-29h]
  char v39; // [rsp+28h] [rbp-29h]
  char v40; // [rsp+28h] [rbp-29h]
  int v41[4]; // [rsp+48h] [rbp-9h] BYREF
  __int64 v42[2]; // [rsp+58h] [rbp+7h] BYREF
  int v43[4]; // [rsp+68h] [rbp+17h] BYREF
  int v44[8]; // [rsp+78h] [rbp+27h] BYREF
  char *Src; // [rsp+B8h] [rbp+67h] BYREF

  v42[0] = (__int64)L"aev";
  v42[1] = 3LL;
  JsonBuilder::AddValue(a2, v41, 0, a3, (char *)v42, 0xFFu, 0, 0LL);
  v5 = *(_OWORD *)v41;
  *(_OWORD *)v42 = *(_OWORD *)v41;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeViewingMetadata(a2, v42, a1 + 40);
  *(_OWORD *)v43 = v5;
  v6 = *(_QWORD *)(a1 + 264) == 0LL;
  *(_OWORD *)v42 = *(_OWORD *)&off_18037D240;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned __int64>(
    a2,
    (__int64)v43,
    (__m128i *)v42,
    (char *)(a1 + 264),
    !v6);
  *(_OWORD *)v42 = v5;
  v6 = *(_QWORD *)(a1 + 272) == 0LL;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037D250;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned __int64>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)(a1 + 272),
    !v6);
  LODWORD(Src) = *(_DWORD *)(a1 + 280);
  *(_OWORD *)v42 = v5;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037D230;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned long>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)&Src,
    (_DWORD)Src != 0);
  if ( *(_BYTE *)(a1 + 284) )
  {
    LOBYTE(Src) = *(_BYTE *)(a1 + 285);
    v42[0] = (__int64)L"per";
    v42[1] = 3LL;
    JsonBuilder::AddValue(a2, v43, 0, (__int64)v41, (char *)v42, 0xF6u, 1u, (char *)&Src);
  }
  if ( *(_BYTE *)(a1 + 286) )
  {
    LOBYTE(Src) = *(_BYTE *)(a1 + 287);
    v42[0] = (__int64)L"lat";
    v42[1] = 3LL;
    JsonBuilder::AddValue(a2, v43, 0, (__int64)v41, (char *)v42, 0xF6u, 1u, (char *)&Src);
  }
  LOBYTE(Src) = *(_BYTE *)(a1 + 288);
  *(_OWORD *)v42 = v5;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037D1F0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned char>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)&Src,
    (_BYTE)Src != 0);
  if ( *(_BYTE *)(a1 + 289) )
  {
    LOBYTE(Src) = *(_BYTE *)(a1 + 290);
    v42[0] = (__int64)L"sbt";
    v42[1] = 3LL;
    JsonBuilder::AddValue(a2, v43, 0, (__int64)v41, (char *)v42, 0xF6u, 1u, (char *)&Src);
  }
  if ( *(double *)(a1 + 296) != -1.0 )
  {
    v42[0] = (__int64)L"sr";
    v42[1] = 2LL;
    *(_OWORD *)v43 = v5;
    JsonBuilder::AddValue(a2, v44, 0, (__int64)v43, (char *)v42, 0xF8u, 8u, (char *)(a1 + 296));
  }
  v7 = (char *)(a1 + 304);
  if ( *(_QWORD *)(a1 + 328) >= 8uLL )
    v7 = *(char **)v7;
  v36 = *(_QWORD *)(a1 + 320) != 0LL;
  Src = v7;
  *(_OWORD *)v42 = v5;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037D1E0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<wchar_t const *>(
    (__int64 *)a2,
    (__int64)v42,
    (__m128i *)v43,
    &Src,
    v36);
  v8 = (char *)(a1 + 336);
  if ( *(_QWORD *)(a1 + 360) >= 8uLL )
    v8 = *(char **)v8;
  v37 = *(_QWORD *)(a1 + 352) != 0LL;
  Src = v8;
  *(_OWORD *)v42 = v5;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037D1B0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<wchar_t const *>(
    (__int64 *)a2,
    (__int64)v42,
    (__m128i *)v43,
    &Src,
    v37);
  v9 = (char *)(a1 + 368);
  if ( *(_QWORD *)(a1 + 392) >= 8uLL )
    v9 = *(char **)v9;
  v38 = *(_QWORD *)(a1 + 384) != 0LL;
  Src = v9;
  *(_OWORD *)v42 = v5;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037D1C0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<wchar_t const *>(
    (__int64 *)a2,
    (__int64)v42,
    (__m128i *)v43,
    &Src,
    v38);
  v10 = (char *)(a1 + 400);
  if ( *(_QWORD *)(a1 + 424) >= 8uLL )
    v10 = *(char **)v10;
  v39 = *(_QWORD *)(a1 + 416) != 0LL;
  Src = v10;
  *(_OWORD *)v42 = v5;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037D190;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<wchar_t const *>(
    (__int64 *)a2,
    (__int64)v42,
    (__m128i *)v43,
    &Src,
    v39);
  *(_OWORD *)v42 = v5;
  v6 = *(_DWORD *)(a1 + 432) == 0;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037D1A0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned long>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)(a1 + 432),
    !v6);
  *(_OWORD *)v43 = v5;
  Microsoft::Diagnostics::IAsimovEvent::SerializeUserIdsToBinary(a1, a2, v43);
  *(_OWORD *)v43 = v5;
  Microsoft::Diagnostics::IAsimovEvent::SerializeXboxUsersToBinary(a1, a2, v43);
  v11 = *(char **)(a1 + 544);
  if ( v11 )
  {
    if ( *((_QWORD *)v11 + 3) >= 8uLL )
      v11 = *(char **)v11;
    v42[0] = (__int64)L"ataid";
    v42[1] = 5LL;
    JsonImplementType<wchar_t *>::AddValue(v44, (__int64 *)a2, 0, (__int64)v41, (char **)v42, v11);
  }
  *(_OWORD *)v43 = v5;
  Microsoft::Diagnostics::IAsimovEvent::SerializeProviderGroupInfoToBinary(a1, a2, (__int64)v43);
  *(_OWORD *)v43 = v5;
  Microsoft::Diagnostics::IAsimovEvent::SerializePrivacyGuardReportItemsToBinary(a1, a2, (__int64)v43);
  *(_OWORD *)v42 = v5;
  v6 = *(_QWORD *)(a1 + 616) == 0LL;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037D170;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned __int64>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)(a1 + 616),
    !v6);
  v12 = (char *)(a1 + 624);
  if ( *(_QWORD *)(a1 + 648) >= 8uLL )
    v12 = *(char **)v12;
  v40 = *(_QWORD *)(a1 + 640) != 0LL;
  Src = v12;
  *(_OWORD *)v42 = v5;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037D150;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<wchar_t const *>(
    (__int64 *)a2,
    (__int64)v42,
    (__m128i *)v43,
    &Src,
    v40);
  *(_OWORD *)v42 = v5;
  v6 = *(_QWORD *)(a1 + 672) == 0LL;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037D160;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned __int64>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)(a1 + 672),
    !v6);
  *(_OWORD *)v42 = v5;
  v6 = *(_DWORD *)(a1 + 680) == 0;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037D130;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned long>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)(a1 + 680),
    !v6);
  *(_OWORD *)v42 = v5;
  v6 = *(_DWORD *)(a1 + 684) == 0;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037D140;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned long>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)(a1 + 684),
    !v6);
  *(_OWORD *)v42 = v5;
  v6 = *(_DWORD *)(a1 + 688) == 0;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037D110;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned long>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)(a1 + 688),
    !v6);
  *(_OWORD *)v42 = v5;
  v6 = *(_DWORD *)(a1 + 692) == 0;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037D120;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned long>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)(a1 + 692),
    !v6);
  v13 = *(_BYTE *)(a1 + 696) & 1;
  *(_OWORD *)v42 = v5;
  LOBYTE(Src) = v13;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037D0C0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)&Src,
    v13);
  LOBYTE(Src) = (*(_BYTE *)(a1 + 696) & 2) != 0;
  *(_OWORD *)v42 = v5;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037D0D0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)&Src,
    (char)Src);
  v14 = (*(_BYTE *)(a1 + 696) & 4) != 0;
  *(_OWORD *)v42 = v5;
  LOBYTE(Src) = v14;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037D0A0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)&Src,
    v14);
  v15 = (*(_BYTE *)(a1 + 696) & 8) != 0;
  *(_OWORD *)v42 = v5;
  LOBYTE(Src) = v15;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037D0B0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)&Src,
    v15);
  v16 = (*(_BYTE *)(a1 + 696) & 0x10) != 0;
  *(_OWORD *)v42 = v5;
  LOBYTE(Src) = v16;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037D080;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)&Src,
    v16);
  v17 = (*(_BYTE *)(a1 + 696) & 0x20) != 0;
  *(_OWORD *)v42 = v5;
  LOBYTE(Src) = v17;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037D090;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)&Src,
    v17);
  v18 = (*(_BYTE *)(a1 + 696) & 0x40) != 0;
  *(_OWORD *)v42 = v5;
  LOBYTE(Src) = v18;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037D060;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)&Src,
    v18);
  LOBYTE(Src) = *(_BYTE *)(a1 + 696) >> 7;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037D070;
  *(_OWORD *)v42 = v5;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)&Src,
    (char)Src);
  v19 = *(_BYTE *)(a1 + 697) & 1;
  *(_OWORD *)v42 = v5;
  LOBYTE(Src) = v19;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037D040;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)&Src,
    v19);
  v20 = (*(_BYTE *)(a1 + 697) & 2) != 0;
  *(_OWORD *)v42 = v5;
  LOBYTE(Src) = v20;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037D050;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)&Src,
    v20);
  v21 = (*(_BYTE *)(a1 + 697) & 4) != 0;
  *(_OWORD *)v42 = v5;
  LOBYTE(Src) = v21;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037D020;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)&Src,
    v21);
  v22 = (*(_BYTE *)(a1 + 697) & 8) != 0;
  *(_OWORD *)v42 = v5;
  LOBYTE(Src) = v22;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037D030;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)&Src,
    v22);
  v23 = (*(_BYTE *)(a1 + 697) & 0x10) != 0;
  *(_OWORD *)v42 = v5;
  LOBYTE(Src) = v23;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037D000;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)&Src,
    v23);
  v24 = (*(_BYTE *)(a1 + 697) & 0x20) != 0;
  *(_OWORD *)v42 = v5;
  LOBYTE(Src) = v24;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037D010;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)&Src,
    v24);
  v25 = (*(_BYTE *)(a1 + 697) & 0x40) != 0;
  *(_OWORD *)v42 = v5;
  LOBYTE(Src) = v25;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037CFE0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)&Src,
    v25);
  LOBYTE(Src) = *(_BYTE *)(a1 + 697) >> 7;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037CFF0;
  *(_OWORD *)v42 = v5;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)&Src,
    (char)Src);
  v26 = *(_BYTE *)(a1 + 698) & 1;
  *(_OWORD *)v42 = v5;
  LOBYTE(Src) = v26;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037CFC0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)&Src,
    v26);
  v27 = (*(_BYTE *)(a1 + 698) & 2) != 0;
  *(_OWORD *)v42 = v5;
  LOBYTE(Src) = v27;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037CFD0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)&Src,
    v27);
  v28 = (*(_BYTE *)(a1 + 698) & 4) != 0;
  *(_OWORD *)v42 = v5;
  LOBYTE(Src) = v28;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037CFA0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)&Src,
    v28);
  v29 = (*(_BYTE *)(a1 + 698) & 8) != 0;
  *(_OWORD *)v42 = v5;
  LOBYTE(Src) = v29;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037CFB0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)&Src,
    v29);
  LOBYTE(Src) = (*(_BYTE *)(a1 + 699) & 8) != 0;
  *(_OWORD *)v42 = v5;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037CF80;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)&Src,
    (char)Src);
  v30 = (*(_BYTE *)(a1 + 698) & 0x10) != 0;
  *(_OWORD *)v42 = v5;
  LOBYTE(Src) = v30;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037CF90;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)&Src,
    v30);
  v31 = (*(_BYTE *)(a1 + 698) & 0x20) != 0;
  *(_OWORD *)v42 = v5;
  LOBYTE(Src) = v31;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037CF60;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)&Src,
    v31);
  v32 = (*(_BYTE *)(a1 + 698) & 0x40) != 0;
  *(_OWORD *)v42 = v5;
  LOBYTE(Src) = v32;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037CF70;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)&Src,
    v32);
  LOBYTE(Src) = *(_BYTE *)(a1 + 698) >> 7;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037CF40;
  *(_OWORD *)v42 = v5;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)&Src,
    (char)Src);
  v33 = *(_BYTE *)(a1 + 699) & 1;
  *(_OWORD *)v42 = v5;
  LOBYTE(Src) = v33;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037CF50;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)&Src,
    v33);
  v34 = (*(_BYTE *)(a1 + 699) & 2) != 0;
  *(_OWORD *)v42 = v5;
  LOBYTE(Src) = v34;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037CF30;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)&Src,
    v34);
  *(_OWORD *)v42 = v5;
  v6 = *(_WORD *)(a1 + 656) == 0;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037D0F0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned short>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)(a1 + 656),
    !v6);
  *(_OWORD *)v42 = v5;
  v6 = *(_WORD *)(a1 + 660) == 0;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037D100;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned short>(
    a2,
    (__int64)v42,
    (__m128i *)v43,
    (char *)(a1 + 660),
    !v6);
  *(_OWORD *)v42 = v5;
  v6 = *(_WORD *)(a1 + 658) == 0;
  *(_OWORD *)v43 = *(_OWORD *)&off_18037D0E0;
  return Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned short>(
           a2,
           (__int64)v42,
           (__m128i *)v43,
           (char *)(a1 + 658),
           !v6);
}
