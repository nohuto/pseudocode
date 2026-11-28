/*
 * XREFs of FlpEtCancelDeleteEndpointNotification @ 0x1C00D0EE4
 * Callers:
 *     FlpEtDeleteEtFilter @ 0x1C00A0404 (FlpEtDeleteEtFilter.c)
 *     HashTableUninitialize @ 0x1C01B89A0 (HashTableUninitialize.c)
 * Callees:
 *     FlpEtDereferenceEndpoint @ 0x1C00D0F74 (FlpEtDereferenceEndpoint.c)
 */

__int64 __fastcall FlpEtCancelDeleteEndpointNotification(__int64 a1)
{
  __int64 result; // rax

  result = FwpsCancelEndpointDeleteNotification0(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24));
  if ( !(_DWORD)result )
    return FlpEtDereferenceEndpoint(a1);
  return result;
}
