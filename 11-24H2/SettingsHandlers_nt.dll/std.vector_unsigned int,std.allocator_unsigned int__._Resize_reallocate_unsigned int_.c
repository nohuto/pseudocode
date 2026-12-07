/*
 * XREFs of ??$_Resize_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z
 * Callers:
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z
 *     ??$_Uninitialized_fill_n@V?$allocator@I@std@@@std@@YAPEAIPEAI_KAEBIAEAV?$allocator@I@0@@Z
 *     ?_Calculate_growth@?$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@AEBA_K_K@Z
 *     ?_Xlength@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ
 *     memmove_0
 */

char *__fastcall std::vector<unsigned int>::_Resize_reallocate<unsigned int>(
        const void **a1,
        unsigned __int64 a2,
        _DWORD *a3)
{
  __int64 v6; // r14
  unsigned __int64 v7; // r15
  unsigned __int64 size_of; // rax
  char *v9; // rax
  char *v10; // rdi
  char *result; // rax
  char *v12; // [rsp+68h] [rbp+20h]

  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
  {
    std::vector<winrt::hstring>::_Xlength();
  }
  v6 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2;
  v7 = std::vector<enum SystemSettings::Personalization::ThemeCollectionType>::_Calculate_growth(a1, a2);
  size_of = std::_Get_size_of_n<4>(v7);
  v9 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v10 = v9;
  v12 = v9;
  try
  {
    std::_Uninitialized_fill_n<std::allocator<unsigned int>>(&v9[4 * v6], a2 - v6, a3);
    memmove_0(v10, *a1, (_BYTE *)a1[1] - (_BYTE *)*a1);
    if ( *a1 )
    {
      std::_Deallocate<16,0>((void *)*a1, ((_BYTE *)a1[2] - (_BYTE *)*a1) & 0xFFFFFFFFFFFFFFFCuLL);
    }
    *a1 = v10;
    a1[1] = &v10[4 * a2];
    result = &v10[4 * v7];
    a1[2] = result;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v12, 4 * v7);
    throw;
  }
  return result;
}
