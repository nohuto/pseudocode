/*
 * XREFs of NtfsAttachCorruption_IndexOrder @ 0x1C004BC74
 * Callers:
 *     FindFirstIndexEntry @ 0x1C00FC190 (FindFirstIndexEntry.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C0210D60 (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsAttachRepairInfo_IndexSort @ 0x1C0211138 (NtfsAttachRepairInfo_IndexSort.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C02113F8 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDesc_IndexOrder @ 0x1C0212090 (NtfsBuildCorruptionDesc_IndexOrder.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C0214DA0 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C0214E38 (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C0216DCC (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C021785C (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruption_IndexOrder(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        _DWORD *a5,
        __int64 a6,
        int a7,
        char a8,
        void *a9)
{
  unsigned __int16 v10; // di
  __int64 v11; // r13
  char v12; // r12
  __int64 v13; // r14
  int v14; // ebx
  int v15; // edx
  int v16; // r9d
  char v18; // [rsp+20h] [rbp-78h]
  int v19; // [rsp+20h] [rbp-78h]
  int Src; // [rsp+28h] [rbp-70h]

  v10 = 2;
  v11 = *(_QWORD *)(a1 + 96);
  v12 = 0;
  v13 = a1 + 360;
  if ( a6 && (*(_DWORD *)(a6 + 4) & 0x20100) != 0 || *a5 < 0x10u )
    v10 = 2050;
  if ( (*(_DWORD *)(v11 + 4) & 0x10000000) == 0 )
  {
    v10 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
      v10 |= 0x100u;
  }
  if ( (*(_DWORD *)(a1 + 368) & 1) != 0 )
  {
    v14 = -1073741823;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x421E7Fu);
    v12 = 0;
  }
  else
  {
    v18 = 1;
    v14 = NtfsInitializeCorruptionReference(v13, 0LL, 0LL, 0LL, v18);
    if ( v14 >= 0 )
    {
      v12 = 1;
      v14 = NtfsInitializeCorruptionRecordHeader(v13, v10);
      if ( v14 >= 0 )
      {
        v14 = NtfsBuildCorruptionDesc_IndexOrder(v13, v15, *(_QWORD *)a5, a7, a8, a9);
        if ( v14 >= 0 )
        {
          NtfsBuildCorruptionCtx_CallStack(v13, a3, a4 + 1, v16, v19, Src);
          NtfsTestCorruptionLru(v11, v13);
        }
      }
    }
  }
  if ( v14 < 0 )
  {
    if ( v12 )
      NtfsUninitializeCorruptionReference(v13);
    if ( (v10 & 0x100) != 0 || (v10 & 0x800) != 0 && (*(_DWORD *)(v11 + 6984) & 0x400) != 0 )
      *(_DWORD *)(a1 + 16) |= 0x1000u;
    else
      *(_DWORD *)(a1 + 16) |= 0x2000u;
  }
  return (unsigned int)v14;
}
