/*
 * XREFs of ?SetSite@CISFBand@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?SetSite@CQuickLinks@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??$SafeRelease@UIMenuPopup@@@@YAXPEAPEAUIMenuPopup@@@Z
 *     ??$SafeRelease@UIShellBandProxy@@@@YAXPEAPEAUIShellBandProxy@@@Z
 *     ?CreateIShellBandProxyAndSetSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAUIShellBandProxy@@PEAPEAX@Z
 *     ?SetSite@CToolBand@@UEAAJPEAUIUnknown@@@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CISFBand::SetSite(CISFBand *this, struct IUnknown *a2)
{
  IUnknown **v3; // rdi
  __int64 v5; // rdx
  _QWORD *v6; // rdi
  __int64 v7; // rcx
  const struct _GUID *v8; // rdx
  void **v9; // r9

  v3 = (IUnknown **)((char *)this + 504);
  if ( !(unsigned int)SHIsSameObject(*((struct IUnknown **)this + 63), *((struct IUnknown **)this + 62)) )
  {
    IUnknown_SetSite(*v3, 0LL);
  }
  SafeRelease<IMenuPopup>((__int64 *)v3);
  CToolBand::SetSite(this, a2);
  if ( *((_QWORD *)this + 1) )
  {
    if ( !*((_QWORD *)this + 43) )
    {
      (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 13) + 56LL))(
        (char *)this + 104,
        *((_QWORD *)this + 10));
    }
    v5 = ((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64);
  }
  else
  {
    v5 = 0LL;
  }
  IUnknown_SetOwner(*((_QWORD *)this + 40), v5);
  v6 = (_QWORD *)((char *)this + 544);
  v7 = *((_QWORD *)this + 68);
  if ( v7 && (*((_DWORD *)this + 128) & 0x400) != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, 0LL);
  }
  SafeRelease<IShellBandProxy>((__int64 *)this + 68);
  *((_DWORD *)this + 128) &= ~0x400u;
  if ( this != (CISFBand *)-544LL )
  {
    if ( *v6 )
    {
      return 0LL;
    }
    IUnknown_QueryService(
      a2,
      (const GUID *const)&SID_IBandProxy,
      &GUID_924502a7_cc8e_4f60_ae1f_f70c0a2b7a7c,
      (void **)this + 68);
  }
  if ( !*v6 && (int)CreateIShellBandProxyAndSetSite(a2, v8, (LPVOID *)this + 68, v9) >= 0 )
  {
    *((_DWORD *)this + 128) |= 0x400u;
  }
  return 0LL;
}
