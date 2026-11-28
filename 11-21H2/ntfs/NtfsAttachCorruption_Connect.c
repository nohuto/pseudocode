/*
 * XREFs of NtfsAttachCorruption_Connect @ 0x1C0206698
 * Callers:
 *     NtfsDeleteIndexEntry @ 0x1C00E7C44 (NtfsDeleteIndexEntry.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00E9F7C (NtfsRestartIndexEnumeration.c)
 *     NtfsCheckFileRecord @ 0x1C00F1E20 (NtfsCheckFileRecord.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C0122B10 (NtfsUpdateFileNameInIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C024D51C (NtfsDeleteReparsePoint.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C0207E48 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDesc_Connect @ 0x1C0208634 (NtfsBuildCorruptionDesc_Connect.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C020B70C (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C020B7A4 (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C020D70C (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C020E180 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruption_Connect(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        _QWORD *a5,
        __int64 a6,
        int a7,
        char a8,
        void *Src,
        __int64 a10,
        int a11,
        _DWORD *a12)
{
  unsigned __int16 v13; // bx
  __int64 v14; // r13
  char v15; // r15
  __int64 v16; // r14
  int v17; // edi
  int v18; // edx
  int v19; // r9d
  char v21; // [rsp+20h] [rbp-78h]
  int v22; // [rsp+38h] [rbp-60h]

  v13 = 2;
  v14 = *(_QWORD *)(a1 + 96);
  v15 = 0;
  v16 = a1 + 352;
  if ( *a12 < 0x10u )
    v13 = 2050;
  if ( (*(_DWORD *)(v14 + 4) & 0x10000000) == 0 )
  {
    v13 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
      v13 |= 0x100u;
  }
  if ( (*(_DWORD *)(a1 + 360) & 1) != 0 )
  {
    v17 = -1073741823;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x421F6Bu);
    v15 = 0;
  }
  else
  {
    v21 = 1;
    v17 = NtfsInitializeCorruptionReference(v16, 0LL, 0LL, 0LL, v21);
    if ( v17 >= 0 )
    {
      v15 = 1;
      v17 = NtfsInitializeCorruptionRecordHeader(v16, v13);
      if ( v17 >= 0 )
      {
        v17 = NtfsBuildCorruptionDesc_Connect(v16, v18, *a5, a7, a8, Src, a10, v22, (__int64)a12);
        if ( v17 >= 0 )
        {
          NtfsBuildCorruptionCtx_CallStack(v16, a3, 1, v19);
          NtfsTestCorruptionLru(v14, v16);
        }
      }
    }
  }
  if ( v17 < 0 )
  {
    if ( v15 )
      NtfsUninitializeCorruptionReference(v16);
    if ( (v13 & 0x100) != 0 || (v13 & 0x800) != 0 && (*(_DWORD *)(v14 + 6968) & 0x400) != 0 )
      *(_DWORD *)(a1 + 16) |= 0x1000u;
    else
      *(_DWORD *)(a1 + 16) |= 0x2000u;
  }
  return (unsigned int)v17;
}
