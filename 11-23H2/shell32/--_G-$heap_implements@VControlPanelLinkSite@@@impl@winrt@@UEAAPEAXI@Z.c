/*
 * XREFs of ??_G?$heap_implements@VControlPanelLinkSite@@@impl@winrt@@UEAAPEAXI@Z @ 0x18010EA2C
 * Callers:
 *     ??_E?$heap_implements@VControlPanelLinkSite@@@impl@winrt@@WBA@EAAPEAXI@Z @ 0x18016C4C0 (--_E-$heap_implements@VControlPanelLinkSite@@@impl@winrt@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1ControlPanelLinkSite@@UEAA@XZ @ 0x18010E9A0 (--1ControlPanelLinkSite@@UEAA@XZ.c)
 */

ControlPanelLinkSite *__fastcall winrt::impl::heap_implements<ControlPanelLinkSite>::`scalar deleting destructor'(
        ControlPanelLinkSite *a1,
        char a2)
{
  ControlPanelLinkSite::~ControlPanelLinkSite(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
