/*
 * XREFs of ?_Hashval@?$_Hash@V?$_Umap_traits@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEBA_KAEBH@Z @ 0x180069FCC
 * Callers:
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@2@AEBH@Z @ 0x180010F00 (-lower_bound@-$_Hash@V-$_Umap_traits@HV-$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V-.c)
 *     ??$_Insert@AEAU?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x180069E64 (--$_Insert@AEAU-$pair@$$CBHV-$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@V-$_Lis.c)
 *     ?equal_range@?$_Hash@V?$_Umap_traits@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@std@@V12@@2@AEBH@Z @ 0x1803E2284 (-equal_range@-$_Hash@V-$_Umap_traits@HV-$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V-.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1803E2344 (-erase@-$_Hash@V-$_Umap_traits@HV-$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V-$_Uhas.c)
 * Callees:
 *     ?_Hash_seq@std@@YA_KPEBE_K@Z @ 0x180083C5C (-_Hash_seq@std@@YA_KPEBE_K@Z.c)
 */

unsigned __int64 __fastcall std::_Hash<std::_Umap_traits<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>,std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>,std::allocator<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>,0>>::_Hashval(
        __int64 a1,
        const unsigned __int8 *a2)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 40);
  result = v2 & std::_Hash_seq(a2, 4uLL);
  if ( *(_QWORD *)(a1 + 48) <= result )
    result += -1LL - (v2 >> 1);
  return result;
}
