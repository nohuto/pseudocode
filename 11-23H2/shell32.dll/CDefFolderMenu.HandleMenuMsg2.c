/*
 * XREFs of ?HandleMenuMsg2@CDefFolderMenu@@UEAAJI_K_JPEA_J@Z
 * Callers:
 *     ?HandleMenuMsg@CDefFolderMenu@@UEAAJI_K_J@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     HDXA_FindByCommand
 */

__int64 __fastcall CDefFolderMenu::HandleMenuMsg2(
        CDefFolderMenu *this,
        unsigned int a2,
        HMENU a3,
        HMENU a4,
        __int64 *a5)
{
  int v5; // ebp
  HMENU v6; // r14
  HMENU v7; // r15
  unsigned int v12; // edi
  UINT v13; // edx
  UINT MenuItemID; // eax
  __int64 v16; // [rsp+48h] [rbp-60h] BYREF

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
      v13 = *((_DWORD *)a4 + 2);
      goto LABEL_14;
    case 0x117u:
      if ( !a3 )
      {
        return v12;
      }
      MenuItemID = GetMenuItemID(a3, 0);
      v5 = 8;
      v7 = (HMENU)(unsigned int)(*((_DWORD *)this + 38) + *((_DWORD *)this + 40));
      v13 = MenuItemID;
      v6 = a3;
LABEL_14:
      v12 = 0;
      if ( (int)HDXA_FindByCommand(
                  *((HDSA *)this + 23),
                  v13 - (*((_DWORD *)this + 38) + *((_DWORD *)this + 41)),
                  (__int64)&GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719,
                  &v16) < 0 )
      {
        if ( v5 )
        {
          return (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, HMENU, HMENU))(**((_QWORD **)this + 13) + 24LL))(
                   *((_QWORD *)this + 13),
                   *((_QWORD *)this + 17),
                   *((_QWORD *)this + 18),
                   *((_QWORD *)this + 14),
                   v5,
                   v6,
                   v7);
        }
      }
      else
      {
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, HMENU, HMENU, __int64 *))(*(_QWORD *)v16 + 56LL))(
                v16,
                a2,
                a3,
                a4,
                a5);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      return v12;
    case 0x11Fu:
      return 0LL;
  }
  if ( a2 == 288 && a4 )
  {
    v13 = GetMenuItemID(a4, 0);
    goto LABEL_14;
  }
  return v12;
}
