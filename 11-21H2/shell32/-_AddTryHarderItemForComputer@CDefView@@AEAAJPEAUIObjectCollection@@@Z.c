/*
 * XREFs of ?_AddTryHarderItemForComputer@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180236D0C
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180236F30 (-_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AEAAHU_GUID@@@Z @ 0x180238E80 (-_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AEAAHU_GUID@@@Z.c)
 *     CreateTryHarderItemComputer @ 0x18029A2BC (CreateTryHarderItemComputer.c)
 */

__int64 __fastcall CDefView::_AddTryHarderItemForComputer(struct IShellItem **this, struct IObjectCollection *a2)
{
  int TryHarderItemComputer; // ebx
  struct _GUID v6; // [rsp+20h] [rbp-28h] BYREF

  TryHarderItemComputer = 0;
  v6 = FOLDERID_ComputerFolder;
  if ( !(unsigned int)CDefView::_CurrentAutolistHasSameDisplayNameAsKnownFolder((CDefView *)this, &v6) )
  {
    TryHarderItemComputer = CreateTryHarderItemComputer(this[92]);
    if ( TryHarderItemComputer >= 0 )
    {
      TryHarderItemComputer = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD))a2->lpVtbl->AddObject)(
                                a2,
                                *(_QWORD *)&v6.Data1);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v6.Data1 + 16LL))(*(_QWORD *)&v6.Data1);
    }
  }
  return (unsigned int)TryHarderItemComputer;
}
