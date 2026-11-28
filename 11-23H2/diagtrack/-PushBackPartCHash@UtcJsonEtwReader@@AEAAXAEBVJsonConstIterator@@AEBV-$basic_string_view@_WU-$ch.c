/*
 * XREFs of ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800E6908
 * Callers:
 *     ??$AddUtcMetadataFieldSimpleValue@I@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBI@Z @ 0x180075C70 (--$AddUtcMetadataFieldSimpleValue@I@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??$AddUtcMetadataFieldSimpleValue@U_GUID@@@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBU_GUID@@@Z @ 0x180075E3C (--$AddUtcMetadataFieldSimpleValue@U_GUID@@@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_tra.c)
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x180117980 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18012BB20 (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@@$0.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?ComputeHash@UtcJsonEtwReader@@AEAA_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x1800E6984 (-ComputeHash@UtcJsonEtwReader@@AEAA_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 */

_OWORD *__fastcall UtcJsonEtwReader::PushBackPartCHash(__int64 a1, __int64 a2, char *a3, __int128 *a4)
{
  __int64 v7; // rax
  unsigned __int64 *v8; // rcx
  __int128 v10; // [rsp+40h] [rbp-18h] BYREF
  __int64 Src; // [rsp+60h] [rbp+8h] BYREF

  v10 = *a4;
  v7 = UtcJsonEtwReader::ComputeHash(a1, &v10);
  v8 = *(unsigned __int64 **)(a1 + 40);
  Src = v7;
  return JsonBuilder::AddValue(v8, &v10, 0, a2, a3, 0xF6u, 8u, (char *)&Src);
}
