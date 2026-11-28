/*
 * XREFs of ?_AddTryHarderForHomeGroup@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180378648
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x18037919C (-_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     CreateTryHarderItemFolderID @ 0x1802E9EB8 (CreateTryHarderItemFolderID.c)
 *     ?_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z @ 0x180383C70 (-_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CDefView::_AddTryHarderForHomeGroup(CDefView *this, struct IObjectCollection *a2)
{
  int v2; // ebx
  __int64 v6; // [rsp+40h] [rbp-28h] BYREF
  LPVOID v7; // [rsp+48h] [rbp-20h] BYREF
  int v8; // [rsp+50h] [rbp-18h] BYREF

  v2 = 0;
  if ( *((_QWORD *)this + 76)
    && CoCreateInstance(&CLSID_HomeGroup, 0LL, 1u, &GUID_7a3bd1d9_35a9_4fb3_a467_f48cac35e2d0, &v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, int *))(*(_QWORD *)v7 + 24LL))(v7, &v8) >= 0 )
    {
      if ( v8 )
      {
        if ( CDefView::_ShouldAddKnownFolder(this, &FOLDERID_HomeGroup) )
        {
          v2 = CreateTryHarderItemFolderID(
                 &FOLDERID_HomeGroup,
                 0x5B4Du,
                 0x5B4Eu,
                 5u,
                 *((_QWORD *)this + 98),
                 (__int64)&GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
                 &v6);
          if ( v2 >= 0 )
          {
            v2 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))a2->lpVtbl->AddObject)(a2, v6);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
          }
        }
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v2;
}
