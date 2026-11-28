/*
 * XREFs of ?v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z @ 0x18006B9C0
 * Callers:
 *     ?_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x180685610 (-_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x18004876C (-CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z.c)
 *     ?v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z @ 0x180048950 (-v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z.c)
 *     SHGetImageList @ 0x18008AE50 (SHGetImageList.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CMenuStaticToolbar::v_UpdateIconSize(CMenuStaticToolbar *this, int a2, int a3)
{
  int *v3; // rbx
  HWND v6; // rcx
  bool v7; // zf
  BOOL v8; // ebp
  int i; // esi
  void *v11; // r9
  void *ppvObj[3]; // [rsp+30h] [rbp-38h] BYREF

  v3 = (int *)((char *)this + 52);
  if ( a2 == -1 )
    a2 = *v3;
  v6 = (HWND)*((_QWORD *)this + 2);
  v7 = *v3 == a2;
  *v3 = a2;
  v8 = !v7;
  if ( v6 )
  {
    if ( (*((_BYTE *)this + 120) & 2) != 0 )
    {
      for ( i = 0; !(unsigned int)CMenuStaticToolbar::CallCB(this, i, 0x31u); ++i )
      {
        v11 = ppvObj[1];
        if ( *v3 == 2 )
          v11 = ppvObj[2];
        SendMessageW(*((HWND *)this + 2), 0x430u, i, (LPARAM)v11);
      }
      if ( !i && SHGetImageList(*v3 != 2 ? 3 : 0, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, ppvObj) >= 0 )
      {
        SendMessageW(*((HWND *)this + 2), 0x430u, 0LL, (LPARAM)ppvObj[0]);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObj[0] + 16LL))(ppvObj[0]);
      }
    }
    else
    {
      SendMessageW(v6, 0x430u, 0LL, 0LL);
    }
    if ( a3 )
      CMenuStaticToolbar::v_UpdateButtons(this, 1);
  }
  return v8;
}
