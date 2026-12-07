/*
 * XREFs of ??4?$com_ptr@VControlPanelLinkSite@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 * Callers:
 *     ?_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1H1PEAKPEAUIUnknown@@@Z
 *     SHRunDLLProcessEx
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VControlPanelLinkSite@@@winrt@@AEAAXXZ
 */

__int64 *__fastcall winrt::com_ptr<ControlPanelLinkSite>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v4; // rax

  if ( a1 != a2 )
  {
    if ( *a1 )
    {
      winrt::com_ptr<ControlPanelLinkSite>::unconditional_release_ref(a1);
    }
    v4 = *a2;
    *a2 = 0LL;
    *a1 = v4;
  }
  return a1;
}
