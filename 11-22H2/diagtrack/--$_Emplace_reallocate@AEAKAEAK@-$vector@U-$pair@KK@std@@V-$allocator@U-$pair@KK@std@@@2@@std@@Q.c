/*
 * XREFs of ??$_Emplace_reallocate@AEAKAEAK@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@QEAAPEAU?$pair@KK@1@QEAU21@AEAK1@Z @ 0x1802F13C8
 * Callers:
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18012D8C0 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x1800CF248 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ?_Calculate_growth@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEBA_K_K@Z @ 0x180131D34 (-_Calculate_growth@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180138460 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Change_array@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXQEAU?$pair@KK@2@_K1@Z @ 0x1802092D0 (-_Change_array@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXQEAU-$pair@KK.c)
 */

char *__fastcall std::vector<std::pair<unsigned long,unsigned long>>::_Emplace_reallocate<unsigned long &,unsigned long &>(
        char **a1,
        char *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  char *v6; // rbx
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // r13
  __int64 v11; // r12
  size_t size_of; // rax
  char *v13; // rax
  char *v14; // rsi
  char *v15; // r8
  char *v16; // rcx
  char *v17; // rdx
  char *v18; // rdx
  signed __int64 v19; // rcx
  char *result; // rax
  char *v21; // [rsp+58h] [rbp+10h]

  v6 = a2;
  v8 = (a2 - *a1) >> 3;
  v9 = (a1[1] - *a1) >> 3;
  if ( v9 == 0x1FFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v10 = v9 + 1;
  v11 = std::vector<void *>::_Calculate_growth(a1, v9 + 1);
  size_of = std::_Get_size_of_n<8>(v11);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v21 = v13;
  try
  {
    v14 = &v13[8 * v8];
    *(_DWORD *)v14 = *a3;
    *((_DWORD *)v14 + 1) = *a4;
    v15 = a1[1];
    v16 = *a1;
    v17 = v13;
    if ( v6 == v15 )
    {
      while ( v16 != v15 )
      {
        *(_QWORD *)v17 = *(_QWORD *)v16;
        v17 += 8;
        v16 += 8;
      }
    }
    else
    {
      while ( v16 != v6 )
      {
        *(_QWORD *)v17 = *(_QWORD *)v16;
        v17 += 8;
        v16 += 8;
      }
      v18 = a1[1];
      if ( v6 != v18 )
      {
        v19 = v14 + 8 - v6;
        do
        {
          *(_QWORD *)&v6[v19] = *(_QWORD *)v6;
          v6 += 8;
        }
        while ( v6 != v18 );
      }
    }
    std::vector<std::pair<unsigned long,unsigned long>>::_Change_array((__int64)a1, (__int64)v13, v10, v11);
    result = v14;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v21, 8 * v11);
    throw;
  }
  return result;
}
