/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance_winrt::Windows::Foundation::IInspectable___lambda_22c23ba73f9324eff7880cd845fea060___::Invoke @ 0x18014B030
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_22c23ba73f9324eff7880cd845fea060_::operator() @ 0x1801409CC (_lambda_22c23ba73f9324eff7880cd845fea060_--operator().c)
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance_winrt::Windows::Foundation::IInspectable___lambda_22c23ba73f9324eff7880cd845fea060___::Invoke(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 8;
  try
  {
    lambda_22c23ba73f9324eff7880cd845fea060_::operator()(v1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v3);
  }
  return result;
}
