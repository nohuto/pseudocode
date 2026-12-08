/*
 * XREFs of ?Reset@SwitchConnectStateBase@implementation@Shell@Internal@Windows@winrt@@QEAAXXZ
 * Callers:
 *     ?Reset@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXXZ
 * Callees:
 *     ??4?$com_ptr@UITouchSwipe@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::SwitchConnectStateBase::Reset(
        winrt::Windows::Internal::Shell::implementation::SwitchConnectStateBase *this)
{
  RTL_SRWLOCK v2; // [rsp+30h] [rbp+8h] BYREF

  v2.Ptr = 0LL;
  winrt::com_ptr<ITouchSwipe>::operator=((__int64 *)this, (__int64 *)&v2);
  if ( v2.Ptr )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v2);
  }
  v2.Ptr = 0LL;
  winrt::com_ptr<ITouchSwipe>::operator=((__int64 *)this + 3, (__int64 *)&v2);
  if ( v2.Ptr )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v2);
  }
}
