/*
 * XREFs of FlpEtCancelDeleteEndpointNotification @ 0x1C00E0E6C
 * Callers:
 *     FlpEtDeleteEtFilter @ 0x1C009CE40 (FlpEtDeleteEtFilter.c)
 *     HashTableUninitialize @ 0x1C01C3380 (HashTableUninitialize.c)
 * Callees:
 *     FlpEtDereferenceEndpoint @ 0x1C00E0EFC (FlpEtDereferenceEndpoint.c)
 */

__int64 __fastcall FlpEtCancelDeleteEndpointNotification(__int64 a1)
{
  __int64 result; // rax

  result = FwpsCancelEndpointDeleteNotification0(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24));
  if ( !(_DWORD)result )
    return FlpEtDereferenceEndpoint(a1);
  return result;
}
