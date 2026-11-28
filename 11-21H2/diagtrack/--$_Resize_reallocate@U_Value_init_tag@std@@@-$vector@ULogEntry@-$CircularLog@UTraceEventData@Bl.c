/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801DA85C
 * Callers:
 *     ?Reset@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1801DB274 (-Reset@-$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEA.c)
 * Callees:
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x1800740C8 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry>>::_Resize_reallocate<std::_Value_init_tag>(
        char **a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // r15
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  size_t size_of; // rax
  _QWORD *v9; // r14
  unsigned __int64 v10; // rax
  _QWORD *v11; // rcx
  char *v12; // rdx
  char *v13; // rax
  _QWORD *v14; // rcx
  __int64 result; // rax

  v4 = 0x666666666666666LL;
  if ( a2 > 0x666666666666666LL )
    std::_Xlength_error("vector too long");
  v5 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 3);
  v7 = v6 >> 1;
  if ( v6 <= 0x666666666666666LL - (v6 >> 1) )
  {
    v4 = v7 + v6;
    if ( v7 + v6 < a2 )
      v4 = a2;
  }
  size_of = std::_Get_size_of_n<40>(v4);
  v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v10 = a2 - v5;
  if ( a2 != v5 )
  {
    v11 = &v9[4 * v5 + 2 + v5];
    do
    {
      *((_OWORD *)v11 - 1) = 0LL;
      *(_OWORD *)v11 = 0LL;
      v11[2] = 0LL;
      v11 += 5;
      --v10;
    }
    while ( v10 );
  }
  v12 = a1[1];
  v13 = *a1;
  v14 = v9;
  while ( v13 != v12 )
  {
    *(_OWORD *)v14 = *(_OWORD *)v13;
    *((_OWORD *)v14 + 1) = *((_OWORD *)v13 + 1);
    v14[4] = *((_QWORD *)v13 + 4);
    v14 += 5;
    v13 += 40;
  }
  if ( *a1 )
    std::_Deallocate<16,0>(*a1, 8 * ((a1[2] - *a1) >> 3));
  *a1 = (char *)v9;
  a1[1] = (char *)&v9[5 * a2];
  result = 5 * v4;
  a1[2] = (char *)&v9[5 * v4];
  return result;
}
