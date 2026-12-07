/*
 * XREFs of ?ToString@?$produce@UWidgetCustomizationExitAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@UIStringable@Foundation@Windows@winrt@@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?ToString@WidgetCustomizationExitAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUhstring@winrt@@XZ
 */

__int64 __fastcall winrt::impl::produce<SystemSettings::Personalization::LockScreenWidgetSetting::WidgetCustomizationExitAnalyticsInfo,winrt::Windows::Foundation::IStringable>::ToString(
        HRESULT (__cdecl *a1)(IUnknown *, const IID *const, void **),
        HRESULT (__cdecl **a2)(IUnknown *, const IID *const, void **))
{
  IUnknownVtbl *v3; // rax
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rcx
  __int64 result; // rax
  IUnknownVtbl v6; // [rsp+30h] [rbp+8h] BYREF

  v6.QueryInterface = a1;
  *a2 = 0LL;
  try
  {
    v3 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetCustomizationExitAnalyticsInfo::ToString(
           (__int64)a1,
           &v6);
    QueryInterface = v3->QueryInterface;
    v3->QueryInterface = 0LL;
    *a2 = QueryInterface;
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v6);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v6);
  }
  return result;
}
