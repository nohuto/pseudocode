/*
 * XREFs of ?InvokeCommand@CResultsMenuWrap@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z
 *     ?InvokeCommand@CContextMenuForwarder@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     __security_check_cookie
 *     SHCreateLinksEx
 */

__int64 __fastcall CResultsMenuWrap::InvokeCommand(CResultsMenuWrap *this, struct _CMINVOKECOMMANDINFO *a2)
{
  WCHAR pszStr1[64]; // [rsp+40h] [rbp-98h] BYREF

  if ( (int)GetVerbFromInvokeCommandInfo(*((struct IContextMenu **)this + 10), a2, (char *)pszStr1, 0x40u) < 0
    || StrCmpICW(pszStr1, L"link") )
  {
    return CContextMenuForwarder::InvokeCommand(this, a2);
  }
  else
  {
    return SHCreateLinksEx(a2->hwnd, 0LL, 0LL, *((struct IDataObject **)this + 17), 7, 0LL, 0);
  }
}
