/*
 * XREFs of NtfsChangeAttributeSize
 * Callers:
 *     NtfsSetTotalAllocatedField
 * Callees:
 *     MakeRoomForAttribute
 *     NtfsPinMappedData
 */

char __fastcall NtfsChangeAttributeSize(__int64 a1, __int64 a2, int a3, PVOID *a4)
{
  __int64 v5; // rdx
  _DWORD *v7; // r15
  _DWORD *v9; // r14
  __int64 v11; // r8
  int v12; // esi

  v5 = *(_QWORD *)(a2 + 96);
  v7 = *a4;
  v9 = a4[1];
  if ( a4[6] )
  {
    v11 = *((unsigned int *)a4[4] + 4);
  }
  else
  {
    v11 = *(unsigned int *)(a2 + 8);
  }
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(v5 + 48),
    (LARGE_INTEGER)(v11 << *(_BYTE *)(v5 + 492)),
    *(unsigned int *)(v5 + 360),
    a4 + 2);
  v12 = a3 - v7[1];
  if ( v9[7] - v9[6] >= v12 )
  {
    return 1;
  }
  MakeRoomForAttribute(a1, a2, (unsigned int)v12, a4);
  return 0;
}
