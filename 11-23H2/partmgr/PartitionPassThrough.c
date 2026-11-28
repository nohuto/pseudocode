/*
 * XREFs of PartitionPassThrough @ 0x1C00027E4
 * Callers:
 *     PartitionIoctlBandmgmt @ 0x1C001D5FC (PartitionIoctlBandmgmt.c)
 *     PartitionIoctlQueryProperty @ 0x1C001DA4C (PartitionIoctlQueryProperty.c)
 * Callees:
 *     PartitionSendRequest @ 0x1C0002AC0 (PartitionSendRequest.c)
 */

__int64 __fastcall PartitionPassThrough(__int64 a1, __int64 a2)
{
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  return PartitionSendRequest();
}
