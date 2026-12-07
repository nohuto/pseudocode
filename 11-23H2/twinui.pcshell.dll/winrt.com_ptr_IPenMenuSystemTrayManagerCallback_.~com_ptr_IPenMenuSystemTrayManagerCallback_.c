/*
 * XREFs of ??1?$com_ptr@UIPenMenuSystemTrayManagerCallback@@@winrt@@QEAA@XZ
 * Callers:
 *     __anonymous_namespace_::CreateGraphicsCaptureItem_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::PenMenuSystemTrayManager::PenMenuSystemTrayManager_::_1_::dtor$4
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGraphicsCaptureItemInterop@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<IPenMenuSystemTrayManagerCallback>::~com_ptr<IPenMenuSystemTrayManagerCallback>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<IGraphicsCaptureItemInterop>::unconditional_release_ref(a1);
  }
  return result;
}
