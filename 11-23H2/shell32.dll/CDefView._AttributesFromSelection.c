/*
 * XREFs of ?_AttributesFromSelection@CDefView@@AEAAKK@Z
 * Callers:
 *     ?_AllowCommand@CDefView@@AEAAHI@Z
 *     ?_GetNeededSecurityAction@CDefView@@AEAAKH@Z
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDefView::_AttributesFromSelection(CDefView *this, unsigned int a2)
{
  struct IShellItemArray *v5; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+38h] [rbp-20h] BYREF

  if ( (*((_DWORD *)this + 216) & 0x2000) != 0 )
  {
    SafeRelease<IShellItemArray>((__int64 *)this + 141);
    SafeRelease<IShellItemArray>((__int64 *)this + 142);
  }
  v6 = 0;
  if ( (int)CDefView::_GetSelection((void **)this, 1, &v5) >= 0 )
  {
    ((void (__fastcall *)(struct IShellItemArray *, __int64, _QWORD, unsigned int *))v5->lpVtbl->GetAttributes)(
      v5,
      3LL,
      a2,
      &v6);
    ((void (__fastcall *)(struct IShellItemArray *))v5->lpVtbl->Release)(v5);
  }
  return v6;
}
