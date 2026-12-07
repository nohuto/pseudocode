/*
 * XREFs of ?_SiteSetSubMenu@CMenuBand@@AEAAJPEAUIMenuPopup@@H@Z
 * Callers:
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z
 *     ?_ExitMenuMode@CMenuBand@@AEAAXH@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMenuBand::_SiteSetSubMenu(IUnknown **this, struct IMenuPopup *a2, unsigned int a3)
{
  HRESULT v5; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  v5 = IUnknown_QueryService(
         this[1],
         (const GUID *const)&SID_SMenuPopup,
         &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
         &ppvOut);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, struct IMenuPopup *, _QWORD))(*(_QWORD *)ppvOut + 80LL))(ppvOut, a2, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v5;
}
