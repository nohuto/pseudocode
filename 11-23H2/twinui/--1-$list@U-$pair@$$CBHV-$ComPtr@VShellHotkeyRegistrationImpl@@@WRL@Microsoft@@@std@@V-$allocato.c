/*
 * XREFs of ??1?$list@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1803E163C
 * Callers:
 *     _WindowManagementEvents::WindowManagementEvents_::_1_::dtor$25 @ 0x1800F96CE (_WindowManagementEvents--WindowManagementEvents_--_1_--dtor$25.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x1803E2214 (-clear@-$list@U-$pair@$$CBHV-$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@V-$allo.c)
 */

void __fastcall std::list<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>::~list<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>(
        void **a1)
{
  std::list<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>::clear();
  operator delete(*a1);
}
