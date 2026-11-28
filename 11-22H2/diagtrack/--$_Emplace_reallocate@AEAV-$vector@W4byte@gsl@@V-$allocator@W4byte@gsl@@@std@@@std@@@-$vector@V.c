/*
 * XREFs of ??$_Emplace_reallocate@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAPEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAV23@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@1@@Z @ 0x18020FC2C
 * Callers:
 *     ?SendFile@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x18020FFDC (-SendFile@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEAV-$basic_string@.c)
 * Callees:
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x18006A854 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x1800B7034 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180138460 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$?0$0?0V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@$0A@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1801840A8 (--$-0$0-0V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@$0A@@-$span@$$CBW4byte@gsl@@.c)
 *     ?_Change_array@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@AEAAXQEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_K1@Z @ 0x1801E2184 (-_Change_array@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$.c)
 */

char *__fastcall std::vector<gsl::span<enum gsl::byte const,-1>>::_Emplace_reallocate<std::vector<enum gsl::byte> &>(
        char **a1,
        char *a2,
        __int64 *a3)
{
  char *v4; // rbx
  signed __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // r13
  __int64 v9; // r12
  size_t size_of; // rax
  char *v11; // rax
  __int64 v12; // r14
  char *v13; // rdi
  char *v14; // rdx
  char *v15; // rcx
  _OWORD *v16; // rax
  char *v17; // rcx
  signed __int64 v18; // rax
  char *result; // rax
  char *v20; // [rsp+58h] [rbp+10h]

  v4 = a2;
  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v8 = v7 + 1;
  v9 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v7 + 1);
  size_of = std::_Get_size_of_n<16>(v9);
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v12 = (__int64)v11;
  v20 = v11;
  try
  {
    v13 = &v11[v6 & 0xFFFFFFFFFFFFFFF0uLL];
    gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>(v13, a3);
    v14 = a1[1];
    v15 = *a1;
    v16 = (_OWORD *)v12;
    if ( v4 == v14 )
    {
      while ( v15 != v14 )
      {
        *v16++ = *(_OWORD *)v15;
        v15 += 16;
      }
    }
    else
    {
      while ( v15 != v4 )
      {
        *v16++ = *(_OWORD *)v15;
        v15 += 16;
      }
      v17 = a1[1];
      if ( v4 != v17 )
      {
        v18 = v13 + 16 - v4;
        do
        {
          *(_OWORD *)&v4[v18] = *(_OWORD *)v4;
          v4 += 16;
        }
        while ( v4 != v17 );
      }
    }
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Change_array((__int64)a1, v12, v8, v9);
    result = v13;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v20, 16 * v9);
    throw;
  }
  return result;
}
