/*
 * XREFs of ?GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1801D8D50
 * Callers:
 *     <none>
 * Callees:
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z @ 0x180056F70 (-SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x180056FE4 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1802BD96C (-SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z @ 0x1805E8BFC (-_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z.c)
 */

__int64 __fastcall CNewMenu::GetCommandString(
        HMENU *this,
        const WCHAR *a2,
        unsigned int a3,
        unsigned int *a4,
        char *pszOutBuf,
        UINT cchOutBuf)
{
  char v6; // di
  unsigned int v9; // ebx
  CNewMenu *v10; // rcx
  int v11; // r8d
  struct NEWOBJECTINFO *v12; // rax
  CNewMenu *v14; // rcx
  int v15; // r8d
  struct NEWOBJECTINFO *ItemData; // rax
  char *v17; // r8

  v6 = a3;
  v9 = -2147467263;
  switch ( a3 )
  {
    case 0u:
      goto LABEL_14;
    case 1u:
      goto LABEL_8;
    case 2u:
      return _CmdIDToMap(a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_1806E2C20) == 0LL;
    case 4u:
LABEL_14:
      v9 = SHMapCmdIDToVerb((const CHAR *)a2, a3, (const struct ICIVERBTOIDMAP *)&off_1806E2C20, pszOutBuf, cchOutBuf);
      if ( (v9 & 0x80000000) == 0 )
        return v9;
      if ( (unsigned __int64)a2 >= 0x10000 )
        return v9;
      ItemData = CNewMenu::_GetItemData(v14, this[4], v15, (int)a2 + *((_DWORD *)this + 10));
      if ( !ItemData )
        return v9;
      v17 = (char *)ItemData + 3016;
      if ( (v6 & 4) != 0 )
      {
        return (unsigned int)StringCchCopyW(pszOutBuf, cchOutBuf, v17);
      }
      else
      {
        if ( WideCharToMultiByte(0, 0, (LPCWCH)v17, -1, pszOutBuf, cchOutBuf, 0LL, 0LL) )
          return 0;
        return (unsigned int)ResultFromKnownLastError();
      }
    case 5u:
LABEL_8:
      v9 = SHMapCmdIDToHelpText(
             (unsigned __int64)a2,
             a3,
             g_hinst,
             (const struct ICIVERBTOIDMAP *)&off_1806E2C20,
             pszOutBuf,
             cchOutBuf);
      if ( (v9 & 0x80000000) == 0 )
        return v9;
      if ( (unsigned __int64)a2 >= 0x10000 )
        return v9;
      v12 = CNewMenu::_GetItemData(v10, this[4], v11, (int)a2 + *((_DWORD *)this + 10));
      if ( !v12 || *((_WORD *)v12 + 74) != 64 || (v6 & 4) == 0 )
        return v9;
      return (unsigned int)SHLoadIndirectString((PCWSTR)v12 + 74, (PWSTR)pszOutBuf, cchOutBuf, 0LL);
    case 6u:
      return _CmdIDToMap(a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_1806E2C20) == 0LL;
  }
  return v9;
}
