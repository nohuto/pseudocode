/*
 * XREFs of IppGetExactPrefixPolicy
 * Callers:
 *     IpGetAllPrefixPolicyParameters
 *     IppGetNextPrefixPolicy
 *     IppSetAllPrefixPolicyParametersHelper
 * Callees:
 *     <none>
 */

char *__fastcall IppGetExactPrefixPolicy(__int64 a1)
{
  unsigned int v1; // r8d
  char *v2; // rdx

  v1 = 0;
  if ( !dword_1C021E990 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v2 = (char *)Src + 28 * v1;
    if ( *((_DWORD *)v2 + 4) == *(_DWORD *)(a1 + 16)
      && *((_QWORD *)v2 + 1) == *(_QWORD *)(a1 + 8)
      && *(_QWORD *)v2 == *(_QWORD *)a1 )
    {
      break;
    }
    if ( ++v1 >= dword_1C021E990 )
    {
      return 0LL;
    }
  }
  return (char *)Src + 28 * v1;
}
