/*
 * XREFs of NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01FF380
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsIsZeroMemory @ 0x1C0049FBC (NtfsIsZeroMemory.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsPinMftRecord @ 0x1C0115404 (NtfsPinMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsInitializeMftRecord @ 0x1C013E764 (NtfsInitializeMftRecord.c)
 *     NtfsCleanChildFileRecord @ 0x1C01FEF94 (NtfsCleanChildFileRecord.c)
 *     NtfsCleanFileRecordAlready @ 0x1C01FFA10 (NtfsCleanFileRecordAlready.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsCleanFileAndDirectoryMetadataWorker(__int64 a1, __int64 a2)
{
  __int64 v4; // r15
  char v5; // r12
  char v6; // r13
  int v7; // r9d
  __int64 v8; // rax
  int v9; // r9d
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r8
  char *v13; // rcx
  char *v14; // rax
  char *v15; // r10
  size_t v16; // r8
  void *v17; // r10
  void *v18; // rcx
  void *v19; // r9
  PVOID v20; // rcx
  int v21; // eax
  PVOID BcbVoid; // [rsp+58h] [rbp-F0h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-E8h] BYREF
  int v25; // [rsp+68h] [rbp-E0h] BYREF
  unsigned int v26; // [rsp+6Ch] [rbp-DCh]
  PVOID v27; // [rsp+70h] [rbp-D8h] BYREF
  PVOID v28; // [rsp+78h] [rbp-D0h] BYREF
  unsigned __int64 v29; // [rsp+80h] [rbp-C8h]
  __int64 v30; // [rsp+88h] [rbp-C0h]
  char *v31; // [rsp+90h] [rbp-B8h]
  unsigned __int64 v32; // [rsp+98h] [rbp-B0h]
  void *v33; // [rsp+A0h] [rbp-A8h]
  _QWORD v34[19]; // [rsp+B0h] [rbp-98h] BYREF

  memset(v34, 0, 0x58uLL);
  v27 = 0LL;
  BcbVoid = 0LL;
  Bcb = 0LL;
  v4 = *(_QWORD *)(a2 + 96);
  v30 = v4;
  v5 = 0;
  v6 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 && (*(_DWORD *)(a2 + 16) & 0x10) == 0 )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 226917LL);
  NtfsPinMftRecord(a1, v4, (_QWORD *)(a2 + 8), 1, &BcbVoid, &v27, 0LL);
  if ( (*((_BYTE *)v27 + 22) & 1) == 0 )
  {
    v12 = *(unsigned int *)(v4 + 360);
    if ( *(_DWORD *)v27 == FileSignature )
    {
      v13 = (char *)v27 + v12;
      v14 = (char *)v27 + *((unsigned __int16 *)v27 + 10);
      v15 = v14 + 8;
      v31 = v14 + 8;
      if ( v14 >= (char *)v27 + v12 || v15 > v13 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 227044, (_DWORD)v27, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x196000376E4LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x376E4u);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 227044LL);
      }
      if ( *(_DWORD *)v14 != -1 || *((_DWORD *)v14 + 1) != 289896834 )
      {
        NtfsInitializeMftRecord(a1, v4, a2 + 8, (__int64)v27, BcbVoid, 0);
        goto LABEL_38;
      }
      if ( NtfsIsZeroMemory(v14 + 8, (unsigned int)((_DWORD)v13 - (_DWORD)v15)) )
        goto LABEL_38;
      v18 = v17;
    }
    else
    {
      if ( NtfsIsZeroMemory(v27, v12) )
        goto LABEL_38;
      v18 = v19;
    }
    memset(v18, 0, v16);
    v5 = 1;
    goto LABEL_38;
  }
  v6 = 1;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x10u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v34) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226960, v7, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x19400037690LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x37690u);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226960LL);
  }
  if ( v34[6] )
  {
    v28 = 0LL;
    v29 = 0LL;
    v8 = *(_QWORD *)(a1 + 472);
    v33 = *(void **)(v8 + 96);
    v26 = *(_DWORD *)(v8 + 104);
    v25 = 0;
    v32 = *(__int64 *)(*(_QWORD *)(v4 + 48) + 32LL) >> *(_BYTE *)(v4 + 492);
    memset(v33, 0, 8LL * v26);
    v10 = v34[7];
    v29 = v34[7];
    v11 = v34[8];
    v31 = (char *)v34[8];
    while ( v10 < v11 )
    {
      if ( v10 + 28 > v11 || !*(_WORD *)(v10 + 4) || (*(_QWORD *)(v10 + 16) & 0xFFFFFFFFFFFFuLL) >= v32 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226999, v9, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x195000376B7LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x376B7u);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226999LL);
      }
      if ( !(unsigned __int8)NtfsCleanFileRecordAlready(-1, v26, (_DWORD)v33, (unsigned int)&v25, v10 + 16) )
      {
        NtfsPinMftRecord(a1, v4, (_QWORD *)(v10 + 16), 0, &Bcb, &v28, 0LL);
        NtfsCleanChildFileRecord(a1, a2, (__int64)v28, Bcb);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
      }
      v10 += *(unsigned __int16 *)(v10 + 4);
      v29 = v10;
      v11 = (unsigned __int64)v31;
    }
    v5 = 0;
  }
  else
  {
    NtfsCleanChildFileRecord(a1, a2, (__int64)v27, BcbVoid);
  }
LABEL_38:
  if ( v5 )
    CcSetDirtyPinnedData(BcbVoid, 0LL);
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  v20 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v6 )
    NtfsCleanupAttributeContext((__int64)v20, v34);
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
  {
    v21 = *(_DWORD *)(a2 + 16);
    if ( (v21 & 0x10) != 0 )
    {
      *(_DWORD *)(a2 + 16) = v21 & 0xFFFFFFEF;
      ExAcquirePushLockExclusiveEx(v4 + 656, 0LL);
      *(_DWORD *)(a2 + 4) &= ~0x2000000u;
      ExReleasePushLockEx(v4 + 656, 0LL);
    }
  }
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 176LL) || a2 == *(_QWORD *)(*(_QWORD *)(v4 + 72) + 176LL) )
    NtfsReleaseFcbEx(a1, a2, 0);
  return 0LL;
}
