/*
 * XREFs of ??$find@PEB_W@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBQEB_W@Z @ 0x18016290C
 * Callers:
 *     ??0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@0_K2_NAEBU_GUID@@$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@52AEBVIAsimovEvent@23@@Z @ 0x1802F4C28 (--0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_.c)
 * Callees:
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025BD0 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 */

__int64 __fastcall JsonBuilder::find<wchar_t const *>(__int64 *a1, __int64 a2, __m128i *a3, __int64 *a4)
{
  unsigned int v7; // edx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 result; // rax
  __m128i v11; // [rsp+20h] [rbp-18h] BYREF

  v7 = JsonBuilder::Find<>(a1, 0, a3);
  if ( v7 )
  {
    v8 = *a4;
    v9 = -1LL;
    v11.m128i_i64[0] = *a4;
    do
      ++v9;
    while ( *(_WORD *)(v8 + 2 * v9) );
    v11.m128i_i64[1] = v9;
    v7 = JsonBuilder::Find<>(a1, v7, &v11);
  }
  result = a2;
  *(_QWORD *)a2 = a1;
  *(_DWORD *)(a2 + 8) = v7;
  return result;
}
