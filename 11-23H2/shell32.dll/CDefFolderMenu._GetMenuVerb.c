/*
 * XREFs of ?_GetMenuVerb@CDefFolderMenu@@AEAAJPEAUHMENU__@@HHHPEAGK@Z
 * Callers:
 *     ?_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z
 * Callees:
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CDefFolderMenu::_GetMenuVerb(
        CDefFolderMenu *this,
        HMENU a2,
        int a3,
        int a4,
        UINT item,
        unsigned __int16 *a6)
{
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-88h] BYREF

  mii.cbSize = 80;
  *a6 = 0;
  memset_0(&mii.fMask, 0, 0x4CuLL);
  mii.fMask = 18;
  if ( !GetMenuItemInfoW(a2, item, 1, &mii) || (int)mii.wID < a3 || (int)mii.wID >= a4 )
  {
    return 2147500037LL;
  }
  if ( (mii.fType & 0x800) != 0 )
  {
    return 1LL;
  }
  return ContextMenu_GetCommandStringVerb(
           (struct IContextMenu *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
           mii.wID - a3,
           (char *)a6,
           64);
}
