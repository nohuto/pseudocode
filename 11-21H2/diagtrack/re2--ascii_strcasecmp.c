/*
 * XREFs of re2::ascii_strcasecmp @ 0x180289764
 * Callers:
 *     ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1802889CC (-Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::ascii_strcasecmp(unsigned __int8 *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rbx
  __int64 v4; // r10
  unsigned __int8 *i; // r9
  unsigned __int8 v6; // r8
  int v7; // r11d
  unsigned __int8 v8; // dl

  v3 = (unsigned __int64)&a1[a3];
  v4 = a2 - (_QWORD)a1;
  for ( i = a1; (unsigned __int64)i < v3; ++i )
  {
    v6 = i[v4];
    v7 = *i;
    v8 = v6 + 32;
    if ( (unsigned __int8)(v6 - 65) > 0x19u )
      v8 = i[v4];
    if ( (_BYTE)v7 != v8 )
      return v7 - (unsigned int)v8;
  }
  return 0LL;
}
