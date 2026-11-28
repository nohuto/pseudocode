/*
 * XREFs of ?SetSite@CISFBand@@UEAAJPEAUIUnknown@@@Z @ 0x180665F50
 * Callers:
 *     ?SetSite@CQuickLinks@@UEAAJPEAUIUnknown@@@Z @ 0x18066BEB0 (-SetSite@CQuickLinks@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIMenuPopup@@@@YAXPEAPEAUIMenuPopup@@@Z @ 0x180043A44 (--$SafeRelease@UIMenuPopup@@@@YAXPEAPEAUIMenuPopup@@@Z.c)
 *     ?SetSite@CToolBand@@UEAAJPEAUIUnknown@@@Z @ 0x180044290 (-SetSite@CToolBand@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180044658 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellBandProxy@@@@YAXPEAPEAUIShellBandProxy@@@Z @ 0x180663ECC (--$SafeRelease@UIShellBandProxy@@@@YAXPEAPEAUIShellBandProxy@@@Z.c)
 *     ?CreateIShellBandProxyAndSetSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAUIShellBandProxy@@PEAPEAX@Z @ 0x1806752AC (-CreateIShellBandProxyAndSetSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAUIShellBandProxy@@PEAPEAX@Z.c)
 */

__int64 __fastcall CISFBand::SetSite(struct IUnknown **this, struct IUnknown *a2)
{
  IUnknown **v3; // rdi
  __int64 v5; // rdx
  _QWORD *v6; // rdi
  struct IUnknown *v7; // rcx
  const struct _GUID *v8; // rdx
  void **v9; // r9

  v3 = this + 63;
  if ( !(unsigned int)SHIsSameObject(this[63], this[62]) )
    IUnknown_SetSite(*v3, 0LL);
  SafeRelease<IMenuPopup>((__int64 *)v3);
  CToolBand::SetSite((CToolBand *)this, a2);
  if ( this[1] )
  {
    if ( !this[43] )
      ((void (__fastcall *)(char *, struct IUnknown *))this[13][7].lpVtbl)((char *)this + 104, this[10]);
    v5 = (unsigned __int64)(this + 2) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64);
  }
  else
  {
    v5 = 0LL;
  }
  IUnknown_SetOwner(this[40], v5);
  v6 = this + 68;
  v7 = this[68];
  if ( v7 && ((_DWORD)this[64] & 0x400) != 0 )
    ((void (__fastcall *)(struct IUnknown *, _QWORD))v7->lpVtbl[1].QueryInterface)(v7, 0LL);
  SafeRelease<IShellBandProxy>((__int64 *)this + 68);
  *((_DWORD *)this + 128) &= ~0x400u;
  if ( this != (struct IUnknown **)-544LL )
  {
    if ( *v6 )
      return 0LL;
    IUnknown_QueryService(
      a2,
      (const GUID *const)&SID_IBandProxy,
      &GUID_924502a7_cc8e_4f60_ae1f_f70c0a2b7a7c,
      (void **)this + 68);
  }
  if ( !*v6 && CreateIShellBandProxyAndSetSite(a2, v8, (struct IShellBandProxy **)this + 68, v9) >= 0 )
    *((_DWORD *)this + 128) |= 0x400u;
  return 0LL;
}
