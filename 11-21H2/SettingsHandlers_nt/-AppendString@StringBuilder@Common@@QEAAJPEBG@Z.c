/*
 * XREFs of ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x18022F478
 * Callers:
 *     ?GetPublicFolderForTheme@ThemeAppModelWrapper@@CAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEAPEAUIStorageFolder@Storage@5@@Z @ 0x180228AEC (-GetPublicFolderForTheme@ThemeAppModelWrapper@@CAJPEAUIAppExtension@StateRepository@Internal@Win.c)
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x18022A2AC (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

unsigned int __fastcall Common::StringBuilder::AppendString(unsigned int **this, const unsigned __int16 *a2)
{
  const unsigned __int16 *v2; // rax
  __int64 v3; // r8
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    v2 = a2;
    v3 = 0x3FFFFFFFLL;
    do
    {
      if ( !*v2 )
        break;
      ++v2;
      --v3;
    }
    while ( v3 );
    v4 = v3 == 0 ? 0x80070057 : 0;
    if ( v3 )
      return Common::StringBuilder::InsertChars(
               (Common::StringBuilder *)this,
               *this[1],
               a2,
               v3 != 0 ? 0x3FFFFFFF - v3 : 0);
  }
  else
  {
    v4 = -2147024809;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x35,
    (__int64)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
    (const char *)v4);
  return v4;
}
