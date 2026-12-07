/*
 * XREFs of ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z
 * Callers:
 *     ?_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG_N@Z
 *     ?_HasEntries@CMultimonWallpaperState@@QEAA_NW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG@Z
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z
 *     ?IsStarving@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NH@Z
 *     __security_check_cookie
 */

char __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::ConsiderEntry(
        __int64 a1,
        int a2,
        const unsigned __int16 *a3,
        int a4,
        char a5)
{
  char IsStarving; // bl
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
        {
LABEL_14:
          IsStarving = 1;
        }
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
      {
        return 0;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3062LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)Path);
    }
  }
  return IsStarving;
}
