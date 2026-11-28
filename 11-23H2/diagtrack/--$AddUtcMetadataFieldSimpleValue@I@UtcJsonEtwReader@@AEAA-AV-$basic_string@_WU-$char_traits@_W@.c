/*
 * XREFs of ??$AddUtcMetadataFieldSimpleValue@I@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBI@Z @ 0x180075C70
 * Callers:
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@AEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@3@@Z @ 0x1802AAFA0 (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Construct_lv_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEBV12@@Z @ 0x180076A6C (-_Construct_lv_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEB.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800E6908 (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 */

_QWORD *__fastcall UtcJsonEtwReader::AddUtcMetadataFieldSimpleValue<unsigned int>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        void *Src)
{
  __int64 v5; // r10
  __int64 v6; // rax
  __int64 v7; // r11
  int v10[2]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v11; // [rsp+58h] [rbp-10h]

  v5 = a4;
  v6 = (__int64)Src;
  v7 = a3;
  if ( *(_DWORD *)(a1 + 324) )
  {
    if ( !Src )
    {
      v6 = _o_terminate(a1, a2);
      __debugbreak();
    }
    *(_QWORD *)v10 = 4LL;
    v11 = v6;
    UtcJsonEtwReader::PushBackPartCHash(a1, v7, v5, v10);
  }
  else
  {
    JsonBuilder::AddValue(*(_QWORD *)(a1 + 40), (int)v10, 0, a3, a4, 246, 4, Src);
  }
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  std::wstring::_Construct_lv_contents(a2, &qword_180453B58);
  return a2;
}
