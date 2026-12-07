/*
 * XREFs of ?erase@?$list@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@2@@Z
 * Callers:
 *     ??$_Insert@AEAU?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@1@@Z
 *     ?erase@?$_Hash@V?$_Umap_traits@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@2@@Z
 *     _std::_Hash_std::_Umap_traits_int_Microsoft::WRL::ComPtr_ShellHotkeyRegistrationImpl__std::_Uhash_compare_int_std::hash_int__std::equal_to_int____std::allocator_std::pair_int_const__Microsoft::WRL::ComPtr_ShellHotkeyRegistrationImpl______0___::_Insert_std::pair_int_const__Microsoft::WRL::ComPtr_ShellHotkeyRegistrationImpl____&_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_int_const__Microsoft::WRL::ComPtr_ShellHotkeyRegistrationImpl____________::_1_::catch$1
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIShellHotkeyRegistration@WindowManagementEvents@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 */

_QWORD *__fastcall std::list<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>::erase(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v4; // rdi
  __int64 v7; // rcx
  _QWORD *result; // rax

  v4 = *(_QWORD *)a3;
  if ( a3 != *a1 )
  {
    **(_QWORD **)(a3 + 8) = v4;
    *(_QWORD *)(*(_QWORD *)a3 + 8LL) = *(_QWORD *)(a3 + 8);
    v7 = *(_QWORD *)(a3 + 24);
    if ( v7 )
    {
      *(_QWORD *)(a3 + 24) = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::WindowManagementEvents::IShellHotkeyRegistration>::Release(v7);
    }
    operator delete(a3);
    --a1[1];
  }
  result = a2;
  *a2 = v4;
  return result;
}
