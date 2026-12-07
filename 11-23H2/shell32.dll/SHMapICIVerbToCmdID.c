/*
 * XREFs of ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z
 * Callers:
 *     ?_GetHandlerInfoFromPartialSelection@CDefFolderMenu@@AEAAXPEAU_CMINVOKECOMMANDINFO@@PEAW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAU_GUID@@@Z
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z
 *     ?InvokeCommand@CCDBurn@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?InvokeCommand@CContextMenuExtensionImpl@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?InvokeCommand@CCopyAsPathMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?InvokeCommand@CMergedFldrContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?InvokeCommand@COpenFileLocationMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z
 */

__int64 __fastcall SHMapICIVerbToCmdID(
        struct _CMINVOKECOMMANDINFO *a1,
        const struct ICIVERBTOIDMAP *a2,
        unsigned int *a3)
{
  const WCHAR *lpVerb; // rax
  unsigned int v6; // ebx
  const WCHAR *hwnd; // rcx
  int v8; // edx

  lpVerb = (const WCHAR *)a1->lpVerb;
  v6 = -2147467259;
  if ( (unsigned __int64)lpVerb < 0x10000 )
  {
    LODWORD(lpVerb) = (unsigned __int16)lpVerb;
    goto LABEL_11;
  }
  if ( a1->cbSize >= 0x60 && (a1->fMask & 0x4000) != 0 && (hwnd = (const WCHAR *)a1[1].hwnd) != 0LL )
  {
    v8 = 1;
  }
  else
  {
    v8 = 0;
    hwnd = lpVerb;
  }
  lpVerb = (const WCHAR *)_CmdIDToMap(hwnd, v8, a2);
  if ( lpVerb )
  {
    LODWORD(lpVerb) = *((_DWORD *)lpVerb + 4);
LABEL_11:
    v6 = 0;
    *a3 = (unsigned int)lpVerb;
  }
  return v6;
}
