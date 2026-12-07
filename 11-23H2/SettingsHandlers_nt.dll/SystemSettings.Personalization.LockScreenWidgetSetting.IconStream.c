/*
 * XREFs of ?IconStream@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAA?AUIRandomAccessStreamReference@Streams@Storage@Windows@winrt@@XZ
 * Callers:
 *     ?GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 */

winrt::Windows::Foundation::IUnknown *__fastcall SystemSettings::Personalization::LockScreenWidgetSetting::IconStream(
        __int64 a1,
        winrt::Windows::Foundation::IUnknown *a2)
{
  *(_QWORD *)a2 = *(_QWORD *)(a1 + 280);
  winrt::Windows::Foundation::IUnknown::add_ref(a2);
  return a2;
}
