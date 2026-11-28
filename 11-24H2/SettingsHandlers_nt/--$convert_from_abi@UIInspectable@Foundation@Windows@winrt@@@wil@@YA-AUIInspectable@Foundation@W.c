/*
 * XREFs of ??$convert_from_abi@UIInspectable@Foundation@Windows@winrt@@@wil@@YA?AUIInspectable@Foundation@Windows@winrt@@PEAUIUnknown@@@Z @ 0x18018F490
 * Callers:
 *     ?SetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801AF480 (-SetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIn.c)
 *     ?SetValue@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801AFA40 (-SetValue@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspect.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18005A240 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x18012D080 (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
winrt *__fastcall wil::convert_from_abi<winrt::Windows::Foundation::IInspectable>(winrt *a1, struct IUnknown *a2)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  void **v5; // rax
  int v6; // eax
  int v8; // [rsp+28h] [rbp-20h] BYREF
  __int128 v9; // [rsp+30h] [rbp-18h]
  int v10; // [rsp+58h] [rbp+10h] BYREF

  *(_QWORD *)a1 = 0LL;
  v8 = 0;
  v9 = 0LL;
  QueryInterface = a2->QueryInterface;
  v5 = winrt::put_abi(a1, a2);
  v6 = ((__int64 (__fastcall *)(struct IUnknown *, __int64 *, void **))QueryInterface)(
         a2,
         &winrt::impl::guid_v<IInspectable>,
         v5);
  winrt::check_hresult(&v10, v6, (__int64)&v8);
  return a1;
}
