/*
 * XREFs of ?_AddTryHarderForHomeGroup@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802363D0
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180236F30 (-_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z @ 0x180242D0C (-_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z.c)
 *     CreateTryHarderItemFolderID @ 0x18029A4B0 (CreateTryHarderItemFolderID.c)
 */

__int64 __fastcall CDefView::_AddTryHarderForHomeGroup(CDefView *this, struct IObjectCollection *a2)
{
  int TryHarderItemFolderID; // ebx
  __int64 v6; // [rsp+40h] [rbp-28h]
  LPVOID v7; // [rsp+48h] [rbp-20h] BYREF
  int v8; // [rsp+50h] [rbp-18h] BYREF

  TryHarderItemFolderID = 0;
  if ( *((_QWORD *)this + 69)
    && CoCreateInstance(&CLSID_HomeGroup, 0LL, 1u, &GUID_7a3bd1d9_35a9_4fb3_a467_f48cac35e2d0, &v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, int *))(*(_QWORD *)v7 + 24LL))(v7, &v8) >= 0 )
    {
      if ( v8 )
      {
        if ( CDefView::_ShouldAddKnownFolder(this, &FOLDERID_HomeGroup) )
        {
          TryHarderItemFolderID = CreateTryHarderItemFolderID(
                                    (unsigned int)&FOLDERID_HomeGroup,
                                    23373,
                                    23374,
                                    5,
                                    *((_QWORD *)this + 91));
          if ( TryHarderItemFolderID >= 0 )
          {
            TryHarderItemFolderID = ((__int64 (__fastcall *)(struct IObjectCollection *))a2->lpVtbl->AddObject)(a2);
            (*(void (__fastcall **)())(*(_QWORD *)v6 + 16LL))();
          }
        }
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)TryHarderItemFolderID;
}
