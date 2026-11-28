/*
 * XREFs of ?_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z @ 0x1802BFAF4
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18009C660 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DFMtoDCMIDM@@YAJIPEAI@Z @ 0x1802BB4F0 (-DFMtoDCMIDM@@YAJIPEAI@Z.c)
 *     ?_GetMenuVerb@CDefFolderMenu@@AEAAJPEAUHMENU__@@HHHPEAGK@Z @ 0x1802BEFB8 (-_GetMenuVerb@CDefFolderMenu@@AEAAJPEAUHMENU__@@HHHPEAGK@Z.c)
 */

void __fastcall CDefFolderMenu::_SetMenuDefault(CDefFolderMenu *this, HMENU a2, int a3, int a4)
{
  __int64 v5; // rcx
  UINT v9; // edi
  int MenuItemCount; // r14d
  unsigned int v11; // [rsp+40h] [rbp-99h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-91h] BYREF
  int v13; // [rsp+50h] [rbp-89h] BYREF
  unsigned int v14[2]; // [rsp+58h] [rbp-81h] BYREF
  _BYTE v15[16]; // [rsp+60h] [rbp-79h] BYREF
  WCHAR pszStr1[64]; // [rsp+70h] [rbp-69h] BYREF

  v5 = *((_QWORD *)this + 15);
  *(_QWORD *)v14 = 0LL;
  if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int, _QWORD, unsigned int *))(*(_QWORD *)v5 + 24LL))(
         v5,
         *((_QWORD *)this + 19),
         *((_QWORD *)this + 20),
         *((_QWORD *)this + 16),
         14,
         0LL,
         v14) >= 0
    && (int)DFMtoDCMIDM(v14[0], &v11) >= 0 )
  {
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 1),
           &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
           &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
           &ppvOut) < 0 )
    {
      SetMenuDefaultItem(a2, a3 + v11, 0);
    }
    else
    {
      if ( (*(int (__fastcall **)(void *, int *, _BYTE *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v13, v15) >= 0 )
        SetMenuDefaultItem(a2, v11 + v13, 0);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  if ( GetMenuDefaultItem(a2, 0x400u, 0) == -1 && (*((_DWORD *)this + 326) & 0x2000) == 0 )
  {
    v9 = 0;
    MenuItemCount = GetMenuItemCount(a2);
    if ( MenuItemCount > 0 )
    {
      while ( (unsigned int)CDefFolderMenu::_GetMenuVerb(this, a2, a3, a4, v9, pszStr1)
           || !pszStr1[0]
           || StrCmpICW(pszStr1, L"openas") )
      {
        if ( (int)++v9 >= MenuItemCount )
          goto LABEL_17;
      }
      SetMenuDefaultItem(a2, v9, 0x400u);
    }
LABEL_17:
    if ( v9 == MenuItemCount && GetMenuItemID(a2, 0) >= *((_DWORD *)this + 44) )
      SetMenuDefaultItem(a2, 0, 0x400u);
  }
}
