/*
 * XREFs of ?ToString@?$produce@UWidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@UIStringable@Foundation@Windows@winrt@@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?ToString@WidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUhstring@winrt@@XZ
 */

__int64 __fastcall winrt::impl::produce<SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInteractionAnalyticsInfo,winrt::Windows::Foundation::IStringable>::ToString(
        __int64 a1,
        HRESULT (__cdecl **a2)(IUnknown *, const IID *const, void **))
{
  IUnknownVtbl *v3; // rax
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rcx
  IUnknownVtbl v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInteractionAnalyticsInfo::ToString(
         (a1 - 24) & -(__int64)(a1 != 0),
         &v6);
  QueryInterface = v3->QueryInterface;
  v3->QueryInterface = 0LL;
  *a2 = QueryInterface;
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v6);
  return 0LL;
}
