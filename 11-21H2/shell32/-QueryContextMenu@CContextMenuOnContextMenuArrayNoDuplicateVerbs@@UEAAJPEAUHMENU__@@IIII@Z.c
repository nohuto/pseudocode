/*
 * XREFs of ?QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180599660
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A06A0 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x180223028 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     ?IsDefViewPlaceholder@@YA_NPEAUHMENU__@@H@Z @ 0x18059926C (-IsDefViewPlaceholder@@YA_NPEAUHMENU__@@H@Z.c)
 *     ?QueryContextMenu@CContextMenuOnContextMenuArray@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180599490 (-QueryContextMenu@CContextMenuOnContextMenuArray@@UEAAJPEAUHMENU__@@IIII@Z.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArrayNoDuplicateVerbs::QueryContextMenu(
        CContextMenuOnContextMenuArrayNoDuplicateVerbs *this,
        HMENU a2,
        UINT a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  HMENU v7; // rsi
  unsigned int v9; // r12d
  signed int v10; // edi
  int MenuItemCount; // r15d
  unsigned int v12; // edx
  __int64 i; // rax
  __int64 v14; // rsi
  struct _DSA *v15; // rcx
  unsigned int v16; // esi
  int *v17; // rax
  int v18; // r14d
  __int64 v19; // r15
  int *v20; // rcx
  int j; // edi
  const WCHAR *v22; // rax
  int ContextMenu; // [rsp+38h] [rbp-C8h]
  const WCHAR *ItemPtr; // [rsp+40h] [rbp-C0h]
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-B0h] BYREF
  UINT pitem; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v29[86]; // [rsp+A4h] [rbp-5Ch] BYREF

  v7 = a2;
  ContextMenu = CContextMenuOnContextMenuArray::QueryContextMenu(this, a2, a3, a4, a5, a6);
  v9 = ContextMenu;
  if ( ContextMenu >= 0 )
  {
    v10 = 0;
    MenuItemCount = GetMenuItemCount(v7);
    while ( v10 < MenuItemCount )
    {
      memset_0(&mii, 0, sizeof(mii));
      mii.cbSize = 80;
      mii.fMask = 18;
      if ( GetMenuItemInfoW(v7, v10, 1024, &mii)
        && (mii.fType & 0x800) == 0
        && (mii.wID & 0xFFFF0000) == 0
        && mii.wID >= a4
        && !IsDefViewPlaceholder(v7, v10) )
      {
        v12 = mii.wID - a4;
        for ( i = 0LL; ; i = (unsigned int)(i + 1) )
        {
          if ( (unsigned int)i >= *((_DWORD *)this + 14) )
            goto LABEL_17;
          v14 = (unsigned int)i;
          if ( v12 <= *((_DWORD *)this + i + 16) )
            break;
        }
        if ( (_DWORD)i )
          v12 = v12 - *((_DWORD *)this + (unsigned int)(i - 1) + 16) - 1;
        if ( (int)ContextMenu_GetCommandStringVerb(
                    *((struct IContextMenu **)this + (unsigned int)i + 11),
                    v12,
                    (char *)v29,
                    80) < 0
          || (v15 = (struct _DSA *)*((_QWORD *)this + v14 + 27),
              pitem = mii.wID,
              DSA_InsertItem(v15, 0x7FFFFFFF, &pitem) != -1) )
        {
LABEL_17:
          v7 = a2;
          goto LABEL_18;
        }
        return v9;
      }
LABEL_18:
      ++v10;
    }
    v16 = 1;
    if ( *((_DWORD *)this + 14) > 1u )
    {
      do
      {
        v17 = (int *)*((_QWORD *)this + v16 + 27);
        if ( v17 )
        {
          v18 = *v17;
          while ( --v18 >= 0 )
          {
            ItemPtr = (const WCHAR *)DSA_GetItemPtr(*((HDSA *)this + v16 + 27), v18);
            v19 = 0LL;
LABEL_23:
            if ( (unsigned int)v19 < v16 )
            {
              v20 = (int *)*((_QWORD *)this + v19 + 27);
              if ( v20 )
              {
                j = *v20;
                goto LABEL_29;
              }
              for ( j = -1; ; --j )
              {
                if ( j < 0 )
                {
                  v19 = (unsigned int)(v19 + 1);
                  goto LABEL_23;
                }
                v22 = (const WCHAR *)DSA_GetItemPtr(*((HDSA *)this + v19 + 27), j);
                if ( !StrCmpICW(ItemPtr + 2, v22 + 2) )
                  break;
LABEL_29:
                ;
              }
              RemoveMenu(a2, *(_DWORD *)ItemPtr, 0);
            }
          }
        }
        ++v16;
      }
      while ( v16 < *((_DWORD *)this + 14) );
      return (unsigned int)ContextMenu;
    }
  }
  return v9;
}
