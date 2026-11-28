/*
 * XREFs of ?_GetMenuBarParent@CMenuDeskBar@@IEAAPEAUIMenuPopup@@PEAUIUnknown@@@Z @ 0x180669DB4
 * Callers:
 *     ?_IsMyParent@CMenuDeskBar@@IEAAHPEAUHWND__@@@Z @ 0x18066A1DC (-_IsMyParent@CMenuDeskBar@@IEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

struct IMenuPopup *__fastcall CMenuDeskBar::_GetMenuBarParent(CMenuDeskBar *this, struct IUnknown *a2)
{
  __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  __int64 v4; // [rsp+38h] [rbp-20h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h] BYREF

  v5 = 0LL;
  ((void (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
    a2,
    &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
    &v4);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v4 + 32LL))(
      v4,
      &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
      &v3);
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
        v3,
        &SID_SMenuPopup,
        &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
        &v5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (struct IMenuPopup *)v5;
}
