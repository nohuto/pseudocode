/*
 * XREFs of MIDL_user_allocate
 * Callers:
 *     AudioDGGetStreamVpoDescription
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

void *__stdcall MIDL_user_allocate(size_t size)
{
  if ( size <= 0xC800 )
  {
    return operator new[](size, (const struct std::nothrow_t *)&std::nothrow);
  }
  else
  {
    return 0LL;
  }
}
