/*
 * XREFs of ??0?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18012C148
 * Callers:
 *     ??0AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18012B8B8 (--0AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0DI@@std@@YA_K_K@Z @ 0x180132308 (--$_Get_size_of_n@$0DI@@std@@YA_K_K@Z.c)
 *     ??1?$_Tidy_guard@V?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x180268000 (--1-$_Tidy_guard@V-$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V-$allocator@UDiffer.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::vector<Microsoft::Diagnostics::DifferentialPrivacyField>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v3; // rsi
  __int64 v4; // rbp
  size_t size_of; // rax
  _QWORD *v6; // rax
  __int64 v7; // xmm1_8
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v3 = *a2;
  v4 = a2[1];
  if ( *a2 != v4 )
  {
    size_of = std::_Get_size_of_n<56>(0x6DB6DB6DB6DB6DB7LL * ((v4 - v3) >> 3));
    v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *a1 = v6;
    a1[1] = v6;
    a1[2] = &v6[(v4 - v3) >> 3];
    do
    {
      *(_OWORD *)v6 = *(_OWORD *)v3;
      *((_OWORD *)v6 + 1) = *(_OWORD *)(v3 + 16);
      *((_OWORD *)v6 + 2) = *(_OWORD *)(v3 + 32);
      v7 = *(_QWORD *)(v3 + 48);
      v3 += 56LL;
      v6[6] = v7;
      v6 += 7;
    }
    while ( v3 != v4 );
    v9 = 0LL;
    a1[1] = v6;
    std::_Tidy_guard<std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>>(&v9);
  }
  return a1;
}
