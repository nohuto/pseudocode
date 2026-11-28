/*
 * XREFs of ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z @ 0x180603898
 * Callers:
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x1806049A4 (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 *     ?_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG_N@Z @ 0x1806073D4 (-_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@P.c)
 *     ?_HasEntries@CMultimonWallpaperState@@QEAA_NW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG@Z @ 0x1806077B8 (-_HasEntries@CMultimonWallpaperState@@QEAA_NW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG@.c)
 * Callees:
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x1800BD3A8 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x1801D9E50 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?IsStarving@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NH@Z @ 0x180604E94 (-IsStarving@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NH@Z.c)
 */

bool __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::ConsiderEntry(
        __int64 a1,
        int a2,
        const unsigned __int16 *a3,
        int a4,
        char a5)
{
  bool IsStarving; // bl
  int v9; // edx
  int v10; // edx
  int Path; // eax
  unsigned __int16 v13[264]; // [rsp+20h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  IsStarving = 0;
  if ( a2 )
  {
    v9 = a2 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 == 1 && (!*(_QWORD *)(a1 + 1488) || *(_WORD *)(a1 + 40) && !*(_BYTE *)(a1 + 572)) )
LABEL_14:
          IsStarving = 1;
      }
      else
      {
        IsStarving = *(_QWORD *)(a1 + 1488) != 0LL;
      }
    }
    else
    {
      IsStarving = CMultimonWallpaperState::CMultimonWallpaperEntry::IsStarving(
                     (CMultimonWallpaperState::CMultimonWallpaperEntry *)a1,
                     a4);
    }
  }
  else if ( *(_QWORD *)(a1 + 1488) && (!*(_WORD *)(a1 + 40) || *(_BYTE *)(a1 + 572)) )
  {
    goto LABEL_14;
  }
  if ( !a5 && IsStarving && a4 > 1 )
  {
    Path = CTranscodedImage::GetPath((const WCHAR *)a1, (char *)v13, 0x104u);
    if ( Path >= 0 )
    {
      if ( v13[0] && CMemoryCachedImage::IsSameFile(v13, a3) )
        return 0;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xBF6,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)Path);
    }
  }
  return IsStarving;
}
