/*
 * XREFs of ??$_Insert@AEBQEAUHWND__@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@U_Nil@1@@Z @ 0x180115B6E
 * Callers:
 *     _lambda_8fda44886fd2153a186b4a4a7446e511_::operator() @ 0x180063F94 (_lambda_8fda44886fd2153a186b4a4a7446e511_--operator().c)
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x1800640DC (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     _lambda_17b61519c8101e5313d6a0dea307c911_::operator() @ 0x180115CF4 (_lambda_17b61519c8101e5313d6a0dea307c911_--operator().c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18009B728 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_End@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x1800D1624 (-_End@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_compare@V-.c)
 *     ?_Insert_bucket@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@0_K@Z @ 0x1800D1830 (-_Insert_bucket@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 *     ??$_Buynode@AEBQEAUHWND__@@@?$_List_buy@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAPEAU?$_List_node@PEAUHWND__@@PEAX@1@PEAU21@0AEBQEAUHWND__@@@Z @ 0x180355414 (--$_Buynode@AEBQEAUHWND__@@@-$_List_buy@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAAPEA.c)
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x1803564F4 (-_Check_size@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND_.c)
 *     ?_Hashval@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEBA_KAEBQEAUHWND__@@@Z @ 0x180356614 (-_Hashval@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Insert<HWND__ * const &,std::_Nil>(
        __int64 **a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v6; // r15
  __int64 *v7; // rbx
  __int64 *v8; // rcx
  __int64 v10; // r13
  __int64 v11; // rdx
  __int64 *v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rdx
  _QWORD v16[4]; // [rsp+28h] [rbp-20h] BYREF

  v6 = std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Hashval(
         a1,
         a3);
  v7 = (__int64 *)*std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_End(
                     a1,
                     v16,
                     v6);
  v8 = a1[2];
  while ( v7 != (__int64 *)v8[2 * v6] )
  {
    v7 = (__int64 *)v7[1];
    if ( *a3 == v7[2] )
    {
      *(_QWORD *)a2 = v7;
      *(_BYTE *)(a2 + 8) = 0;
      return a2;
    }
  }
  v10 = **a1;
  v11 = std::_List_buy<HWND__ *>::_Buynode<HWND__ * const &>(v8, v10, *(_QWORD *)(v10 + 8), a3);
  v12 = a1[1];
  if ( v12 == (__int64 *)0xAAAAAAAAAAAAAA9LL )
    std::_Xlength_error("list<T> too long");
  a1[1] = (__int64 *)((char *)v12 + 1);
  *(_QWORD *)(v10 + 8) = v11;
  **(_QWORD **)(v11 + 8) = v11;
  v13 = **a1;
  v14 = *(_QWORD *)v13;
  if ( v7 != *(__int64 **)v13 )
  {
    **(_QWORD **)(v13 + 8) = v14;
    **(_QWORD **)(v14 + 8) = v7;
    *(_QWORD *)v7[1] = v13;
    v15 = v7[1];
    v7[1] = *(_QWORD *)(v14 + 8);
    *(_QWORD *)(v14 + 8) = *(_QWORD *)(v13 + 8);
    *(_QWORD *)(v13 + 8) = v15;
  }
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Insert_bucket(
    a1,
    v13,
    v7,
    v6);
  try
  {
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Check_size(a1);
  }
  catch ( ... )
  {
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
      a1,
      v16,
      v13);
    throw;
  }
  *(_QWORD *)a2 = v13;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
