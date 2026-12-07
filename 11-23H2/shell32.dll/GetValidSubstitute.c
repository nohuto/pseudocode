/*
 * XREFs of ?GetValidSubstitute@@YAGPEBG0@Z
 * Callers:
 *     ?CheckCharsAndReplaceIfNecessary@@YAJPEAUIItemNameLimits@@PEAG@Z
 * Callees:
 *     ?IsValidChar@@YAHGPEBG0@Z
 */

__int64 __fastcall GetValidSubstitute(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  int v2; // ebx
  WCHAR *i; // rdi

  v2 = 0;
  for ( i = L"_ ~"; !(unsigned int)IsValidChar(*i, a1, a2); ++i )
  {
    if ( (unsigned int)++v2 >= 3 )
    {
      return 0LL;
    }
  }
  return asc_180794740[v2];
}
