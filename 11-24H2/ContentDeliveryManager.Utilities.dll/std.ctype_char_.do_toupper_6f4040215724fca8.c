/*
 * XREFs of ?do_toupper@?$ctype@D@std@@MEBADD@Z
 * Callers:
 *     <none>
 * Callees:
 *     _Toupper
 */

int __fastcall std::ctype<char>::do_toupper(__int64 a1, unsigned __int8 a2)
{
  return Toupper(a2, (const _Ctypevec *)(a1 + 16));
}
