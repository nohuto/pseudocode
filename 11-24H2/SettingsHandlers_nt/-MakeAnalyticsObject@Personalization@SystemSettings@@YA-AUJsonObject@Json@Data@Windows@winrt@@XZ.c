/*
 * XREFs of ?MakeAnalyticsObject@Personalization@SystemSettings@@YA?AUJsonObject@Json@Data@Windows@winrt@@XZ @ 0x1801A9984
 * Callers:
 *     ?ToString@WidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUhstring@winrt@@XZ @ 0x1801B1450 (-ToString@WidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@.c)
 * Callees:
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E7B8 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18015CDD0 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??0JsonObject@Json@Data@Windows@winrt@@QEAA@XZ @ 0x180195790 (--0JsonObject@Json@Data@Windows@winrt@@QEAA@XZ.c)
 *     ?CreateStringValue@JsonValue@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z @ 0x18019CE18 (-CreateStringValue@JsonValue@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z.c)
 *     ?SetNamedValue@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIJsonValue@Json@Data@Windows@3@@Z @ 0x1801AEB78 (-SetNamedValue@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@im.c)
 */

// Hidden C++ exception states: #wind=2
struct IUnknown *__fastcall SystemSettings::Personalization::MakeAnalyticsObject(struct IUnknown *a1)
{
  const struct winrt::param::hstring *StringValue; // rbx
  const struct winrt::param::hstring *v3; // rbx
  __int64 v5[4]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v6[5]; // [rsp+48h] [rbp-28h] BYREF
  char v7; // [rsp+88h] [rbp+18h] BYREF

  winrt::Windows::Data::Json::JsonObject::JsonObject(a1);
  winrt::param::hstring::hstring((winrt::param::hstring *)v5, L"lock.microsoft.com");
  StringValue = winrt::Windows::Data::Json::JsonValue::CreateStringValue((const struct winrt::param::hstring *)&v7, v5);
  winrt::param::hstring::hstring((winrt::param::hstring *)v6, L"host");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    a1,
    v6,
    StringValue);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v7);
  winrt::param::hstring::hstring((winrt::param::hstring *)v6, L"1.0");
  v3 = winrt::Windows::Data::Json::JsonValue::CreateStringValue((const struct winrt::param::hstring *)&v7, v6);
  winrt::param::hstring::hstring((winrt::param::hstring *)v5, L"version");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(a1, v5, v3);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v7);
  return a1;
}
