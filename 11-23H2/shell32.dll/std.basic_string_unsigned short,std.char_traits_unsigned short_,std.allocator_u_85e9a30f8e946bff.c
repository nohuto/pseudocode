/*
 * XREFs of ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 * Callers:
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z
 *     ?GetSpotlightIconDynamicText@@YA?AUhstring@winrt@@AEAU?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@2@@Z
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::wstring::substr(_QWORD *a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax

  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  v5 = a1[2];
  if ( v5 < a3 )
  {
    v5 = std::_Xout_of_range((__int64)"invalid string position");
    __debugbreak();
  }
  v6 = v5 - a3;
  if ( v6 < a4 )
  {
    a4 = v6;
  }
  if ( a1[3] >= 8uLL )
  {
    a1 = (_QWORD *)*a1;
  }
  std::wstring::assign((char *)a2, (char *)a1 + 2 * a3, a4);
  return a2;
}
