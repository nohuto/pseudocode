/*
 * XREFs of ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1802BD96C
 * Callers:
 *     ?GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180056F10 (-GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1801D8D50 (-GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z @ 0x1802BBBF0 (-GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x1802BC640 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180410890 (-GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z @ 0x1804A76C0 (-_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z.c)
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x180056FE4 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800D87EC (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 */

__int64 __fastcall SHMapCmdIDToHelpText(
        const WCHAR *a1,
        char a2,
        HINSTANCE a3,
        const struct ICIVERBTOIDMAP *a4,
        WCHAR *lpBuffer,
        int cchBufferMax)
{
  int v7; // esi
  unsigned int v8; // edi
  const struct ICIVERBTOIDMAP *v9; // rax
  WCHAR *v10; // rbx
  UINT v11; // edx
  int StringW; // eax
  __int64 v13; // rdx
  WCHAR v14; // ax
  WCHAR *v15; // rax

  v7 = a2 & 4;
  v8 = -2147467259;
  v9 = _CmdIDToMap(a1, v7, a4);
  v10 = lpBuffer;
  if ( v9 )
  {
    v11 = *((_DWORD *)v9 + 5);
    if ( v11 )
    {
      if ( v7 )
        StringW = LoadStringW(a3, v11, lpBuffer, cchBufferMax);
      else
        StringW = LoadStringA(a3, v11, (LPSTR)lpBuffer, cchBufferMax);
      if ( StringW )
        return 0;
      v8 = -2147024882;
    }
  }
  v13 = (unsigned int)cchBufferMax;
  if ( v7 )
  {
    if ( cchBufferMax )
    {
      if ( (unsigned int)cchBufferMax <= 0x7FFFFFFFuLL )
      {
        do
        {
          if ( !(2147483646LL - (unsigned int)cchBufferMax + v13) )
            break;
          v14 = *(WCHAR *)((char *)v10 + (char *)&pszStart - (char *)lpBuffer);
          if ( !v14 )
            break;
          *v10++ = v14;
          --v13;
        }
        while ( v13 );
        v15 = v10 - 1;
        if ( v13 )
          v15 = v10;
        *v15 = 0;
      }
      else
      {
        *lpBuffer = 0;
      }
    }
  }
  else
  {
    StringCchCopyA((char *)lpBuffer, (unsigned int)cchBufferMax, byte_1807316C6);
  }
  return v8;
}
