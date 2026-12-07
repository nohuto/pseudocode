/*
 * XREFs of ?WindowDestroyed@?$consume_Windows_Internal_Shell_IWindowsTracker@UIWindowsTracker@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA?AU?$event_revoker@UIWindowsTracker@Shell@Internal@Windows@winrt@@$MP8type@?$abi@UIWindowsTracker@Shell@Internal@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@23@Uauto_revoke_t@3@AEBU?$EventHandler@UWindowId@UI@Windows@winrt@@@Foundation@Windows@3@@Z
 * Callers:
 *     ??0RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAA@AEBV?$shared_ptr@UProviderActivator@implementation@Shell@Internal@Windows@winrt@@@std@@AEBV?$shared_ptr@UConnectionHandler@implementation@Shell@Internal@Windows@winrt@@@7@@Z
 * Callees:
 *     ??$from_com_ref@AEBUIWindowsTracker@Shell@Internal@Windows@winrt@@@?$weak_ref@UIWindowsTracker@Shell@Internal@Windows@winrt@@@winrt@@AEAAXAEBUIWindowsTracker@Shell@Internal@Windows@1@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 *__fastcall winrt::impl::consume_Windows_Internal_Shell_IWindowsTracker<winrt::Windows::Internal::Shell::IWindowsTracker>::WindowDestroyed(
        void (__fastcall ****a1)(_QWORD, __int64 *, __int64 *),
        __int64 *a2,
        __int64 a3,
        _QWORD *a4)
{
  signed int v6; // eax
  __int64 v7; // rbx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v10; // [rsp+58h] [rbp+20h]

  v9 = 0LL;
  v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64 *))(**a1)[8])(*a1, *a4, &v9);
  if ( v6 < 0 )
  {
    winrt::throw_hresult(v6);
  }
  v7 = v9;
  v10 = a2;
  *a2 = 0LL;
  winrt::weak_ref<winrt::Windows::Internal::Shell::IWindowsTracker>::from_com_ref<winrt::Windows::Internal::Shell::IWindowsTracker const &>(
    a2,
    a1);
  a2[1] = v7;
  return a2;
}
