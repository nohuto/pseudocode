/*
 * XREFs of ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z
 * Callers:
 *     ?_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z
 *     ?GetCommandString@CCDBurn@@UEAAJ_KIPEAIPEADI@Z
 *     ?GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z
 *     ?GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z
 *     ?GetCommandString@CMergedFldrContextMenu@@UEAAJ_KIPEAIPEADI@Z
 *     ?GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z
 *     ?GetCommandString@CNullSpaceContextMenu@@UEAAJ_KIPEAIPEADI@Z
 *     ?GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z
 *     ?GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall SHMapCmdIDToVerb(
        const WCHAR *a1,
        char a2,
        const struct ICIVERBTOIDMAP *a3,
        char *a4,
        unsigned int a5)
{
  int v6; // ebx
  const struct ICIVERBTOIDMAP *v7; // rax
  int v8; // edi
  char *v9; // r8
  const char *v11; // r8

  v6 = a2 & 4;
  v7 = _CmdIDToMap(a1, v6, a3);
  v8 = 0;
  if ( v6 )
  {
    if ( v7 && *(_QWORD *)v7 )
    {
      v9 = *(char **)v7;
      v8 = 1;
    }
    else
    {
      v9 = (char *)&pszStart;
    }
    StringCchCopyW(a4, a5, v9);
  }
  else
  {
    if ( v7 && *((_QWORD *)v7 + 1) )
    {
      v11 = (const char *)*((_QWORD *)v7 + 1);
      v8 = 1;
    }
    else
    {
      v11 = byte_1807316C6;
    }
    StringCchCopyA(a4, a5, v11);
  }
  return v8 == 0 ? 0x80004005 : 0;
}
