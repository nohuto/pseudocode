/*
 * XREFs of ?OnCoreKeyboardClientRegistered@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerCoreKeyboardClientRegisteredEventArgs@45678@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ExecutePendingRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4PendingShowRequestExecutionReason@2@@Z
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::OnCoreKeyboardClientRegistered(
        KeyboardHosting::TabTipAdapter *this,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManager *a2,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerCoreKeyboardClientRegisteredEventArgs *a3)
{
  *((_BYTE *)this + 374) = 1;
  return KeyboardHosting::TabTipAdapter::ExecutePendingRequest((__int64)this, 0);
}
