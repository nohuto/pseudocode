/*
 * XREFs of ??1?$com_ptr@VControlPanelLinkSite@@@winrt@@QEAA@XZ @ 0x18010E984
 * Callers:
 *     _SHRunDLLProcessEx_::_1_::dtor$0 @ 0x18010F5E8 (_SHRunDLLProcessEx_--_1_--dtor$0.c)
 *     __ShellExecCplApplet_::_1_::dtor$0 @ 0x18010F766 (__ShellExecCplApplet_--_1_--dtor$0.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VControlPanelLinkSite@@@winrt@@AEAAXXZ @ 0x1800D08C4 (-unconditional_release_ref@-$com_ptr@VControlPanelLinkSite@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall winrt::com_ptr<ControlPanelLinkSite>::~com_ptr<ControlPanelLinkSite>(__int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return winrt::com_ptr<ControlPanelLinkSite>::unconditional_release_ref(a1);
  return result;
}
