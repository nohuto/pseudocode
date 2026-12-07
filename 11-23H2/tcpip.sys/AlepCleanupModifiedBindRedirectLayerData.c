/*
 * XREFs of AlepCleanupModifiedBindRedirectLayerData
 * Callers:
 *     AleInspectBindRequest
 *     AleInspectBindRequestComplete
 * Callees:
 *     AlepFreeCloneBindRedirectLayerData
 */

unsigned __int64 __fastcall AlepCleanupModifiedBindRedirectLayerData(ULONG_PTR a1)
{
  unsigned __int64 result; // rax
  ULONG_PTR v2; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v2 = 0LL;
    do
    {
      result = AlepFreeCloneBindRedirectLayerData(a1, (__int64 *)&v2);
      a1 = v2;
    }
    while ( v2 );
  }
  return result;
}
