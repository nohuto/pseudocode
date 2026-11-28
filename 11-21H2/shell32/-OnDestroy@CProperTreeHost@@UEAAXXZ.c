/*
 * XREFs of ?OnDestroy@CProperTreeHost@@UEAAXXZ @ 0x18003C650
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z @ 0x1800C5380 (-SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800E4E04 (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CProperTreeHost::OnDestroy(CProperTreeHost *this)
{
  __int64 v2; // rcx

  CProperTreeHost::SetSite((CProperTreeHost *)((char *)this + 320), 0LL);
  IUnknown_SetSite(*((IUnknown **)this + 52), 0LL);
  CoDisconnectObject((LPUNKNOWN)this + 48, 0);
  v2 = *((_QWORD *)this + 52);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 40LL))(v2, *((unsigned int *)this + 108));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 52) + 16LL))(*((_QWORD *)this + 52));
    *((_QWORD *)this + 52) = 0LL;
  }
  SafeRelease<IShellItem>((char *)this + 552);
  SafeRelease<IShellItem>((char *)this + 560);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 62);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 72);
  *((_BYTE *)this + 424) = 1;
  DirectUI::HWNDHost::OnDestroy(this);
}
