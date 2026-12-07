/*
 * XREFs of ??_G?$heap_implements@VControlPanelLinkSite@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     ??_E?$heap_implements@VControlPanelLinkSite@@@impl@winrt@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1ControlPanelLinkSite@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

ControlPanelLinkSite *__fastcall winrt::impl::heap_implements<ControlPanelLinkSite>::`scalar deleting destructor'(
        ControlPanelLinkSite *a1,
        char a2)
{
  ControlPanelLinkSite::~ControlPanelLinkSite(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
