/*
 * XREFs of ??$_Emplace_reallocate@AEAKAEAK@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@QEAAPEAU?$pair@KK@1@QEAU21@AEAK1@Z @ 0x1802B1F64
 * Callers:
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18010A490 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x1800E0F30 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ?_Calculate_growth@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEBA_K_K@Z @ 0x180155114 (-_Calculate_growth@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXQEAU?$pair@KK@2@_K1@Z @ 0x1801FEF28 (-_Change_array@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXQEAU-$pair@KK.c)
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
  char *v15; // rdx
  char *v16; // rcx
  char *v17; // r8
  signed __int64 v18; // rcx
  char *result; // rax
  char *v20; // [rsp+58h] [rbp+10h]

  v6 = a2;
  v8 = (a2 - *a1) >> 3;
  v9 = (a1[1] - *a1) >> 3;
  if ( v9 == 0x1FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v10 = v9 + 1;
  v11 = std::vector<void *>::_Calculate_growth(a1, v9 + 1);
  size_of = std::_Get_size_of_n<8>(v11);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v20 = v13;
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
      if ( v16 != v6 )
      {
        do
        {
          *(_QWORD *)v17 = *(_QWORD *)v16;
          v17 += 8;
          v16 += 8;
        }
        while ( v16 != v6 );
        v15 = a1[1];
      }
      if ( v6 != v15 )
      {
        v18 = v14 + 8 - v6;
        do
        {
          *(_QWORD *)&v6[v18] = *(_QWORD *)v6;
          v6 += 8;
        }
        while ( v6 != v15 );
      }
    }
    std::vector<std::pair<unsigned long,unsigned long>>::_Change_array((__int64)a1, (__int64)v13, v10, v11);
    result = v14;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v20, 8 * v11);
    throw;
  }
  return result;
}
