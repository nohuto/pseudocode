/*
 * XREFs of ?MakeAnalyticsObject@Personalization@SystemSettings@@YA?AUJsonObject@Json@Data@Windows@winrt@@XZ @ 0x18014C648
 * Callers:
 *     ?ToString@WidgetCustomizationExitAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUhstring@winrt@@XZ @ 0x180151824 (-ToString@WidgetCustomizationExitAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSet.c)
 * Callees:
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800F7878 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180105BB0 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??$ActivateInstance@UJsonObject@Json@Data@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUJsonObject@Json@Data@23@XZ @ 0x180136DBC (--$ActivateInstance@UJsonObject@Json@Data@Windows@winrt@@@IActivationFactory@Foundation@Windows@.c)
 *     ??$call@P6A?AUJsonObject@Json@Data@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@Z@?$factory_cache_entry@UJsonObject@Json@Data@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?A_P$$QEAP6A?AUJsonObject@Json@Data@Windows@2@AEBUIActivationFactory@Foundation@62@@Z@Z @ 0x18013902C (--$call@P6A-AUJsonObject@Json@Data@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@Z@-$fact.c)
 *     ?CreateStringValue@JsonValue@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z @ 0x1801438DC (-CreateStringValue@JsonValue@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z.c)
 *     ?SetNamedValue@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIJsonValue@Json@Data@Windows@3@@Z @ 0x18014F568 (-SetNamedValue@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@im.c)
 */

// Hidden C++ exception states: #wind=4
struct IUnknown *__fastcall SystemSettings::Personalization::MakeAnalyticsObject(struct IUnknown *a1)
{
  const struct winrt::param::hstring *StringValue; // rbx
  const struct winrt::param::hstring *v3; // rbx
  _QWORD v5[4]; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v6[32]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v7[4]; // [rsp+70h] [rbp+7h] BYREF
  _BYTE v8[48]; // [rsp+90h] [rbp+27h] BYREF
  const struct winrt::Windows::Foundation::IActivationFactory *(__fastcall *v9)(const struct winrt::Windows::Foundation::IActivationFactory *, __int64); // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v10; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v11; // [rsp+E8h] [rbp+7Fh] BYREF

  _InterlockedIncrement64(&qword_180382CC8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Data::Json::JsonObject,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Data::Json::JsonObject>(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Data::Json::JsonObject,winrt::Windows::Foundation::IActivationFactory>,
      a1);
    _InterlockedDecrement64(&qword_180382CC8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180382CC8);
    v9 = _lambda_63b666b759e740627ed77e2c1fafff5a_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Data::Json::JsonObject,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::Data::Json::JsonObject (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      a1,
      (__int64)a1,
      (void (__fastcall **)(__int64, __int64 *))&v9);
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v5, L"lock.microsoft.com");
  StringValue = winrt::Windows::Data::Json::JsonValue::CreateStringValue((const struct winrt::param::hstring *)&v10, v5);
  winrt::param::hstring::hstring((winrt::param::hstring *)v6, L"host");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    a1,
    v6,
    StringValue);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v10);
  winrt::param::hstring::hstring((winrt::param::hstring *)v7, L"1.0");
  v3 = winrt::Windows::Data::Json::JsonValue::CreateStringValue((const struct winrt::param::hstring *)&v11, v7);
  winrt::param::hstring::hstring((winrt::param::hstring *)v8, L"version");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(a1, v8, v3);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v11);
  return a1;
}
