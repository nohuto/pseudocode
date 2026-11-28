/*
 * XREFs of ?GetDefaultColumnState@CMergedFolder@@UEAAJIPEAK@Z @ 0x1803D4E60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z @ 0x18016F63A (-_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z.c)
 *     ?_IsOurColumn@CMergedFolder@@IEAAHI@Z @ 0x1803D8EC4 (-_IsOurColumn@CMergedFolder@@IEAAHI@Z.c)
 */

__int64 __fastcall CMergedFolder::GetDefaultColumnState(CMergedFolder *this, unsigned int a2, unsigned int *a3)
{
  int Folder2; // ebx
  CMergedFolder *v6; // rcx
  _DWORD *v7; // r8
  struct IShellFolder2 *v9; // [rsp+20h] [rbp-28h] BYREF

  Folder2 = 0;
  if ( (unsigned int)CMergedFolder::_IsOurColumn(this, a2) )
  {
    *v7 = 49;
  }
  else
  {
    Folder2 = CMergedFolder::_GetFolder2(v6, 0LL, 0LL, &v9);
    if ( Folder2 >= 0 )
    {
      Folder2 = ((__int64 (__fastcall *)(struct IShellFolder2 *, _QWORD, unsigned int *))v9->lpVtbl->GetDefaultColumnState)(
                  v9,
                  a2,
                  a3);
      ((void (__fastcall *)(struct IShellFolder2 *))v9->lpVtbl->Release)(v9);
    }
  }
  return (unsigned int)Folder2;
}
