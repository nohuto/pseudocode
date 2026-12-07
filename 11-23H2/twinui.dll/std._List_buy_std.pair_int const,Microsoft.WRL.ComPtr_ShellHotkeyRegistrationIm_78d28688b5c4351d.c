/*
 * XREFs of ??$_Buynode@U?$pair@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@?$_List_buy@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@1@@Z
 * Callers:
 *     ??$emplace@U?$pair@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@1@@Z
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@PEAX@2@PEAU32@0@Z
 */

_QWORD *__fastcall std::_List_buy<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>::_Buynode<std::pair<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _DWORD *a4)
{
  _QWORD *v5; // rdx
  _QWORD *v6; // rcx

  v5 = std::_List_alloc<0,std::_List_base_types<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>>::_Buynode0(
         a1,
         a2,
         a3);
  *((_DWORD *)v5 + 4) = *a4;
  v6 = a4 + 2;
  v5[3] = 0LL;
  if ( v5 + 3 != (_QWORD *)(a4 + 2) )
  {
    v5[3] = *v6;
    *v6 = 0LL;
  }
  return v5;
}
