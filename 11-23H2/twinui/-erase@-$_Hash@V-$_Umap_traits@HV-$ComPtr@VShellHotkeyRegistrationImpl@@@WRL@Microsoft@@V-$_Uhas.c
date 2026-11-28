/*
 * XREFs of ?erase@?$_Hash@V?$_Umap_traits@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1803E2344
 * Callers:
 *     _std::_Hash_std::_Umap_traits_int_Microsoft::WRL::ComPtr_ShellHotkeyRegistrationImpl__std::_Uhash_compare_int_std::hash_int__std::equal_to_int____std::allocator_std::pair_int_const__Microsoft::WRL::ComPtr_ShellHotkeyRegistrationImpl______0___::_Insert_std::pair_int_const__Microsoft::WRL::ComPtr_ShellHotkeyRegistrationImpl____&_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_int_const__Microsoft::WRL::ComPtr_ShellHotkeyRegistrationImpl____________::_1_::catch$0 @ 0x1800F92B6 (_std--_Hash_std--_Umap_traits_int_Microsoft--WRL--ComPtr_ShellHotkeyRegistrationImpl__std--_Uhas.c)
 *     ?UnregisterShellHotkey@WindowManagementEvents@@UEAAJPEAUIShellHotkeyRegistration@1Shell@Internal@Windows@@@Z @ 0x1803E1FC0 (-UnregisterShellHotkey@WindowManagementEvents@@UEAAJPEAUIShellHotkeyRegistration@1Shell@Internal.c)
 * Callees:
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEBA_KAEBH@Z @ 0x180069FCC (-_Hashval@-$_Hash@V-$_Umap_traits@HV-$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V-$_U.c)
 *     ?erase@?$list@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1803E23D4 (-erase@-$list@U-$pair@$$CBHV-$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@V-$allo.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>,std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>,std::allocator<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>,0>>::erase(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v6; // rax
  __int64 v7; // r9

  v6 = std::_Hash<std::_Umap_traits<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>,std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>,std::allocator<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>,0>>::_Hashval(
         (__int64)a1,
         (const unsigned __int8 *)(a3 + 16));
  v7 = a1[2];
  if ( *(_QWORD *)(v7 + 16 * v6 + 8) == a3 )
  {
    if ( *(_QWORD *)(v7 + 16 * v6) == a3 )
    {
      *(_QWORD *)(v7 + 16 * v6) = *a1;
      *(_QWORD *)(a1[2] + 16 * v6 + 8) = *a1;
    }
    else
    {
      *(_QWORD *)(v7 + 16 * v6 + 8) = *(_QWORD *)(a3 + 8);
    }
  }
  else if ( *(_QWORD *)(v7 + 16 * v6) == a3 )
  {
    *(_QWORD *)(v7 + 16 * v6) = *(_QWORD *)a3;
  }
  std::list<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>::erase(a1, a2, a3);
  return a2;
}
