/*
 * XREFs of ?SetCallback@PenMenuSystemTrayManager@implementation@Shell@Internal@Windows@winrt@@UEAAJPEAUIPenMenuSystemTrayManagerCallback@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGraphicsCaptureItemInterop@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::PenMenuSystemTrayManager::SetCallback(
        winrt::Windows::Internal::Shell::implementation::PenMenuSystemTrayManager *this,
        struct IPenMenuSystemTrayManagerCallback *a2)
{
  _QWORD *v3; // rdi

  v3 = (_QWORD *)((char *)this + 136);
  if ( *((struct IPenMenuSystemTrayManagerCallback **)this + 17) != a2 )
  {
    if ( *v3 )
    {
      winrt::com_ptr<IGraphicsCaptureItemInterop>::unconditional_release_ref((__int64 *)this + 17);
    }
    *v3 = a2;
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IPenMenuSystemTrayManagerCallback *))(*(_QWORD *)a2 + 8LL))(a2);
    }
  }
  return 0LL;
}
