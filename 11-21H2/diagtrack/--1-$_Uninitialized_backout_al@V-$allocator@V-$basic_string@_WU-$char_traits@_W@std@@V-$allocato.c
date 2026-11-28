/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@QEAA@XZ @ 0x18012FBE0
 * Callers:
 *     _std::vector_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::allocator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_______::_Ufill_::_1_::dtor$0 @ 0x18031A24B (_std--vector_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wch_ea_18031A24B.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<std::wstring>>::~_Uninitialized_backout_al<std::allocator<std::wstring>>(
        __int64 *a1)
{
  __int64 v1; // rdi
  __int64 i; // rbx
  unsigned __int64 v3; // rdx
  char *v4; // rcx
  unsigned __int64 v5; // rdx
  char *v6; // r8
  char *v7; // rcx

  v1 = a1[1];
  for ( i = *a1; i != v1; i += 32LL )
  {
    v3 = *(_QWORD *)(i + 24);
    if ( v3 >= 8 )
    {
      v4 = *(char **)i;
      v5 = 2 * v3 + 2;
      if ( v5 >= 0x1000 )
      {
        v6 = (char *)*((_QWORD *)v4 - 1);
        v5 += 39LL;
        v7 = (char *)(v4 - v6);
        if ( (unsigned __int64)(v7 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v7, v5);
          __debugbreak();
          JUMPOUT(0x18012FC72LL);
        }
        v4 = v6;
      }
      operator delete(v4, v5);
    }
    *(_QWORD *)(i + 16) = 0LL;
    *(_QWORD *)(i + 24) = 7LL;
    *(_WORD *)i = 0;
  }
}
