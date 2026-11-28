/*
 * XREFs of NtfsAttachCorruption_Connect @ 0x1C020FDF8
 * Callers:
 *     NtfsCheckFileRecord @ 0x1C00FF6C0 (NtfsCheckFileRecord.c)
 *     NtfsDeleteIndexEntry @ 0x1C0123784 (NtfsDeleteIndexEntry.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C012CF70 (NtfsUpdateFileNameInIndex.c)
 *     NtfsRestartIndexEnumeration @ 0x1C015ECD8 (NtfsRestartIndexEnumeration.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C02115F8 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDesc_Connect @ 0x1C0211DF8 (NtfsBuildCorruptionDesc_Connect.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C0214FA0 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C0215038 (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C0216FCC (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C0217A5C (NtfsUninitializeCorruptionReference.c)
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
  unsigned __int16 v13; // di
  __int64 v14; // rdx
  char v15; // r12
  __int64 v16; // r14
  int v17; // ecx
  _DWORD *v18; // rax
  int v19; // ebx
  int v20; // edx
  int v21; // r9d
  int v23; // [rsp+38h] [rbp-70h]
  __int64 v25; // [rsp+D8h] [rbp+30h]

  v13 = 2;
  v14 = *(_QWORD *)(a1 + 96);
  v25 = v14;
  v15 = 0;
  v16 = a1 + 360;
  v17 = 0;
  v18 = a12;
  while ( *v18 >= 0x10u )
  {
    ++v17;
    v18 += 2;
    if ( v17 )
      goto LABEL_6;
  }
  v13 = 2050;
LABEL_6:
  if ( (*(_DWORD *)(v14 + 4) & 0x10000000) == 0 )
  {
    v13 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
      v13 |= 0x100u;
  }
  if ( (*(_DWORD *)(v16 + 8) & 1) != 0 )
  {
    v19 = -1073741823;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x421F6Bu);
    v15 = 0;
  }
  else
  {
    v19 = NtfsInitializeCorruptionReference(v16, 0LL, 0LL, 0LL, 1);
    if ( v19 >= 0 )
    {
      v15 = 1;
      v19 = NtfsInitializeCorruptionRecordHeader(v16, v13);
      if ( v19 >= 0 )
      {
        v19 = NtfsBuildCorruptionDesc_Connect(v16, v20, *a5, a7, a8, Src, a10, v23, (__int64)a12);
        if ( v19 >= 0 )
        {
          NtfsBuildCorruptionCtx_CallStack(v16, a3, 1, v21);
          NtfsTestCorruptionLru(v25, v16);
        }
      }
    }
  }
  if ( v19 < 0 )
  {
    if ( v15 )
      NtfsUninitializeCorruptionReference(v16);
    if ( (v13 & 0x100) != 0 || (v13 & 0x800) != 0 && (*(_DWORD *)(v25 + 6984) & 0x400) != 0 )
      *(_DWORD *)(a1 + 16) |= 0x1000u;
    else
      *(_DWORD *)(a1 + 16) |= 0x2000u;
  }
  return (unsigned int)v19;
}
