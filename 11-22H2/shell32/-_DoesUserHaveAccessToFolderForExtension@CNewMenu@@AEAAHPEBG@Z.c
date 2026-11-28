/*
 * XREFs of ?_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AEAAHPEBG@Z @ 0x1805E8FC4
 * Callers:
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z @ 0x1805E3BC8 (-BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSi.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1805EA434 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z @ 0x1805E8F00 (-_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z.c)
 */

__int64 __fastcall CNewMenu::_DoesUserHaveAccessToFolderForExtension(LPCITEMIDLIST *this, LPCWSTR pszStr1)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( !StrCmpICW(pszStr1, L"Folder") )
    LOBYTE(v3) = (unsigned int)CNewMenu::_DoesUserHaveAccessToFolder(this, 4u) == 0;
  return v3;
}
