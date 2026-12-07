/*
 * XREFs of ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z
 * Callers:
 *     ?GetPublicFolderForTheme@ThemeAppModelWrapper@@CAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEAPEAUIStorageFolder@Storage@5@@Z
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z
 */

__int64 __fastcall Common::StringBuilder::AppendString(unsigned int **this, const unsigned __int16 *a2)
{
  HRESULT v3; // eax
  const unsigned __int16 *v4; // r11
  unsigned __int32 v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  v3 = StringCchLengthW(a2, 0x3FFFFFFFuLL, &v8);
  v5 = v3;
  if ( v3 >= 0 )
  {
    return Common::StringBuilder::InsertChars((Common::StringBuilder *)this, *this[1], v4, v8);
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    53LL,
    (__int64)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
    (const char *)(unsigned int)v3);
  return v5;
}
