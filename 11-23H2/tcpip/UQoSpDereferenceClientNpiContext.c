/*
 * XREFs of UQoSpDereferenceClientNpiContext @ 0x1C0179484
 * Callers:
 *     UQoSDetachClient @ 0x1C0178C20 (UQoSDetachClient.c)
 *     UQoSNotifyPolicyChanged @ 0x1C0178DCC (UQoSNotifyPolicyChanged.c)
 * Callees:
 *     <none>
 */

char __fastcall UQoSpDereferenceClientNpiContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 32), 0xFFFFFFFF) != 1 )
    return 0;
  NmrProviderDetachClientComplete(*(HANDLE *)(a1 + 80));
  return 1;
}
