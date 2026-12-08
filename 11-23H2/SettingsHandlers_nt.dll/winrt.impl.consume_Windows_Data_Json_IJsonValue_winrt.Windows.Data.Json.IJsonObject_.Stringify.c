/*
 * XREFs of ?Stringify@?$consume_Windows_Data_Json_IJsonValue@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ
 * Callers:
 *     ?ToString@WidgetCustomizationExitAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUhstring@winrt@@XZ
 * Callees:
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Data_Json_IJsonValue<winrt::Windows::Data::Json::IJsonObject>::Stringify(
        struct IUnknown *a1,
        IUnknownVtbl *a2)
{
  IUnknownVtbl *lpVtbl; // rcx
  signed int v4; // eax
  IUnknownVtbl *v6; // [rsp+40h] [rbp+8h] BYREF
  IUnknownVtbl *v7; // [rsp+50h] [rbp+18h] BYREF
  HRESULT (__cdecl *v8)(IUnknown *, const IID *const, void **); // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  lpVtbl = a1->lpVtbl;
  if ( lpVtbl )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(IUnknownVtbl *, void *, IUnknownVtbl **))lpVtbl->QueryInterface)(
      lpVtbl,
      &winrt::impl::guid_v<winrt::Windows::Data::Json::IJsonValue>,
      &v6);
    lpVtbl = v6;
  }
  v7 = lpVtbl;
  v4 = (*((__int64 (__fastcall **)(IUnknownVtbl *, HRESULT (__cdecl **)(IUnknown *, const IID *const, void **)))lpVtbl->QueryInterface
        + 7))(
         lpVtbl,
         &v8);
  if ( v4 < 0 )
  {
    winrt::throw_hresult(v4);
  }
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v7);
  a2->QueryInterface = v8;
  return &a2->QueryInterface;
}
