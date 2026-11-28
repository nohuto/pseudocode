/*
 * XREFs of ?Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z @ 0x18038D11C
 * Callers:
 *     SHFind_InitMenuPopup @ 0x18038DB70 (SHFind_InitMenuPopup.c)
 * Callees:
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x1801B3B28 (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ?_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z @ 0x18038D4B0 (-_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z.c)
 *     ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z @ 0x18038D8E0 (-_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z.c)
 */

bool __fastcall CFindExtensionsMenu::Initialize(CFindExtensionsMenu *this, HMENU a2, UINT a3, UINT a4)
{
  HKEY v8; // rax
  HKEY hKey; // rdi
  unsigned int v10; // eax
  UINT idCmdLast; // r9d
  _QCMINFO v13; // [rsp+30h] [rbp-28h] BYREF

  LODWORD(v8) = SHGetShellKeyEx((LPCWSTR)2);
  hKey = v8;
  if ( v8 )
  {
    InsertMenuW(a2, 0, 0xC00u, 0xFFFFFFFFuLL, 0LL);
    v13.indexMenu = 0;
    v13.hmenu = a2;
    v13.pIdMap = 0LL;
    v13.idCmdFirst = a3;
    v13.idCmdLast = a4;
    v10 = CFindExtensionsMenu::_AddVerbs(this, hKey, &v13);
    idCmdLast = v13.idCmdLast;
    *((_DWORD *)this + 6) = v10 - a3;
    CFindExtensionsMenu::_AddStatic(this, a2, v10, idCmdLast, hKey);
    _SHPrettyMenu(a2);
    RegCloseKey(hKey);
  }
  return GetMenuItemCount(a2) != 0;
}
