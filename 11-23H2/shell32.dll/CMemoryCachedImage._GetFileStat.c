/*
 * XREFs of ?_GetFileStat@CMemoryCachedImage@@IEBAJPEAUIStream@@_NPEAUtagSTATSTG@@@Z
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMemoryCachedImage::_GetFileStat(
        CMemoryCachedImage *this,
        struct IStream *a2,
        __int64 a3,
        struct tagSTATSTG *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = ((__int64 (__fastcall *)(struct IStream *, struct tagSTATSTG *, __int64))a2->lpVtbl->Stat)(a2, a4, 1LL);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( a4->cbSize.HighPart )
    {
      return (unsigned int)wil::details::in1diag3::Log_HrMsg(
                             retaddr,
                             (void *)0x253,
                             (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                             (const char *)0x80004005LL,
                             (int)"%llu, transcoded=%hs",
                             (const char *)a4->cbSize.QuadPart,
                             "false");
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      591LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v5);
  }
  return v6;
}
