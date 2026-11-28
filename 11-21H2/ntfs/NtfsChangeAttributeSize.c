/*
 * XREFs of NtfsChangeAttributeSize @ 0x1C00E7430
 * Callers:
 *     AddToIndex @ 0x1C00E493C (AddToIndex.c)
 *     NtfsSetTotalAllocatedField @ 0x1C010DFE0 (NtfsSetTotalAllocatedField.c)
 *     NtfsAddAttributeAllocation @ 0x1C0143568 (NtfsAddAttributeAllocation.c)
 * Callees:
 *     NtfsPinMappedData @ 0x1C00E73B8 (NtfsPinMappedData.c)
 *     MakeRoomForAttribute @ 0x1C0178B54 (MakeRoomForAttribute.c)
 */

char __fastcall NtfsChangeAttributeSize(__int64 a1, __int64 a2, int a3, PVOID *a4)
{
  __int64 v5; // rdx
  int v6; // ebp
  _DWORD *v7; // r15
  _DWORD *v8; // r14
  __int64 v10; // r8

  v5 = *(_QWORD *)(a2 + 96);
  v6 = a1;
  v7 = *a4;
  v8 = a4[1];
  if ( a4[6] )
    v10 = *((unsigned int *)a4[4] + 4);
  else
    v10 = *(unsigned int *)(a2 + 8);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(v5 + 48),
    (LARGE_INTEGER)(v10 << *(_BYTE *)(v5 + 492)),
    *(_DWORD *)(v5 + 360),
    a4 + 2);
  if ( v8[7] - v8[6] >= a3 - v7[1] )
    return 1;
  MakeRoomForAttribute(v6, a2);
  return 0;
}
