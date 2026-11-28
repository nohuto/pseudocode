/*
 * XREFs of ?Merge@ETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVIForwarder@23@@Z @ 0x18026D610
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MergeKeywords@ETWForwarder@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x18013306C (-MergeKeywords@ETWForwarder@Diagnostics@Microsoft@@AEAAX_K0@Z.c)
 *     ??$_Insert_range@PEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@std@@@std@@@1@PEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@1@1Uforward_iterator_tag@1@@Z @ 0x18026D074 (--$_Insert_range@PEBU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@std.c)
 */

void __fastcall Microsoft::Diagnostics::ETWForwarder::Merge(
        Microsoft::Diagnostics::ETWForwarder *this,
        const struct Microsoft::Diagnostics::IForwarder *a2)
{
  __int64 v2; // r10
  __int64 v3; // r11
  unsigned __int8 v4; // cl
  int v5; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_BYTE *)a2 + 8) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x69,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)0x80070057LL,
      v5);
  if ( *((_BYTE *)a2 + 81) != *((_BYTE *)this + 81) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6E,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)0x87C51012LL,
      v5);
  if ( *((_QWORD *)a2 + 6) != *((_QWORD *)this + 6) || *((_QWORD *)a2 + 7) != *((_QWORD *)this + 7) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6F,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)0x87C51012LL,
      v5);
  Microsoft::Diagnostics::ETWForwarder::MergeKeywords(this, *((_QWORD *)a2 + 8), *((_QWORD *)a2 + 9));
  v4 = *(_BYTE *)(v2 + 80);
  if ( *(_BYTE *)(v3 + 80) >= v4 )
    v4 = *(_BYTE *)(v3 + 80);
  *(_BYTE *)(v3 + 80) = v4;
  std::vector<std::pair<std::string,unsigned __int64>>::_Insert_range<std::pair<std::string,unsigned __int64> const *>(
    (char ***)(v3 + 120),
    *(char ***)(v3 + 128),
    *(_QWORD *)(v2 + 120),
    *(_QWORD *)(v2 + 128));
}
