/*
 * XREFs of ?do_narrow@?$ctype@G@std@@MEBADGD@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Donarrow@?$ctype@_W@std@@IEBAD_WD@Z
 */

// attributes: thunk
char __fastcall std::ctype<unsigned short>::do_narrow(__int64 a1, wchar_t a2, char a3)
{
  return std::ctype<wchar_t>::_Donarrow(a1, a2, a3);
}
