/*
 * XREFs of ??$AddUtcMetadataFieldSimpleValue@U_GUID@@@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBU_GUID@@@Z @ 0x18007982C
 * Callers:
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@AEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@3@@Z @ 0x1802AC210 (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 * Callees:
 *     ?allocate@?$allocator@_W@std@@QEAAPEA_W_K@Z @ 0x18003B180 (-allocate@-$allocator@_W@std@@QEAAPEA_W_K@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800E64C8 (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 */

_QWORD *__fastcall UtcJsonEtwReader::AddUtcMetadataFieldSimpleValue<_GUID>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        void *Src)
{
  __int64 v5; // rax
  __int64 v6; // r10
  __int64 v7; // r11
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 *v11; // rdi
  __int64 v12; // rbp
  _QWORD *v14; // rax
  int v15[2]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v16; // [rsp+58h] [rbp-10h]

  v5 = (__int64)Src;
  v6 = a4;
  v7 = a3;
  if ( *(_DWORD *)(a1 + 324) )
  {
    if ( !Src )
    {
      v5 = _o_terminate(a1, a2);
      __debugbreak();
    }
    *(_QWORD *)v15 = 16LL;
    v16 = v5;
    UtcJsonEtwReader::PushBackPartCHash(a1, v7, v6, v15);
  }
  else
  {
    JsonBuilder::AddValue(*(_QWORD *)(a1 + 40), (int)v15, 0, a3, a4, 251, 16, Src);
  }
  *a2 = 0LL;
  v10 = 7LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  v11 = &qword_180456B48;
  v12 = qword_180456B58;
  if ( (unsigned __int64)qword_180456B60 >= 8 )
    v11 = (__int64 *)qword_180456B48;
  if ( (unsigned __int64)qword_180456B58 >= 8 )
  {
    v10 = qword_180456B58 | 7;
    if ( (qword_180456B58 | 7uLL) > 0x7FFFFFFFFFFFFFFELL )
      v10 = 0x7FFFFFFFFFFFFFFELL;
    v14 = std::allocator<wchar_t>::allocate(v9, v10 + 1);
    *a2 = v14;
    memcpy_0(v14, v11, 2 * v12 + 2);
  }
  else
  {
    *(_OWORD *)a2 = *(_OWORD *)v11;
  }
  a2[2] = v12;
  a2[3] = v10;
  return a2;
}
