/*
 * XREFs of IppSetAoAcWolStateHelper
 * Callers:
 *     IppCreateInterface
 *     IppUpdateNetworkCategoryState
 * Callees:
 *     <none>
 */

char __fastcall IppSetAoAcWolStateHelper(__int64 a1, _BYTE *a2, __int64 a3, __int64 a4)
{
  char result; // al

  result = NetioNcmFastCheckIsAoAcCapable(a1, a2, a3, a4);
  if ( result )
  {
    result = *(_BYTE *)(a1 + 428);
    if ( (result & 4) == 0 )
    {
      result |= 4u;
      *(_BYTE *)(a1 + 428) = result;
      if ( a2 )
      {
        *a2 |= 1u;
      }
    }
    if ( (result & 1) == 0 )
    {
      result |= 1u;
      *(_BYTE *)(a1 + 428) = result;
      if ( a2 )
      {
        *a2 |= 2u;
      }
    }
  }
  return result;
}
