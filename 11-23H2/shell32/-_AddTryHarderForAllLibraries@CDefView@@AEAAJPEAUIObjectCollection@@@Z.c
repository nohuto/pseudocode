/*
 * XREFs of ?_AddTryHarderForAllLibraries@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1803782C4
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x18037919C (-_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     CreateTryHarderItemFolderID @ 0x1802E9EB8 (CreateTryHarderItemFolderID.c)
 *     ?_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z @ 0x180383C70 (-_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CDefView::_AddTryHarderForAllLibraries(CDefView *this, struct IObjectCollection *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+40h] [rbp-18h] BYREF

  v4 = 0;
  if ( CDefView::_ShouldAddKnownFolder(this, &FOLDERID_UsersLibraries) )
  {
    v4 = CreateTryHarderItemFolderID(
           &FOLDERID_UsersLibraries,
           0x5B35u,
           0x5B36u,
           1u,
           *((_QWORD *)this + 98),
           (__int64)&GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
           &v6);
    if ( v4 >= 0 )
    {
      v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))a2->lpVtbl->AddObject)(a2, v6);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v4;
}
