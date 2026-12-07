/*
 * XREFs of AleProxiedEndpointClassifiableFieldGet
 * Callers:
 *     <none>
 * Callees:
 *     AleEndpointContextClassifiableFieldGet
 *     AleProxiedEndpointGetQueryEndpointByType
 */

__int64 __fastcall AleProxiedEndpointClassifiableFieldGet(int a1, __int64 a2, int a3, int a4, __int64 a5)
{
  __int64 result; // rax
  __int64 v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v8[0] = 0LL;
  result = AleProxiedEndpointGetQueryEndpointByType(a1, a2, v8);
  if ( !result )
  {
    return AleEndpointContextClassifiableFieldGet(v8[0], a3, a4, a5);
  }
  return result;
}
