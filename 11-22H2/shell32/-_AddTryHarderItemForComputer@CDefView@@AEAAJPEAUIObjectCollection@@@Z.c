/*
 * XREFs of ?_AddTryHarderItemForComputer@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180379780
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1803799AC (-_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     CreateTryHarderItemComputer @ 0x1802EA49C (CreateTryHarderItemComputer.c)
 *     ?_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AEAAHU_GUID@@@Z @ 0x18037B44C (-_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AEAAHU_GUID@@@Z.c)
 */

__int64 __fastcall CDefView::_AddTryHarderItemForComputer(IUnknown **this, struct IObjectCollection *a2)
{
  int v4; // ebx
  struct _GUID v6; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  v6 = FOLDERID_ComputerFolder;
  if ( !(unsigned int)CDefView::_CurrentAutolistHasSameDisplayNameAsKnownFolder((CDefView *)this, &v6) )
  {
    v4 = CreateTryHarderItemComputer(this[99], (__int64)&GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c, &v6);
    if ( v4 >= 0 )
    {
      v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD))a2->lpVtbl->AddObject)(a2, *(_QWORD *)&v6.Data1);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v6.Data1 + 16LL))(*(_QWORD *)&v6.Data1);
    }
  }
  return (unsigned int)v4;
}
