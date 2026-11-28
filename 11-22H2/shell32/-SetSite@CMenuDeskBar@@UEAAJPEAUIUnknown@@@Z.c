/*
 * XREFs of ?SetSite@CMenuDeskBar@@UEAAJPEAUIUnknown@@@Z @ 0x180669830
 * Callers:
 *     ??1CMenuDeskBar@@MEAA@XZ @ 0x180668C2C (--1CMenuDeskBar@@MEAA@XZ.c)
 *     ??1CTrackPopupBar@@UEAA@XZ @ 0x180687B98 (--1CTrackPopupBar@@UEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIMenuPopup@@@@YAXPEAPEAUIMenuPopup@@@Z @ 0x180048424 (--$SafeRelease@UIMenuPopup@@@@YAXPEAPEAUIMenuPopup@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_PopDown@CMenuDeskBar@@IEAAXXZ @ 0x18066A3CC (-_PopDown@CMenuDeskBar@@IEAAXXZ.c)
 */

__int64 __fastcall CMenuDeskBar::SetSite(CMenuDeskBar *this, struct IUnknown *a2)
{
  char *v2; // rbx

  v2 = (char *)this - 144;
  if ( (*((_BYTE *)this - 40) & 1) != 0 )
    CMenuDeskBar::_PopDown((CMenuDeskBar *)((char *)this - 144));
  SafeRelease<IUnknown>((__int64 *)this + 6);
  SafeRelease<IMenuPopup>((__int64 *)this + 4);
  *((_QWORD *)this + 6) = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
    IUnknown_QueryService(
      *((IUnknown **)this + 6),
      (const GUID *const)&SID_SMenuPopup,
      &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
      (void **)this + 4);
  }
  else
  {
    (*(void (__fastcall **)(char *, _QWORD))(*(_QWORD *)v2 + 64LL))(v2, 0LL);
  }
  return 0LL;
}
