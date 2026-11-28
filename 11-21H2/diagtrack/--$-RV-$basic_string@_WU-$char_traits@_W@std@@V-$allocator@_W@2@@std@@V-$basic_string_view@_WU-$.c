/*
 * XREFs of ??$?RV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@1@@CaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180121A30
 * Callers:
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180208ACC (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@UCaseInsensitiveLessThanPredicate@St.c)
 *     ?SetRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1802C6390 (-SetRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring,std::wstring_view>(
        __int64 a1,
        _QWORD *a2,
        __m128i *a3)
{
  _QWORD *v3; // rax
  unsigned __int64 v4; // rbx
  __m128i v5; // xmm1
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // xmm0_8
  int v8; // eax
  int v9; // ebx

  v3 = a2;
  v4 = a2[2];
  if ( a2[3] >= 8uLL )
    v3 = (_QWORD *)*a2;
  v5 = *a3;
  v6 = a2[2];
  v7 = _mm_srli_si128(v5, 8).m128i_u64[0];
  if ( v7 < v4 )
    v6 = v7;
  v8 = _o__wcsnicmp(v3, v5.m128i_i64[0], v6);
  if ( v8 )
    v9 = v8;
  else
    v9 = v4 - v7;
  return v9 < 0;
}
