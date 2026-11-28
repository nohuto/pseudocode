/*
 * XREFs of ??$_Buynode@U?$pair@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@?$_List_buy@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@1@@Z @ 0x18006A24C
 * Callers:
 *     ??$emplace@U?$pair@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@1@@Z @ 0x180069DD8 (--$emplace@U-$pair@HV-$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@-$_Hash@V-$_U.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x18006A298 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBHV-$ComPtr@VShellHotkeyRegistration.c)
 */

__int64 __fastcall std::_List_buy<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>::_Buynode<std::pair<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  __int64 v5; // rdx
  _QWORD *v6; // rcx

  v5 = std::_List_alloc<0,std::_List_base_types<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>>::_Buynode0();
  *(_DWORD *)(v5 + 16) = *a4;
  v6 = a4 + 2;
  *(_QWORD *)(v5 + 24) = 0LL;
  if ( (_DWORD *)(v5 + 24) != a4 + 2 )
  {
    *(_QWORD *)(v5 + 24) = *v6;
    *v6 = 0LL;
  }
  return v5;
}
