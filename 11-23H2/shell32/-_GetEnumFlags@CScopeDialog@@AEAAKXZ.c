/*
 * XREFs of ?_GetEnumFlags@CScopeDialog@@AEAAKXZ @ 0x18028F494
 * Callers:
 *     ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x18028FA84 (-_InitTree@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     SHGetSetSettings @ 0x1800AAC40 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CScopeDialog::_GetEnumFlags(CScopeDialog *this)
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v2; // [rsp+20h] [rbp-38h] BYREF

  memset(&v2, 0, sizeof(v2));
  SHGetSetSettings(&v2, 1u, 0);
  return (unsigned __int8)(*(_BYTE *)&v2 & 1) << 7;
}
