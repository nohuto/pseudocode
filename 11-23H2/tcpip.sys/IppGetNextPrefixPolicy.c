/*
 * XREFs of IppGetNextPrefixPolicy
 * Callers:
 *     IpGetAllPrefixPolicyParameters
 * Callees:
 *     IppGetExactPrefixPolicy
 */

char *__fastcall IppGetNextPrefixPolicy(__int64 a1)
{
  char *ExactPrefixPolicy; // rax
  unsigned int v2; // ecx

  ExactPrefixPolicy = IppGetExactPrefixPolicy(a1);
  if ( !ExactPrefixPolicy )
  {
    return 0LL;
  }
  v2 = ((int)ExactPrefixPolicy - (int)Src) / 0x1Cu + 1;
  if ( v2 == dword_1C021E990 )
  {
    return 0LL;
  }
  else
  {
    return (char *)Src + 28 * v2;
  }
}
