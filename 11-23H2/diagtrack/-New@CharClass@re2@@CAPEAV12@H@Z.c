/*
 * XREFs of ?New@CharClass@re2@@CAPEAV12@H@Z @ 0x1802C71A0
 * Callers:
 *     ?GetCharClass@CharClassBuilder@re2@@QEAAPEAVCharClass@2@XZ @ 0x1802C6D48 (-GetCharClass@CharClassBuilder@re2@@QEAAPEAVCharClass@2@XZ.c)
 *     ?Negate@CharClass@re2@@QEAAPEAV12@XZ @ 0x1802C6F64 (-Negate@CharClass@re2@@QEAAPEAV12@XZ.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x18016B1F4 (--_U@YAPEAX_K@Z.c)
 */

struct re2::CharClass *__fastcall re2::CharClass::New(int a1)
{
  struct re2::CharClass *result; // rax

  result = (struct re2::CharClass *)operator new[](8LL * a1 + 24);
  *((_QWORD *)result + 1) = (char *)result + 24;
  *((_DWORD *)result + 4) = 0;
  *(_BYTE *)result = 0;
  *((_DWORD *)result + 1) = 0;
  return result;
}
