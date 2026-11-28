/*
 * XREFs of ??$CoCreateInstance@VDesktopWallpaper@@UIDesktopWallpaper@@Uerr_exception_policy@wil@@@wil@@YA?AV?$com_ptr_t@UIDesktopWallpaper@@Uerr_exception_policy@wil@@@0@K@Z @ 0x180102EF4
 * Callers:
 *     ?AreStickersOnCurrentWallpaper@@YA_NXZ @ 0x180107844 (-AreStickersOnCurrentWallpaper@@YA_NXZ.c)
 *     ?AreStickersPresentlyEnabled@@YA_NXZ @ 0x180107B84 (-AreStickersPresentlyEnabled@@YA_NXZ.c)
 *     ?RemoveStickersFromCurrentWallpaper@@YAXXZ @ 0x18010E21C (-RemoveStickersFromCurrentWallpaper@@YAXXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
LPVOID *__fastcall wil::CoCreateInstance<DesktopWallpaper,IDesktopWallpaper,wil::err_exception_policy>(LPVOID *a1)
{
  HRESULT Instance; // eax
  int v4; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a1 = 0LL;
  Instance = CoCreateInstance(
               &GUID_c2cf3110_460e_4fc1_b9d0_8a1c0c9cc4bd,
               0LL,
               4u,
               &GUID_b92b56a9_8b55_4e14_9a89_0199bbb6f93b,
               a1);
  if ( Instance < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      6165LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)(unsigned int)Instance,
      v4);
  return a1;
}
