/*
 * XREFs of _get_printf_count_output
 * Callers:
 *     _woutput_l
 * Callees:
 *     <none>
 */

_BOOL8 get_printf_count_output()
{
  return _enable_percent_n == (_security_cookie | 1);
}
