/*
 * XREFs of ??1?$com_ptr@VControlPanelLinkSite@@@winrt@@QEAA@XZ
 * Callers:
 *     __ShellExecCplApplet_::_1_::dtor$0
 *     _SHRunDLLProcessEx_::_1_::dtor$0
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VControlPanelLinkSite@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<ControlPanelLinkSite>::~com_ptr<ControlPanelLinkSite>(__int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<ControlPanelLinkSite>::unconditional_release_ref(a1);
  }
  return result;
}
