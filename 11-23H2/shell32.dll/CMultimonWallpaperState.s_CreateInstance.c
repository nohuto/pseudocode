/*
 * XREFs of ?s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAUHWND__@@PEAPEAV1@PEA_N@Z
 * Callers:
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMultimonWallpaperState::s_CreateInstance(
        const unsigned __int16 *a1,
        HWND a2,
        struct CMultimonWallpaperState **a3,
        bool *a4)
{
  _QWORD *v7; // rax
  struct CMultimonWallpaperState *v8; // rbx
  unsigned int v9; // ebx
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a4 )
  {
    *a4 = 0;
  }
  v7 = operator new(0x160uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = (struct CMultimonWallpaperState *)v7;
  if ( v7 )
  {
    *v7 = 0LL;
    v7[4] = 0LL;
    CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState::CMultimonSpanLayout *)(v7 + 1));
    *((_QWORD *)v8 + 6) = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  *a3 = v8;
  if ( v8 )
  {
    v10 = CMultimonWallpaperState::Init(v8, a2, a4);
    v9 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2688LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v10);
      if ( *a3 )
      {
        CMultimonWallpaperState::`scalar deleting destructor'(*a3);
      }
      *a3 = 0LL;
    }
  }
  else
  {
    v9 = -2147467259;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2685LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)0x80004005LL);
  }
  return v9;
}
