/*
 * XREFs of ?_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AEAAHPEBG@Z
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z
 * Callees:
 *     ?_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z
 */

__int64 __fastcall CNewMenu::_DoesUserHaveAccessToFolderForExtension(LPCITEMIDLIST *this, LPCWSTR pszStr1)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( !StrCmpICW(pszStr1, L"Folder") )
  {
    LOBYTE(v3) = (unsigned int)CNewMenu::_DoesUserHaveAccessToFolder(this, 4u) == 0;
  }
  return v3;
}
