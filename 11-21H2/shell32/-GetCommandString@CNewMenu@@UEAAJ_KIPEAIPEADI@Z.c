/*
 * XREFs of ?GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18004FCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z @ 0x18004FDB4 (-SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x18004FE28 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     ?_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z @ 0x18004FEA4 (-_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z @ 0x18023023C (-SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z.c)
 */

__int64 __fastcall CNewMenu::GetCommandString(
        HMENU *this,
        const CHAR *a2,
        unsigned int a3,
        unsigned int *a4,
        char *lpMultiByteStr,
        UINT cchOutBuf)
{
  char v6; // di
  int v9; // ebx
  CNewMenu *v10; // rcx
  int v11; // r8d
  struct NEWOBJECTINFO *ItemData; // rax
  const unsigned __int16 *v13; // r8
  CNewMenu *v15; // rcx
  int v16; // r8d
  struct NEWOBJECTINFO *v17; // rax

  v6 = a3;
  v9 = -2147467263;
  if ( !a3 )
  {
LABEL_2:
    v9 = SHMapCmdIDToVerb(
           (unsigned __int64)a2,
           a3,
           (const struct ICIVERBTOIDMAP *)&off_180623860,
           lpMultiByteStr,
           cchOutBuf);
    if ( v9 < 0 && (unsigned __int64)a2 < 0x10000 )
    {
      ItemData = CNewMenu::_GetItemData(v10, this[4], v11, (int)a2 + *((_DWORD *)this + 10));
      if ( ItemData )
      {
        v13 = (const unsigned __int16 *)((char *)ItemData + 3016);
        if ( (v6 & 4) != 0 )
        {
          return (unsigned int)StringCchCopyW((unsigned __int16 *)lpMultiByteStr, cchOutBuf, v13);
        }
        else
        {
          if ( WideCharToMultiByte(0, 0, v13, -1, lpMultiByteStr, cchOutBuf, 0LL, 0LL) )
            return 0;
          return (unsigned int)ResultFromKnownLastError();
        }
      }
    }
    return (unsigned int)v9;
  }
  if ( a3 != 1 )
  {
    if ( a3 == 2 )
      return _CmdIDToMap(a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_180623860) == 0LL;
    if ( a3 == 4 )
      goto LABEL_2;
    if ( a3 != 5 )
    {
      if ( a3 != 6 )
        return (unsigned int)v9;
      return _CmdIDToMap(a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_180623860) == 0LL;
    }
  }
  v9 = SHMapCmdIDToHelpText(
         (unsigned __int64)a2,
         a3,
         g_hinst,
         (const struct ICIVERBTOIDMAP *)&off_180623860,
         lpMultiByteStr,
         cchOutBuf);
  if ( v9 < 0 && (unsigned __int64)a2 < 0x10000 )
  {
    v17 = CNewMenu::_GetItemData(v15, this[4], v16, (int)a2 + *((_DWORD *)this + 10));
    if ( v17 )
    {
      if ( *((_WORD *)v17 + 74) == 64 && (v6 & 4) != 0 )
        return (unsigned int)SHLoadIndirectString((PCWSTR)v17 + 74, (PWSTR)lpMultiByteStr, cchOutBuf, 0LL);
    }
  }
  return (unsigned int)v9;
}
