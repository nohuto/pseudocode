/*
 * XREFs of ?ShutdownSnapFlyoutsAsync@SnapFlyoutHost@@AEAA?AUfire_and_forget@winrt@@V?$list@U?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@V?$allocator@U?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@@std@@@std@@@Z
 * Callers:
 *     SnapFlyoutHost::HideAsync$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Tidy@?$list@U?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@V?$allocator@U?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@@std@@@std@@AEAAXXZ
 *     SnapFlyoutHost::ShutdownSnapFlyoutsAsync$_InitCoro$2
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall SnapFlyoutHost::ShutdownSnapFlyoutsAsync(__int64 a1, _BYTE *a2, __int64 *a3)
{
  void *v6; // rax
  int v8; // [rsp+B8h] [rbp+10h] BYREF
  __int64 *v9; // [rsp+C0h] [rbp+18h]

  v9 = a3;
  v6 = operator new(90LL);
  v8 = 0;
  SnapFlyoutHost::ShutdownSnapFlyoutsAsync__InitCoro_2(&v8, (unsigned __int64)v6, a2, a3, a1);
  std::list<winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>>::_Tidy((void **)a3);
  return a2;
}
