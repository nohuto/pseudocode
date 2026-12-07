/*
 * XREFs of ??4?$com_ptr@UTabTipAdapter@KeyboardHosting@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 *     ?ShutdownServices@TouchKeyboardExperienceManager@@UEAAJPEAUIProfferService@@@Z
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

__int64 *__fastcall winrt::com_ptr<KeyboardHosting::TabTipAdapter>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v4; // rax

  if ( a1 != a2 )
  {
    if ( *a1 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(a1);
    }
    v4 = *a2;
    *a2 = 0LL;
    *a1 = v4;
  }
  return a1;
}
