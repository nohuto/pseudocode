/*
 * XREFs of NtfsAttachCorruption_Connect
 * Callers:
 *     NtfsCheckFileRecord
 *     NtfsDeleteIndexEntry
 *     NtfsRestartIndexEnumeration
 *     NtfsUpdateFileNameInIndex
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack
 *     NtfsBuildCorruptionDesc_Connect
 *     NtfsInitializeCorruptionRecordHeader
 *     NtfsInitializeCorruptionReference
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTestCorruptionLru
 *     NtfsUninitializeCorruptionReference
 */

__int64 __fastcall NtfsAttachCorruption_Connect(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        int a7,
        char a8,
        void *a9,
        __int64 *a10,
        int a11,
        _QWORD *a12)
{
  __int16 v13; // di
  __int64 v14; // rdx
  char v15; // r12
  __int64 v16; // r14
  int v17; // ecx
  _DWORD *v18; // rax
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // r9
  int v23; // [rsp+20h] [rbp-88h]
  unsigned int Src; // [rsp+28h] [rbp-80h]
  int v25; // [rsp+38h] [rbp-70h]
  __int64 v27; // [rsp+D8h] [rbp+30h]

  v13 = 2;
  v14 = *(_QWORD *)(a1 + 96);
  v27 = v14;
  v15 = 0;
  v16 = a1 + 360;
  v17 = 0;
  v18 = a12;
  while ( *v18 >= 0x10u )
  {
    ++v17;
    v18 += 2;
    if ( v17 )
    {
      goto LABEL_6;
    }
  }
  v13 = 2050;
LABEL_6:
  if ( (*(_DWORD *)(v14 + 4) & 0x10000000) == 0 )
  {
    v13 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
    {
      v13 |= 0x100u;
    }
  }
  if ( (*(_DWORD *)(v16 + 8) & 1) != 0 )
  {
    v19 = -1073741823;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x421F6Bu);
    }
    v15 = 0;
  }
  else
  {
    v19 = NtfsInitializeCorruptionReference(v16, 0LL, 0, 0, 1);
    if ( v19 >= 0 )
    {
      v15 = 1;
      v19 = NtfsInitializeCorruptionRecordHeader((__int64 *)v16, v13);
      if ( v19 >= 0 )
      {
        v19 = NtfsBuildCorruptionDesc_Connect((__int64 *)v16, v20, *a5, a7, a8, a9, a10, v25, a12);
        if ( v19 >= 0 )
        {
          NtfsBuildCorruptionCtx_CallStack((__int64 *)v16, a3, 1, v21, v23, Src);
          NtfsTestCorruptionLru(v27, (_DWORD **)v16);
        }
      }
    }
  }
  if ( v19 < 0 )
  {
    if ( v15 )
    {
      NtfsUninitializeCorruptionReference(v16);
    }
    if ( (v13 & 0x100) != 0 || (v13 & 0x800) != 0 && (*(_DWORD *)(v27 + 6984) & 0x400) != 0 )
    {
      *(_DWORD *)(a1 + 16) |= 0x1000u;
    }
    else
    {
      *(_DWORD *)(a1 + 16) |= 0x2000u;
    }
  }
  return (unsigned int)v19;
}
