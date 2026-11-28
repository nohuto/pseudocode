/*
 * XREFs of ?OnDestroy@CAppControlHost@@UEAAXXZ @ 0x18051EE60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIAppControl@@@@YAXPEAPEAUIAppControl@@@Z @ 0x18051EB80 (--$SafeRelease@UIAppControl@@@@YAXPEAPEAUIAppControl@@@Z.c)
 *     ??$SafeRelease@UIWinEventHandler@@@@YAXPEAPEAUIWinEventHandler@@@Z @ 0x18051EBB8 (--$SafeRelease@UIWinEventHandler@@@@YAXPEAPEAUIWinEventHandler@@@Z.c)
 */

void __fastcall CAppControlHost::OnDestroy(CAppControlHost *this)
{
  __int64 v2; // rcx

  DirectUI::Element::RemoveListener(
    this,
    (struct DirectUI::IElementListener *)(((unsigned __int64)this + 328) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  *((_BYTE *)this + 344) = 1;
  v2 = *((_QWORD *)this + 42);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
  SafeRelease<IAppControl>((__int64 *)this + 42);
  SafeRelease<IWinEventHandler>((__int64 *)this + 44);
  HWNDFloat::OnDestroy((HWND *)this);
}
