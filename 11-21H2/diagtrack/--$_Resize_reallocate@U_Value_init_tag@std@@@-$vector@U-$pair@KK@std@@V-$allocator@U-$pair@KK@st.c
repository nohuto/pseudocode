/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801E7FAC
 * Callers:
 *     ??0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E898C (--0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x1800E0F30 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ?_Calculate_growth@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEBA_K_K@Z @ 0x180155114 (-_Calculate_growth@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEBA_K_K@Z.c)
 */

__int64 __fastcall std::vector<std::pair<unsigned long,unsigned long>>::_Resize_reallocate<std::_Value_init_tag>(
        _QWORD *a1)
{
  __int64 v2; // rdi
  unsigned __int64 v3; // rsi
  size_t size_of; // rax
  char *v5; // rax
  char *v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // r9
  _QWORD *v9; // rcx
  char *v10; // rdx

  v2 = (__int64)(a1[1] - *a1) >> 3;
  v3 = std::vector<void *>::_Calculate_growth(a1, 0xCuLL);
  size_of = std::_Get_size_of_n<8>(v3);
  v5 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v6 = &v5[8 * v2];
  try
  {
    v7 = 12 - v2;
    if ( v2 != 12 )
    {
      do
      {
        *(_DWORD *)v6 = 0;
        *((_DWORD *)v6 + 1) = 0;
        v6 += 8;
        --v7;
      }
      while ( v7 );
    }
    v8 = (_QWORD *)a1[1];
    v9 = (_QWORD *)*a1;
    v10 = v5;
    while ( v9 != v8 )
    {
      *(_QWORD *)v10 = *v9;
      v10 += 8;
      ++v9;
    }
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v5, 8 * v3);
    throw;
  }
  return std::vector<std::pair<unsigned long,unsigned long>>::_Change_array();
}
