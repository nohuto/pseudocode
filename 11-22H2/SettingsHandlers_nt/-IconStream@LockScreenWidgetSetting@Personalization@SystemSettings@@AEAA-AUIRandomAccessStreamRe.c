/*
 * XREFs of ?IconStream@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAA?AUIRandomAccessStreamReference@Streams@Storage@Windows@winrt@@XZ @ 0x1801496F8
 * Callers:
 *     ?GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801469D0 (-GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x180114B20 (-add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ.c)
 */

winrt::Windows::Foundation::IUnknown *__fastcall SystemSettings::Personalization::LockScreenWidgetSetting::IconStream(
        __int64 a1,
        winrt::Windows::Foundation::IUnknown *a2)
{
  *(_QWORD *)a2 = *(_QWORD *)(a1 + 280);
  winrt::Windows::Foundation::IUnknown::add_ref(a2);
  return a2;
}
