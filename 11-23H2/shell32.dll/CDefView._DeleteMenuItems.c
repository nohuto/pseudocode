/*
 * XREFs of ?_DeleteMenuItems@CDefView@@AEAAHPEAUHMENU__@@KK@Z
 * Callers:
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CDefView::_DeleteMenuItems(CDefView *this, HMENU a2, __int64 a3, int a4)
{
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  do
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.wID = -1;
    mii.cbSize = 80;
    mii.fMask = 18;
    if ( !GetMenuItemInfoW(a2, 0, 1024, &mii) )
    {
      break;
    }
  }
  while ( mii.wID != a4 && DeleteMenu(a2, 0, 0x400u) );
  return 0LL;
}
