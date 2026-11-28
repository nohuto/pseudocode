/*
 * XREFs of ?SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z @ 0x180091B68
 * Callers:
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x180091670 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?RefreshSettings@CListViewHost@@UEAAJXZ @ 0x1800BB060 (-RefreshSettings@CListViewHost@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_166854efd9906dccc234b84a4ddae4be___ @ 0x180127938 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_166854efd9906dccc234b84a4ddae4be__.c)
 */

__int64 __fastcall CListViewHost::SetIconsOnlyPerWorkArea(CListViewHost *this, char a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v6; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(v6) = a2;
  v2 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_166854efd9906dccc234b84a4ddae4be___(this);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x107D,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v2,
      (int)&v6);
  return v3;
}
