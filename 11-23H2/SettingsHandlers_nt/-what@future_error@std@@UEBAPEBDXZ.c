/*
 * XREFs of ?what@future_error@std@@UEBAPEBDXZ @ 0x18015E160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const char *__fastcall std::future_error::what(std::future_error *this)
{
  return std::_Future_error_map(*((_DWORD *)this + 6));
}
