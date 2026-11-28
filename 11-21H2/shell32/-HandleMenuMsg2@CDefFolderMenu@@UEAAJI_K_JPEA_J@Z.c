/*
 * XREFs of ?HandleMenuMsg2@CDefFolderMenu@@UEAAJI_K_JPEA_J@Z @ 0x180278010
 * Callers:
 *     ?HandleMenuMsg@CDefFolderMenu@@UEAAJI_K_J@Z @ 0x1802782F0 (-HandleMenuMsg@CDefFolderMenu@@UEAAJI_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     HDXA_FindByCommand @ 0x18027B290 (HDXA_FindByCommand.c)
 */

__int64 __fastcall CDefFolderMenu::HandleMenuMsg2(
        CDefFolderMenu *this,
        unsigned int a2,
        HMENU a3,
        HMENU a4,
        __int64 *a5)
{
  int v5; // esi
  HMENU v6; // r14
  HMENU v7; // r15
  unsigned int v12; // ebp
  __int64 v14; // [rsp+48h] [rbp-60h]

  v5 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v12 = -2147467259;
  switch ( a2 )
  {
    case 0x2Bu:
      v5 = 7;
      goto LABEL_13;
    case 0x2Cu:
      v5 = 6;
LABEL_13:
      v7 = a4;
      v6 = (HMENU)(unsigned int)(*((_DWORD *)this + 38) + *((_DWORD *)this + 40));
      goto LABEL_14;
    case 0x117u:
      if ( !a3 )
        return v12;
      GetMenuItemID(a3, 0);
      v5 = 8;
      v7 = (HMENU)(unsigned int)(*((_DWORD *)this + 38) + *((_DWORD *)this + 40));
      v6 = a3;
LABEL_14:
      if ( (int)HDXA_FindByCommand(*((HDSA *)this + 23)) < 0 )
      {
        v12 = 0;
        if ( v5 )
          return (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, HMENU, HMENU))(**((_QWORD **)this + 13) + 24LL))(
                   *((_QWORD *)this + 13),
                   *((_QWORD *)this + 17),
                   *((_QWORD *)this + 18),
                   *((_QWORD *)this + 14),
                   v5,
                   v6,
                   v7);
      }
      else
      {
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, HMENU, HMENU, __int64 *))(*(_QWORD *)v14 + 56LL))(
                v14,
                a2,
                a3,
                a4,
                a5);
        (*(void (__fastcall **)())(*(_QWORD *)v14 + 16LL))();
      }
      return v12;
    case 0x11Fu:
      return 0LL;
  }
  if ( a2 == 288 && a4 )
  {
    GetMenuItemID(a4, 0);
    goto LABEL_14;
  }
  return v12;
}
