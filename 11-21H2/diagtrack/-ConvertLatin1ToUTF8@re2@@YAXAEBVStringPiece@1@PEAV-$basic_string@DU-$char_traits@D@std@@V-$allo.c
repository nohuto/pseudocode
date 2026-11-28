/*
 * XREFs of ?ConvertLatin1ToUTF8@re2@@YAXAEBVStringPiece@1@PEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180290064
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x180290DFC (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800C2E68 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?runetochar@re2@@YAHPEADPEBH@Z @ 0x180306C50 (-runetochar@re2@@YAHPEADPEBH@Z.c)
 */

_QWORD *__fastcall re2::ConvertLatin1ToUTF8(_QWORD *a1, _QWORD *a2, const int *a3)
{
  _QWORD *result; // rax
  unsigned __int64 v6; // rdi
  int v7; // eax
  int v8; // [rsp+30h] [rbp+8h] BYREF
  char v9; // [rsp+38h] [rbp+10h] BYREF

  result = a2;
  if ( a2[3] >= 0x10uLL )
    result = (_QWORD *)*a2;
  v6 = 0LL;
  a2[2] = 0LL;
  for ( *(_BYTE *)result = 0; v6 < a1[1]; ++v6 )
  {
    v8 = *(unsigned __int8 *)(*a1 + v6);
    v7 = re2::runetochar((re2 *)&v9, (char *)&v8, a3);
    result = std::string::append(a2, &v9, v7);
  }
  return result;
}
