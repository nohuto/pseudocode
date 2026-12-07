/*
 * XREFs of ?what@future_error@std@@UEBAPEBDXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Future_error_map@std@@YAPEBDH@Z
 */

const char *__fastcall std::future_error::what(std::future_error *this)
{
  return std::_Future_error_map(*((_DWORD *)this + 6));
}
