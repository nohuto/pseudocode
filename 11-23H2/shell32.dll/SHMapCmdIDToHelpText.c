/*
 * XREFs of ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z
 * Callers:
 *     ?_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z
 *     ?GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z
 *     ?GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z
 *     ?GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z
 *     ?GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z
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
      {
        StringW = LoadStringW(a3, v11, lpBuffer, cchBufferMax);
      }
      else
      {
        StringW = LoadStringA(a3, v11, (LPSTR)lpBuffer, cchBufferMax);
      }
      if ( StringW )
      {
        return 0;
      }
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
          {
            break;
          }
          v14 = *(WCHAR *)((char *)v10 + (char *)&pszStart - (char *)lpBuffer);
          if ( !v14 )
          {
            break;
          }
          *v10++ = v14;
          --v13;
        }
        while ( v13 );
        v15 = v10 - 1;
        if ( v13 )
        {
          v15 = v10;
        }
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
