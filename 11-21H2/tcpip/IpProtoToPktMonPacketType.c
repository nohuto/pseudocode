/*
 * XREFs of IpProtoToPktMonPacketType @ 0x1C014787C
 * Callers:
 *     RawCountDiscardedDatagrams @ 0x1C001DA90 (RawCountDiscardedDatagrams.c)
 *     RawLogPacketDiscard @ 0x1C008F0C0 (RawLogPacketDiscard.c)
 *     IppLogSendDatagramsDiscard @ 0x1C017B01C (IppLogSendDatagramsDiscard.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IpProtoToPktMonPacketType(int a1)
{
  int v1; // ecx
  __int64 result; // rax
  int v3; // ecx
  int v4; // ecx

  v1 = a1 - 1;
  if ( v1 )
  {
    result = 5LL;
    v3 = v1 - 5;
    if ( !v3 )
      return result;
    v4 = v3 - 11;
    if ( !v4 )
      return 6LL;
    if ( v4 != 41 )
      return 0LL;
  }
  return 8LL;
}
