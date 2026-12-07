/*
 * XREFs of ?cancel_asynchronously@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@CA?AUfire_and_forget@3@UIAsyncAction@Foundation@Windows@3@@Z
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_068d1744357bf3c3c2f0e00e9645b5e8_@@CA@PEAX@Z
 * Callees:
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncAction_1_::cancel_asynchronously$_InitCoro$2
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::cancel_asynchronously(
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *this)
{
  char *v2; // rax
  char v3; // bl
  char v5; // [rsp+68h] [rbp+10h] BYREF
  int v6; // [rsp+70h] [rbp+18h] BYREF

  v2 = (char *)operator new(32LL);
  v6 = 0;
  winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncAction_1_::cancel_asynchronously__InitCoro_2(
    &v5,
    &v6,
    v2,
    (__int64 *)this);
  v3 = v5;
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension(this);
  return v3;
}
