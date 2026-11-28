/*
 * XREFs of ??1ControlPanelLinkSite@@UEAA@XZ @ 0x18010E9A0
 * Callers:
 *     ??_G?$heap_implements@VControlPanelLinkSite@@@impl@winrt@@UEAAPEAXI@Z @ 0x18010EA2C (--_G-$heap_implements@VControlPanelLinkSite@@@impl@winrt@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ControlPanelLinkSite::~ControlPanelLinkSite(ControlPanelLinkSite *this)
{
  char *v1; // rbx

  *(_QWORD *)this = &ControlPanelLinkSite::`vftable'{for `winrt::impl::producer_convert<ControlPanelLinkSite,IServiceProvider,void>'};
  *((_QWORD *)this + 1) = &ControlPanelLinkSite::`vftable'{for `winrt::impl::producer_convert<ControlPanelLinkSite,IVerifyingTrust,void>'};
  v1 = (char *)this + 16;
  *((_QWORD *)this + 2) = &winrt::impl::heap_implements<ControlPanelLinkSite>::`vftable';
  CoTaskMemFree(*((LPVOID *)this + 4));
  winrt::impl::root_implements<ControlPanelLinkSite,IServiceProvider,IVerifyingTrust>::~root_implements<ControlPanelLinkSite,IServiceProvider,IVerifyingTrust>((__int64)v1);
}
