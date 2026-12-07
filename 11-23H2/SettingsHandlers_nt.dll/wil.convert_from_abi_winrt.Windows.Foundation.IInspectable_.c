/*
 * XREFs of ??$convert_from_abi@UIInspectable@Foundation@Windows@winrt@@@wil@@YA?AUIInspectable@Foundation@Windows@winrt@@PEAUIUnknown@@@Z
 * Callers:
 *     ?SetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ?SetValue@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callees:
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
winrt *__fastcall wil::convert_from_abi<winrt::Windows::Foundation::IInspectable>(winrt *a1, struct IUnknown *a2)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  void **v5; // rax
  signed int v6; // eax

  *(_QWORD *)a1 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  v5 = winrt::put_abi(a1, a2);
  v6 = ((__int64 (__fastcall *)(struct IUnknown *, __int64 *, void **))QueryInterface)(
         a2,
         &winrt::impl::guid_v<IInspectable>,
         v5);
  if ( v6 < 0 )
  {
    winrt::throw_hresult(v6);
  }
  return a1;
}
