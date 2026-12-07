/*
 * XREFs of _lambda_8ded4d93739c225b374c706a19b0781a_::operator()_std::pair_unsigned___int64_const__winrt::Windows::Internal::Shell::implementation::WindowData__&_
 * Callers:
 *     std::for_each_std::_List_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned___int64_const__winrt::Windows::Internal::Shell::implementation::WindowData_________lambda_8ded4d93739c225b374c706a19b0781a___
 * Callees:
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z
 *     ??$_Try_emplace@AEB_K$$V@?$_Hash@V?$_Umap_traits@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@_N@1@AEB_K@Z
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_JV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J@std@@PEAX@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$find@X@?$_Hash@V?$_Umap_traits@_K_KV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_K_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_K_K@std@@@std@@@std@@@1@AEB_K@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetAppIdForWindow@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@QEAA?AUhstring@6@_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall lambda_8ded4d93739c225b374c706a19b0781a_::operator()_std::pair_unsigned___int64_const__winrt::Windows::Internal::Shell::implementation::WindowData____(
        float **a1,
        unsigned __int8 *a2)
{
  float *v4; // rsi
  _QWORD *result; // rax
  int *v6; // r9
  __int64 *AppIdForWindow; // rax
  void **v8; // rcx
  void **v9; // rdx
  __int64 v10; // rbx
  volatile signed __int32 *v11; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v12[16]; // [rsp+28h] [rbp-38h] BYREF
  void *Src[2]; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp-18h]
  unsigned __int64 v15; // [rsp+50h] [rbp-10h]

  v4 = *a1;
  result = std::_Hash<std::_Umap_traits<unsigned __int64,unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::find<void>(
             *a1,
             &v11,
             a2);
  if ( *result == *((_QWORD *)v4 + 1) )
  {
    AppIdForWindow = (__int64 *)winrt::Windows::Internal::Shell::implementation::WindowTabHost::GetAppIdForWindow(
                                  (__int64)a1[2],
                                  (winrt::hstring *)&v11,
                                  *(_QWORD *)a2,
                                  v6);
    std::wstring::wstring(Src, AppIdForWindow);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v11);
    if ( v14 )
    {
      v8 = (void **)(*(_QWORD *)std::_Hash<std::_Umap_traits<unsigned __int64,std::wstring,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,0>>::_Try_emplace<unsigned __int64 const &,>(
                                  v4,
                                  (__int64)v12,
                                  a2)
                   + 24LL);
      if ( v8 != Src )
      {
        v9 = Src;
        if ( v15 >= 8 )
        {
          v9 = (void **)Src[0];
        }
        std::wstring::assign(v8, v9, v14);
      }
      v10 = *(_QWORD *)a1[3];
      *(_QWORD *)(*(_QWORD *)std::_Hash<std::_Umap_traits<std::wstring,__int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,__int64>>,0>>::_Try_emplace<std::wstring const &,>(
                               a1[1],
                               (__int64)v12,
                               (__int64)Src)
                + 48LL) = v10;
    }
    return (_QWORD *)std::wstring::_Tidy_deallocate((__int64)Src);
  }
  return result;
}
