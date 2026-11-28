/*
 * XREFs of ?StoreAggregateFieldData@UtcJsonEtwReader@@AEAAXVJsonIterator@@E@Z @ 0x1802AE7A4
 * Callers:
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802ACA1C (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802AD530 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006FC60 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x1800701E0 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AggregateField@Diagnostics@Microsoft@@QEAA@XZ @ 0x180152318 (--1AggregateField@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180168458 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??$?0AEA_KUAggregateField@Diagnostics@Microsoft@@$0A@@?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@QEAA@AEA_K$$QEAUAggregateField@Diagnostics@Microsoft@@@Z @ 0x18027D3AC (--$-0AEA_KUAggregateField@Diagnostics@Microsoft@@$0A@@-$pair@$$CB_KUAggregateField@Diagnostics@M.c)
 *     ??$MakeEnumSet@VFieldAggregationMode@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$09@std@@V?$initializer_list@VFieldAggregationMode@Diagnostics@Microsoft@@@5@@Z @ 0x18027DD38 (--$MakeEnumSet@VFieldAggregationMode@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@S.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@1@@Z @ 0x18027EF0C (--$insert@$0A@$0A@@-$_Tree@V-$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U-$less@_K@s.c)
 *     ?_from_integral@FieldAggregationMode@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x180287F7C (-_from_integral@FieldAggregationMode@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEB_K@Z @ 0x1802881FC (-find@-$_Tree@V-$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U-$less@_K@std@@V-$alloca.c)
 *     ??0AggregateField@Diagnostics@Microsoft@@QEAA@V?$bitset@$09@std@@VJsonConstIterator@@@Z @ 0x1802ABAE8 (--0AggregateField@Diagnostics@Microsoft@@QEAA@V-$bitset@$09@std@@VJsonConstIterator@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall UtcJsonEtwReader::StoreAggregateFieldData(__int64 a1, __m128i *a2, char a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  int *v9; // rax
  __int64 v10; // rbx
  unsigned int v11; // eax
  int v12; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 Src; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v14[2]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v15; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  char *v17; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v18; // [rsp+110h] [rbp+10h]
  __int64 v19; // [rsp+170h] [rbp+70h]
  char v20; // [rsp+178h] [rbp+78h]
  char *v21[20]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  v19 = 0LL;
  v20 = 0;
  v18 = 0LL;
  v6 = _mm_cvtsi128_si32(_mm_srli_si128(*a2, 8));
  v7 = (_QWORD *)a2->m128i_i64[0];
  SpookyHash::Update(
    (SpookyHash *)&v16,
    (char *)(*(_QWORD *)a2->m128i_i64[0] + 12LL + 4LL * v6),
    2LL * (*(_DWORD *)(*(_QWORD *)a2->m128i_i64[0] + 4LL * v6 + 4) & 0xFFFFFF));
  LODWORD(Src) = *(unsigned __int8 *)(*v7 + 4LL * v6 + 7);
  SpookyHash::Update((SpookyHash *)&v16, (char *)&Src, 4uLL);
  Src = 0LL;
  v14[0] = 0LL;
  SpookyHash::Final((SpookyHash *)&v16, &Src, v14);
  v14[0] = Src;
  LOBYTE(v8) = a3;
  Microsoft::Diagnostics::FieldAggregationMode::_from_integral((__int64)&v12, v8);
  v15.m128i_i64[0] = (__int64)&v12;
  v15.m128i_i64[1] = (__int64)&v12 + 1;
  v9 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::FieldAggregationMode>(
         &Src,
         (unsigned __int8 **)&v15);
  v15 = *a2;
  Microsoft::Diagnostics::AggregateField::AggregateField((__int64)v21, *v9, (__int64)&v15);
  v10 = *(_QWORD *)(a1 + 440);
  std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateField,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>,0>>::find(
    (__int64 *)(v10 + 64),
    (__int64)&v15,
    v14);
  if ( v15.m128i_i64[0] != *(_QWORD *)(v10 + 64) )
  {
    v11 = wil::verify_hresult<long>(0x8007000D);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x85F,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)v11,
      v12);
  }
  std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>(
    &v16,
    v14,
    (__int64)v21);
  std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateField,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>,0>>::insert<0,0>(
    (__int64 *)(v10 + 64),
    (__int64)&v15,
    &v16);
  Microsoft::Diagnostics::AggregateField::~AggregateField(&v17);
  Microsoft::Diagnostics::AggregateField::~AggregateField(v21);
}
