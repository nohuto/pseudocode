/*
 * XREFs of ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z @ 0x180056F70
 * Callers:
 *     ?GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180056F10 (-GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z @ 0x1801B3582 (-_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z.c)
 *     ?GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z @ 0x1801C9840 (-GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1801D8D50 (-GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CCDBurn@@UEAAJ_KIPEAIPEADI@Z @ 0x18025E620 (-GetCommandString@CCDBurn@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z @ 0x1802BBBF0 (-GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x1802BC640 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180410890 (-GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CMergedFldrContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180454CC0 (-GetCommandString@CMergedFldrContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CNullSpaceContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180524FB0 (-GetCommandString@CNullSpaceContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x180056FE4 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800D87EC (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 */

__int64 __fastcall SHMapCmdIDToVerb(
        const CHAR *a1,
        char a2,
        const struct ICIVERBTOIDMAP *a3,
        char *a4,
        unsigned int a5)
{
  int v6; // ebx
  const struct ICIVERBTOIDMAP *v7; // rax
  int v8; // edi
  const unsigned __int16 *v9; // r8
  const char *v11; // r8

  v6 = a2 & 4;
  v7 = _CmdIDToMap(a1, v6, a3);
  v8 = 0;
  if ( v6 )
  {
    if ( v7 && *(_QWORD *)v7 )
    {
      v9 = *(const unsigned __int16 **)v7;
      v8 = 1;
    }
    else
    {
      v9 = &pszStart;
    }
    StringCchCopyW((unsigned __int16 *)a4, a5, v9);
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
