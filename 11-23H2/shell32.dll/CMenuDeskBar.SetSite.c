/*
 * XREFs of ?SetSite@CMenuDeskBar@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ??1CMenuDeskBar@@MEAA@XZ
 *     ??1CTrackPopupBar@@UEAA@XZ
 * Callees:
 *     ??$SafeRelease@UIMenuPopup@@@@YAXPEAPEAUIMenuPopup@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ?_PopDown@CMenuDeskBar@@IEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMenuDeskBar::SetSite(CMenuDeskBar *this, struct IUnknown *a2)
{
  char *v2; // rbx

  v2 = (char *)this - 144;
  if ( (*((_BYTE *)this - 40) & 1) != 0 )
  {
    CMenuDeskBar::_PopDown((CMenuDeskBar *)((char *)this - 144));
  }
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
