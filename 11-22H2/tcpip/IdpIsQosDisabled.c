/*
 * XREFs of IdpIsQosDisabled @ 0x1C0272CA8
 * Callers:
 *     IdpQosCreateOrRefFlow @ 0x1C0272EF4 (IdpQosCreateOrRefFlow.c)
 *     IdpQosDerefStaticFlow @ 0x1C02732BC (IdpQosDerefStaticFlow.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C02733FC (IdpQosSetFlowOnInboundPkt.c)
 * Callees:
 *     <none>
 */

bool __fastcall IdpIsQosDisabled(__int64 a1)
{
  bool result; // al

  result = 0;
  if ( *(_BYTE *)a1 == 0xFF )
    return *(_DWORD *)(a1 + 4) == 0;
  return result;
}
