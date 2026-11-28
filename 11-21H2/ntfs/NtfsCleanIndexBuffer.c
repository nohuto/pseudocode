/*
 * XREFs of NtfsCleanIndexBuffer @ 0x1C0242128
 * Callers:
 *     NtfsCleanDirectory @ 0x1C0241CE0 (NtfsCleanDirectory.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsIsZeroMemory @ 0x1C0047418 (NtfsIsZeroMemory.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C02079A8 (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsCleanIndexEntry @ 0x1C02425A0 (NtfsCleanIndexEntry.c)
 */

void __fastcall NtfsCleanIndexBuffer(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4, PVOID BcbVoid, char a6)
{
  char v9; // r14
  char v10; // r13
  __int64 v11; // r12
  unsigned __int64 v12; // r15
  int v13; // ecx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // r12
  __int64 v16; // rax
  void *v17; // rbx
  size_t v18; // r8
  __int64 v19; // rdx
  unsigned __int64 v20; // r9
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rax
  size_t v23; // r8
  void *v24; // r9
  size_t v25; // r8
  int v26; // [rsp+28h] [rbp-49h]
  __int64 v27[8]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v28; // [rsp+E0h] [rbp+6Fh] BYREF

  v28 = a4;
  memset(v27, 0, sizeof(v27));
  LOBYTE(v28) = 0;
  if ( a6 )
  {
    v9 = 1;
    if ( *(_DWORD *)(a2 + 664) == 48 )
    {
      v10 = 1;
    }
    else
    {
      if ( (*(_DWORD *)(a2 + 496) & 4) == 0 )
        return;
      v10 = 0;
    }
    v11 = *(unsigned int *)(a2 + 720);
    v12 = *(unsigned int *)(a3 + 28) + a3 + 24;
    v27[2] = a3 + 24;
    v13 = *(_DWORD *)a3;
    v14 = *(unsigned int *)(a3 + 24) + a3 + 24;
    v15 = a3 + v11;
    v27[0] = (__int64)BcbVoid;
    v27[4] = *(_QWORD *)(a3 + 16);
    v27[5] = *(_QWORD *)(a3 + 8);
    v27[3] = 0LL;
    *(_OWORD *)&v27[6] = 0LL;
    v27[1] = a3;
    if ( v13 != IndexSignature || v12 > v15 || v14 >= v12 || v14 + 16 >= v12 )
    {
      if ( v13 == BaadSignature )
      {
        NtfsAttachRepairInfo_IndexOffset(a1, v14, (_LIST_ENTRY *)0x24C00142B2ALL, 0, v26, a2, 0LL, v27, 0LL, a3);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142B2Au);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1321770LL);
      }
      NtfsAttachRepairInfo_IndexOffset(a1, v14, (_LIST_ENTRY *)0x1A100142B36LL, 0, v26, a2, 0LL, v27, 0LL, a3);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142B36u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1321782LL);
    }
    v27[3] = v14;
    while ( 1 )
    {
      v16 = *(unsigned __int16 *)(v14 + 8);
      if ( !(_WORD)v16 )
      {
LABEL_15:
        NtfsAttachRepairInfo_IndexOffset(a1, v14, (_LIST_ENTRY *)0x1A200142B4DLL, 0, v26, a2, 0LL, v27, 0LL, v14);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142B4Du);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1321805LL);
      }
      v17 = (void *)(v14 + v16);
      if ( v14 + v16 > v12 )
      {
        NtfsAttachRepairInfo_IndexOffset(a1, v14, (_LIST_ENTRY *)0x1A300142B5CLL, 0, v26, a2, 0LL, v27, 0LL, v14);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142B5Cu);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1321820LL);
      }
      if ( (*(_BYTE *)(v14 + 12) & 2) != 0 )
        break;
      NtfsCleanIndexEntry(a1, *(_QWORD *)(a2 + 176), (__int64)v27, v14, (__int64)v17, v10, (__int64)&v28);
      v27[3] = (__int64)v17;
      v14 = (unsigned __int64)v17;
      if ( (unsigned __int64)v17 + 16 > v12 )
        goto LABEL_15;
    }
    if ( NtfsIsZeroMemory((_BYTE *)(v14 + v16), (unsigned int)(v15 - (_DWORD)v17)) )
      v9 = v28;
    else
      memset(v17, 0, v18);
    goto LABEL_43;
  }
  if ( *(_DWORD *)a3 != IndexSignature )
  {
    if ( NtfsIsZeroMemory((_BYTE *)a3, *(unsigned int *)(a2 + 720)) )
      return;
    memset((void *)a3, 0, v25);
    v9 = 1;
LABEL_43:
    if ( !v9 )
      return;
    goto LABEL_44;
  }
  v19 = *(unsigned int *)(a3 + 24);
  v20 = *(unsigned int *)(a3 + 28) + a3 + 24;
  v21 = a3 + *(unsigned int *)(a2 + 720);
  v22 = v19 + a3 + 24;
  if ( v22 >= v20 || v22 + 16 > v20 || v20 > v21 || (unsigned int)v19 <= 0x10 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2u,
      1321885,
      v20,
      (int *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)(a2 + 176),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A400142B9DLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142B9Du);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1321885LL);
  }
  if ( !NtfsIsZeroMemory((_BYTE *)(*(unsigned int *)(a3 + 28) + a3 + 24), (unsigned int)(v21 - v20)) )
  {
    memset(v24, 0, v23);
LABEL_44:
    CcSetDirtyPinnedData(BcbVoid, 0LL);
  }
}
