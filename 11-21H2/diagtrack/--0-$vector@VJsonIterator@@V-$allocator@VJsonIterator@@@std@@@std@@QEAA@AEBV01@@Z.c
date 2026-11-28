/*
 * XREFs of ??0?$vector@VJsonIterator@@V?$allocator@VJsonIterator@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18012C214
 * Callers:
 *     ??0AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18012B8B8 (--0AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 * Callees:
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x18008C404 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??1?$_Tidy_guard@V?$vector@VJsonIterator@@V?$allocator@VJsonIterator@@@std@@@std@@@std@@QEAA@XZ @ 0x180129AD0 (--1-$_Tidy_guard@V-$vector@VJsonIterator@@V-$allocator@VJsonIterator@@@std@@@std@@@std@@QEAA@XZ.c)
 */

_QWORD *__fastcall std::vector<JsonIterator>::vector<JsonIterator>(_QWORD *a1, __int128 **a2)
{
  __int128 *v3; // rsi
  __int128 *v4; // rbp
  size_t size_of; // rax
  _QWORD *v6; // rax
  __int128 v7; // xmm0
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v3 = *a2;
  v4 = a2[1];
  if ( *a2 != v4 )
  {
    size_of = std::_Get_size_of_n<16>(v4 - v3);
    v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *a1 = v6;
    a1[1] = v6;
    a1[2] = &v6[2 * (v4 - v3)];
    do
    {
      v7 = *v3++;
      *(_OWORD *)v6 = v7;
      v6 += 2;
    }
    while ( v3 != v4 );
    v9 = 0LL;
    a1[1] = v6;
    std::_Tidy_guard<std::vector<JsonIterator>>::~_Tidy_guard<std::vector<JsonIterator>>(&v9);
  }
  return a1;
}
