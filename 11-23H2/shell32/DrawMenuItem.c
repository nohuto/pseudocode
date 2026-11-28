/*
 * XREFs of DrawMenuItem @ 0x1802BFE50
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A3EB0 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     Shell_GetImageLists @ 0x180063160 (Shell_GetImageLists.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ImageList_Draw @ 0x18068BADC (ImageList_Draw.c)
 *     ImageList_GetIconSize @ 0x18068BC78 (ImageList_GetIconSize.c)
 */

void __fastcall DrawMenuItem(__int64 a1, const WCHAR *a2, int a3, struct _IMAGELIST *a4, int a5)
{
  __int64 v9; // rdi
  __int64 v10; // r8
  tagRECT *v11; // r12
  COLORREF SysColor; // eax
  COLORREF v13; // eax
  HBRUSH SysColorBrush; // rax
  int v15; // ecx
  COLORREF v16; // eax
  HBRUSH v17; // rax
  int v18; // ebx
  COLORREF v19; // eax
  int v20; // eax
  int v21; // ebx
  __int64 v22; // rcx
  int v23; // edi
  int y; // ebx
  UINT fStyle; // [rsp+30h] [rbp-38h]
  int v26; // [rsp+34h] [rbp-34h] BYREF
  int cy[2]; // [rsp+38h] [rbp-30h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-28h] BYREF
  tagSIZE sz; // [rsp+50h] [rbp-18h] BYREF

  if ( (*(_BYTE *)(a1 + 12) & 3) != 0 )
  {
    v9 = -1LL;
    v10 = -1LL;
    do
      ++v10;
    while ( a2[v10] );
    GetTextExtentPointW(*(HDC *)(a1 + 32), a2, v10, &sz);
    v11 = (tagRECT *)(a1 + 40);
    if ( (*(_BYTE *)(a1 + 16) & 0x41) != 0 )
    {
      SysColor = GetSysColor(13);
      SetBkColor(*(HDC *)(a1 + 32), SysColor);
      v13 = GetSysColor(14);
      SetTextColor(*(HDC *)(a1 + 32), v13);
      SysColorBrush = GetSysColorBrush(13);
      FillRect(*(HDC *)(a1 + 32), (const RECT *)(a1 + 40), SysColorBrush);
      v15 = 17;
    }
    else
    {
      v16 = GetSysColor(7);
      SetTextColor(*(HDC *)(a1 + 32), v16);
      v17 = GetSysColorBrush(4);
      FillRect(*(HDC *)(a1 + 32), (const RECT *)(a1 + 40), v17);
      v15 = 16;
    }
    v18 = 6;
    fStyle = 1;
    if ( (*(_BYTE *)(a1 + 16) & 6) != 0 )
    {
      fStyle = 3;
      v19 = GetSysColor(v15);
      SetTextColor(*(HDC *)(a1 + 32), v19);
    }
    v26 = 0;
    v20 = 0;
    if ( a4 )
    {
      if ( ImageList_GetIconSize(a4, &v26, cy) )
      {
        ImageList_Draw(
          a4,
          (*(_DWORD *)(a1 + 16) >> 3) & 1,
          *(HDC *)(a1 + 32),
          v11->left + 6,
          *(_DWORD *)(a1 + 44) + (*(_DWORD *)(a1 + 52) - *(_DWORD *)(a1 + 44) - cy[0]) / 2,
          fStyle);
        v20 = v26 + 6;
        v26 += 6;
      }
      else
      {
        v20 = v26;
      }
    }
    rc = *v11;
    if ( a3 != -1 || !v20 )
    {
      v21 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(0LL) + 56);
      v20 = v26;
      v18 = v21 + 12;
    }
    rc.left += v18 + v20;
    rc.right -= a5;
    do
      ++v9;
    while ( a2[v9] );
    DrawTextW(*(HDC *)(a1 + 32), a2, v9, &rc, 0x8024u);
    if ( a3 != -1 )
    {
      v23 = v26 + v11->left;
      y = (*(_DWORD *)(a1 + 44) + *(_DWORD *)(a1 + 52) - *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v22) + 60))
        / 2;
      Shell_GetImageLists(0LL, (HIMAGELIST *)cy);
      ImageList_Draw(*(HIMAGELIST *)cy, a3, *(HDC *)(a1 + 32), v23 + 6, y, fStyle);
    }
  }
}
