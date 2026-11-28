/*
 * XREFs of ?InvokeCommand@CResultsMenuWrap@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180438290
 * Callers:
 *     <none>
 * Callees:
 *     ?GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z @ 0x180039D2C (-GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     SHCreateLinksEx @ 0x180276250 (SHCreateLinksEx.c)
 *     ?InvokeCommand@CContextMenuForwarder@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180438260 (-InvokeCommand@CContextMenuForwarder@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 */

__int64 __fastcall CResultsMenuWrap::InvokeCommand(CResultsMenuWrap *this, struct _CMINVOKECOMMANDINFO *a2)
{
  WCHAR pszStr1[64]; // [rsp+40h] [rbp-98h] BYREF

  if ( (int)GetVerbFromInvokeCommandInfo(*((struct IContextMenu **)this + 10), a2, pszStr1, 0x40u) < 0
    || StrCmpICW(pszStr1, L"link") )
  {
    return CContextMenuForwarder::InvokeCommand(this, a2);
  }
  else
  {
    return SHCreateLinksEx(a2->hwnd, 0LL, 0LL, *((struct IDataObject **)this + 17), 7u, 0LL, 0);
  }
}
