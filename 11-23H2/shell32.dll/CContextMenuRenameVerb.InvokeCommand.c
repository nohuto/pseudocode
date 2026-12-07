/*
 * XREFs of ?InvokeCommand@CContextMenuRenameVerb@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z
 *     ?InvokeCommand@CContextMenuForwarder@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CContextMenuRenameVerb::InvokeCommand(struct IContextMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int lpVtbl; // ecx
  WCHAR pszStr1[80]; // [rsp+20h] [rbp-B8h] BYREF

  lpVtbl = (int)this[21].lpVtbl;
  if ( lpVtbl )
  {
    if ( a2->lpVerb < (LPCSTR)0x10000 )
    {
      if ( LODWORD(this[17].lpVtbl) == LODWORD(a2->lpVerb) )
      {
        a2->fMask |= lpVtbl;
      }
    }
    else
    {
      GetVerbFromInvokeCommandInfo(this, a2, (char *)pszStr1, 0x50u);
      if ( !StrCmpICW(pszStr1, (LPCWSTR)this[18].lpVtbl) )
      {
        a2->fMask |= LODWORD(this[21].lpVtbl);
      }
    }
  }
  return CContextMenuForwarder::InvokeCommand((CContextMenuForwarder *)this, a2);
}
