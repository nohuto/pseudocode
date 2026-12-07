/*
 * XREFs of EnumerateEndpointInAssignment
 * Callers:
 *     EnumerateAndReferenceEndpointInAssignment
 * Callees:
 *     QueryPortEndpointLocalAddress
 */

__int64 *__fastcall EnumerateEndpointInAssignment(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 *v3; // rbx
  __int16 v7; // [rsp+40h] [rbp+18h] BYREF

  v3 = a3;
  if ( !*a3 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v7 = 0;
    if ( QueryPortEndpointLocalAddress(a1, *v3, (__int64)&v7) != -1 && (!v7 || !a2 || v7 == *(_WORD *)(a2 + 24)) )
    {
      break;
    }
    v3 = (__int64 *)(*v3 & 0xFFFFFFFFFFFFFFFCuLL);
    if ( !*v3 )
    {
      return 0LL;
    }
  }
  return v3;
}
