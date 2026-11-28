/*
 * XREFs of ?AddPrivacyFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x180188944
 * Callers:
 *     ?FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAK@Z @ 0x1801896B0 (-FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPar.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180089580 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1800D2904 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x1800D5368 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     ?GroupContainsOnlyDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x180189EC4 (-GroupContainsOnlyDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

unsigned __int8 __fastcall Microsoft::Diagnostics::IAsimovEvent::AddPrivacyFields(__int64 a1, __int64 a2)
{
  unsigned __int64 *v2; // rbx
  bool v3; // al
  const struct _GUID *v6; // rax
  const struct _GUID *v7; // rax
  unsigned __int8 result; // al
  __m128i v9; // [rsp+40h] [rbp-20h] BYREF
  __int64 v10[2]; // [rsp+50h] [rbp-10h] BYREF
  int Src; // [rsp+80h] [rbp+20h] BYREF

  v2 = (unsigned __int64 *)(a1 + 16);
  v3 = (*(_BYTE *)(a1 + 696) & 0x40) != 0;
  v9.m128i_i64[1] = 10LL;
  LOBYTE(Src) = v3;
  v9.m128i_i64[0] = (__int64)L"isRequired";
  JsonBuilder::AddValue((unsigned __int64 *)(a1 + 16), v10, 0, a2, v9.m128i_i8, 0xF9u, 1u, (char *)&Src);
  v9.m128i_i64[1] = 12LL;
  v9.m128i_i64[0] = (__int64)L"dataCategory";
  JsonBuilder::find<>((__int64)v2, (__m128i *)v10, a2, &v9);
  v6 = (const struct _GUID *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 128LL))(a1);
  if ( Microsoft::Diagnostics::IAsimovEvent::GroupContainsOnlyDiagnosticData(v6) && !LODWORD(v10[1]) )
  {
    Src = 1;
    v9.m128i_i64[0] = (__int64)L"dataCategory";
    v9.m128i_i64[1] = 12LL;
    JsonBuilder::AddValue(v2, v10, 0, a2, v9.m128i_i8, 0xF7u, 4u, (char *)&Src);
  }
  v9.m128i_i64[0] = (__int64)L"product";
  v9.m128i_i64[1] = 7LL;
  JsonBuilder::find<>((__int64)v2, (__m128i *)v10, a2, &v9);
  v7 = (const struct _GUID *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 128LL))(a1);
  result = Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v7);
  if ( result )
  {
    if ( LODWORD(v10[1]) )
      JsonBuilder::erase(v2, &v9, (__int64)v10);
    v10[0] = (__int64)L"product";
    v10[1] = 7LL;
    return (unsigned __int8)JsonBuilder::AddValue(v2, &v9, 0, a2, (char *)v10, 0xF6u, 2u, (char *)(a1 + 658));
  }
  return result;
}
