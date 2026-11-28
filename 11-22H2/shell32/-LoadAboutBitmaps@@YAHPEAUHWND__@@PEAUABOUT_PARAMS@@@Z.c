/*
 * XREFs of ?LoadAboutBitmaps@@YAHPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x1803A7194
 * Callers:
 *     ?_ApplyLayout@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x1803A7504 (-_ApplyLayout@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 * Callees:
 *     ?FreeAboutBitmaps@@YAXPEAUABOUT_PARAMS@@@Z @ 0x1803A07B4 (-FreeAboutBitmaps@@YAXPEAUABOUT_PARAMS@@@Z.c)
 *     ?GetBitmapSize@@YAJPEAUHBITMAP__@@PEAUtagSIZE@@@Z @ 0x1803A07E4 (-GetBitmapSize@@YAJPEAUHBITMAP__@@PEAUtagSIZE@@@Z.c)
 *     ?_UpdateLineVisibility@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x1803AE38C (-_UpdateLineVisibility@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 */

__int64 __fastcall LoadAboutBitmaps(HWND hDlg, struct ABOUT_PARAMS *a2)
{
  unsigned int v2; // ebx
  HBITMAP Image; // rbp
  int *v6; // r14
  UINT DpiForSystem; // eax
  int v8; // edx
  int v9; // ebp
  int v10; // eax
  int v11; // edx
  int v12; // ecx

  v2 = 0;
  Image = (HBITMAP)BrandingLoadImage(L"Basebrd", 121LL, 0LL, 0LL, 0, 0);
  if ( Image )
  {
    FreeAboutBitmaps(a2);
    v6 = (int *)((char *)a2 + 40);
    *((_QWORD *)a2 + 4) = Image;
    GetBitmapSize(Image, (struct tagSIZE *)a2 + 5);
    DpiForSystem = GetDpiForSystem();
    v8 = *((_DWORD *)a2 + 6);
    v9 = DpiForSystem;
    if ( DpiForSystem == v8 || !DpiForSystem )
    {
      *((_QWORD *)a2 + 6) = *(_QWORD *)v6;
    }
    else
    {
      v10 = MulDiv(*v6, v8, DpiForSystem);
      v11 = *((_DWORD *)a2 + 6);
      v12 = *((_DWORD *)a2 + 11);
      *((_DWORD *)a2 + 12) = v10;
      *((_DWORD *)a2 + 13) = MulDiv(v12, v11, v9);
    }
    _UpdateLineVisibility(hDlg, a2);
  }
  LOBYTE(v2) = *((_QWORD *)a2 + 4) != 0LL;
  return v2;
}
