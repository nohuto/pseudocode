/*
 * XREFs of ??0?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18012C09C
 * Callers:
 *     ??0AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18012B8B8 (--0AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 * Callees:
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z @ 0x18008A760 (--$_Get_size_of_n@$0CA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??1?$_Tidy_guard@V?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x180267FE0 (--1-$_Tidy_guard@V-$vector@UAggregateField@Diagnostics@Microsoft@@V-$allocator@UAggregateField@D.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::AggregateField>::vector<Microsoft::Diagnostics::AggregateField>(
        _QWORD *a1,
        char **a2)
{
  char *v3; // rsi
  char *v4; // rbp
  size_t size_of; // rax
  _OWORD *v6; // rax
  __int128 v7; // xmm1
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v3 = *a2;
  v4 = a2[1];
  if ( *a2 != v4 )
  {
    size_of = std::_Get_size_of_n<32>((v4 - v3) >> 5);
    v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *a1 = v6;
    a1[1] = v6;
    a1[2] = &v6[2 * ((v4 - v3) >> 5)];
    do
    {
      *v6 = *(_OWORD *)v3;
      v7 = *((_OWORD *)v3 + 1);
      v3 += 32;
      v6[1] = v7;
      v6 += 2;
    }
    while ( v3 != v4 );
    v9 = 0LL;
    a1[1] = v6;
    std::_Tidy_guard<std::vector<Microsoft::Diagnostics::AggregateField>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::AggregateField>>(&v9);
  }
  return a1;
}
