/*
 * XREFs of NtfsAttachCorruption_IndexOffset @ 0x1C02105DC
 * Callers:
 *     NtfsCheckFileRecord @ 0x1C00FF6C0 (NtfsCheckFileRecord.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C0210F58 (NtfsAttachRepairInfo_IndexOffset.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C02113F8 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDesc_IndexOffset @ 0x1C0211FA4 (NtfsBuildCorruptionDesc_IndexOffset.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C0214DA0 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C0214E38 (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C0216DCC (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C021785C (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruption_IndexOffset(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        _DWORD *a5,
        __int64 a6,
        int a7,
        char a8,
        void *Src,
        __int64 a10,
        __int64 a11,
        int a12,
        int a13)
{
  unsigned __int16 v14; // bx
  __int64 v15; // r13
  char v16; // r12
  __int64 v17; // r14
  int v18; // edi
  int v19; // edx
  int v20; // r9d
  char v22; // [rsp+20h] [rbp-88h]
  int v23; // [rsp+38h] [rbp-70h]

  v14 = 2;
  v15 = *(_QWORD *)(a1 + 96);
  v16 = 0;
  v17 = a1 + 360;
  if ( a6 && (*(_DWORD *)(*(_QWORD *)(a6 + 176) + 4LL) & 0x20100) != 0 || *a5 < 0x10u )
    v14 = 2050;
  if ( (*(_DWORD *)(v15 + 4) & 0x10000000) == 0 )
  {
    v14 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
      v14 |= 0x100u;
  }
  if ( (*(_DWORD *)(a1 + 368) & 1) != 0 )
  {
    v18 = -1073741823;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x421CB2u);
    v16 = 0;
  }
  else
  {
    v22 = 1;
    v18 = NtfsInitializeCorruptionReference(v17, 0LL, 0LL, 0LL, v22);
    if ( v18 >= 0 )
    {
      v16 = 1;
      v18 = NtfsInitializeCorruptionRecordHeader(v17, v14);
      if ( v18 >= 0 )
      {
        v18 = NtfsBuildCorruptionDesc_IndexOffset(v17, v19, *(_QWORD *)a5, a7, a8, Src, a10, v23, a12, a13);
        if ( v18 >= 0 )
        {
          NtfsBuildCorruptionCtx_CallStack(v17, a3, a4 + 1, v20);
          NtfsTestCorruptionLru(v15, v17);
        }
      }
    }
  }
  if ( v18 < 0 )
  {
    if ( v16 )
      NtfsUninitializeCorruptionReference(v17);
    if ( (v14 & 0x100) != 0 || (v14 & 0x800) != 0 && (*(_DWORD *)(v15 + 6984) & 0x400) != 0 )
      *(_DWORD *)(a1 + 16) |= 0x1000u;
    else
      *(_DWORD *)(a1 + 16) |= 0x2000u;
  }
  return (unsigned int)v18;
}
