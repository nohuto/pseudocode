/*
 * XREFs of winrt::com_ptr__anonymous_namespace_::ShellExecuteSite_::_com_ptr__anonymous_namespace_::ShellExecuteSite_
 * Callers:
 *     _DragTrayShellHostHandler::InvokeDragTrayHostProcess_::_1_::dtor$5
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VControlPanelLinkSite@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr__anonymous_namespace_::ShellExecuteSite_::_com_ptr__anonymous_namespace_::ShellExecuteSite_(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<ControlPanelLinkSite>::unconditional_release_ref(a1);
  }
  return result;
}
