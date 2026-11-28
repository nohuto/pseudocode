/*
 * XREFs of ?SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z @ 0x1800B4028
 * Callers:
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800B4060 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?RefreshSettings@CListViewHost@@UEAAJXZ @ 0x1800EA0C0 (-RefreshSettings@CListViewHost@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a66deb49675a613b9bf770d3697e7e72___ @ 0x18011F22C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_a66deb49675a613b9bf770d3697e7e72__.c)
 */

__int64 __fastcall CListViewHost::SetIconsOnlyPerWorkArea(CListViewHost *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a66deb49675a613b9bf770d3697e7e72___(this);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE6D,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v1);
  return v2;
}
