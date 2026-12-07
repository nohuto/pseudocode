/*
 * XREFs of ?_FixUpDefaultItem@CFSDropTarget@@AEAAXPEAUHMENU__@@K@Z
 * Callers:
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall CFSDropTarget::_FixUpDefaultItem(CFSDropTarget *this, HMENU a2, unsigned int a3)
{
  __int64 v4; // rsi
  UINT v5; // ebx
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  v4 = a3;
  if ( GetMenuDefaultItem(a2, 0x400u, 0) == -1 )
  {
    if ( (_DWORD)v4 )
    {
      v5 = 0;
      if ( GetMenuItemCount(a2) > 0 )
      {
        while ( 1 )
        {
          memset_0(&mii, 0, sizeof(mii));
          mii.cbSize = 80;
          mii.fMask = 33;
          if ( GetMenuItemInfoW(a2, v5, 1024, &mii) )
          {
            if ( mii.dwItemData == v4 )
            {
              break;
            }
          }
          if ( (int)++v5 >= GetMenuItemCount(a2) )
          {
            return;
          }
        }
        mii.fState |= 0x1000u;
        SetMenuItemInfoW(a2, v5, 1024, &mii);
      }
    }
  }
}
