/*
 * XREFs of ?OnDestroy@CAppControlHost@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIAppControl@@@@YAXPEAPEAUIAppControl@@@Z
 *     ??$SafeRelease@UIWinEventHandler@@@@YAXPEAPEAUIWinEventHandler@@@Z
 *     ?OnDestroy@HWNDFloat@@UEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CAppControlHost::OnDestroy(CAppControlHost *this)
{
  __int64 v2; // rcx

  DirectUI::Element::RemoveListener(
    (__int64)this,
    ((unsigned __int64)this + 328) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  *((_BYTE *)this + 344) = 1;
  v2 = *((_QWORD *)this + 42);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
  }
  SafeRelease<IAppControl>((__int64 *)this + 42);
  SafeRelease<IWinEventHandler>((__int64 *)this + 44);
  HWNDFloat::OnDestroy(this);
}
