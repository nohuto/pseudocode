/*
 * XREFs of MeasureMenuItem @ 0x18027B510
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180063744 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?MeasureMenuItemText@@YAHPEBGPEAUtagSIZE@@@Z @ 0x18059933C (-MeasureMenuItemText@@YAHPEBGPEAUtagSIZE@@@Z.c)
 *     ImageList_GetIconSize @ 0x1805DED0C (ImageList_GetIconSize.c)
 */

__int64 __fastcall MeasureMenuItem(__int64 a1, const WCHAR *a2, int a3, struct _IMAGELIST *a4)
{
  __int64 v7; // rbx
  __int64 v8; // rcx
  int v9; // ecx
  LONG v10; // eax
  __int64 v11; // rcx
  int v12; // ecx
  int v14; // [rsp+20h] [rbp-38h] BYREF
  tagSIZE sz; // [rsp+28h] [rbp-30h] BYREF
  int cy; // [rsp+30h] [rbp-28h] BYREF

  v7 = 0LL;
  if ( (unsigned int)MeasureMenuItemText(a2, &sz) )
  {
    v14 = 0;
    if ( a4 && ImageList_GetIconSize(a4, &v14, &cy) )
      v14 += 6;
    v9 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v8) + 60);
    v10 = sz.cy;
    v11 = (unsigned int)(v9 + 3);
    if ( (int)v11 > sz.cy )
      v10 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v11) + 60) + 3;
    *(_DWORD *)(a1 + 16) = v10;
    if ( a3 )
      LODWORD(v7) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v11) + 56);
    v12 = v7 + sz.cx;
    v7 = 1LL;
    *(_DWORD *)(a1 + 12) = v14 + 12 + v12;
  }
  return v7;
}
