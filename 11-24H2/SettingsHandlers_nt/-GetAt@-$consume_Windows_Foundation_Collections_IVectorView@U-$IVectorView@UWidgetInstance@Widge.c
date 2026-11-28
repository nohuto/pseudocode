/*
 * XREFs of ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@5@@impl@winrt@@QEBA@I@Z @ 0x18019E8FC
 * Callers:
 *     ??D?$fast_iterator@U?$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@impl@winrt@@QEBA?AUWidgetInstance@Widgets@Shell@UI@WindowsUdk@2@XZ @ 0x1801989AC (--D-$fast_iterator@U-$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Collection.c)
 *     ?SetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801AEDE0 (-SetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18005A240 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x18012D080 (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
winrt *__fastcall winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>,winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>::GetAt(
        __int64 *a1,
        winrt *a2,
        unsigned int a3)
{
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, _QWORD, void **); // rbx
  void **v7; // rax
  int v8; // eax
  int v10; // [rsp+28h] [rbp-30h] BYREF
  __int128 v11; // [rsp+30h] [rbp-28h]
  int v12; // [rsp+60h] [rbp+8h] BYREF
  winrt *v13; // [rsp+68h] [rbp+10h]

  v13 = a2;
  *(_QWORD *)a2 = 0LL;
  v5 = *a1;
  v10 = 0;
  v11 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v5 + 48LL);
  v7 = winrt::put_abi(a2, (struct IUnknown *)a2);
  v8 = v6(v5, a3, v7);
  winrt::check_hresult(&v12, v8, (__int64)&v10);
  return a2;
}
