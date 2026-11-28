/*
 * XREFs of ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z @ 0x18055EA18
 * Callers:
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x1805602BC (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 *     ?_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG_N@Z @ 0x180562DC8 (-_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@P.c)
 *     ?_HasEntries@CMultimonWallpaperState@@QEAA_NW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG@Z @ 0x180562ED4 (-_HasEntries@CMultimonWallpaperState@@QEAA_NW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG@.c)
 * Callees:
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x1800357F0 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x1800BCA44 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?IsStarving@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NH@Z @ 0x180560A24 (-IsStarving@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NH@Z.c)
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
        if ( v10 == 1 && (!*(_QWORD *)(a1 + 1480) || *(_WORD *)(a1 + 40) && !*(_BYTE *)(a1 + 584)) )
LABEL_14:
          IsStarving = 1;
      }
      else
      {
        IsStarving = *(_QWORD *)(a1 + 1480) != 0LL;
      }
    }
    else
    {
      IsStarving = CMultimonWallpaperState::CMultimonWallpaperEntry::IsStarving(
                     (CMultimonWallpaperState::CMultimonWallpaperEntry *)a1,
                     a4);
    }
  }
  else if ( *(_QWORD *)(a1 + 1480) && (!*(_WORD *)(a1 + 40) || *(_BYTE *)(a1 + 584)) )
  {
    goto LABEL_14;
  }
  if ( !a5 && IsStarving && a4 > 1 )
  {
    Path = CTranscodedImage::GetPath((CTranscodedImage *)a1, v13, 0x104u);
    if ( Path >= 0 )
    {
      if ( v13[0] && CMemoryCachedImage::IsSameFile(v13, a3) )
        return 0;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x94E,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)Path);
    }
  }
  return IsStarving;
}
