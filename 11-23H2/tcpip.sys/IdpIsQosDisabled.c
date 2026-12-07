/*
 * XREFs of IdpIsQosDisabled
 * Callers:
 *     IdpQosCreateOrRefFlow
 *     IdpQosDerefStaticFlow
 *     IdpQosSetFlowOnInboundPkt
 * Callees:
 *     <none>
 */

bool __fastcall IdpIsQosDisabled(__int64 a1)
{
  bool result; // al

  result = 0;
  if ( *(_BYTE *)a1 == 0xFF )
  {
    return *(_DWORD *)(a1 + 4) == 0;
  }
  return result;
}
