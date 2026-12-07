/*
 * XREFs of ?SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z
 * Callers:
 *     ?RefreshSettings@CListViewHost@@UEAAJXZ
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_de77f4e0a2ccdebc8401cba44918ca04___
 */

__int64 __fastcall CListViewHost::SetIconsOnlyPerWorkArea(CListViewHost *this, char a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v7; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(v7) = a2;
  *(_QWORD *)v5 = &v7;
  v2 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_de77f4e0a2ccdebc8401cba44918ca04___(
         this,
         (unsigned __int8 **)v5);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4168LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v2);
  }
  return v3;
}
