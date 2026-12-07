/*
 * XREFs of strnlen
 * Callers:
 *     _strlwr_s
 *     _strupr_s
 * Callees:
 *     <none>
 */

size_t __cdecl strnlen(const char *String, size_t MaxCount)
{
  size_t result; // rax

  for ( result = 0LL; result < MaxCount; ++String )
  {
    if ( !*String )
    {
      break;
    }
    ++result;
  }
  return result;
}
