/*
 * XREFs of NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01F45A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsIsZeroMemory @ 0x1C0047418 (NtfsIsZeroMemory.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsPinMftRecord @ 0x1C013F918 (NtfsPinMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsInitializeMftRecord @ 0x1C01797FC (NtfsInitializeMftRecord.c)
 *     NtfsCleanChildFileRecord @ 0x1C01F41B8 (NtfsCleanChildFileRecord.c)
 *     NtfsCleanFileRecordAlready @ 0x1C01F4C34 (NtfsCleanFileRecordAlready.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  unsigned __int64 v12; // rcx
  char *v13; // rcx
  char *v14; // rax
  char *v15; // r10
  size_t v16; // r8
  void *v17; // r10
  void *v18; // rcx
  void *v19; // r9
  PVOID v20; // rcx
  int v21; // eax
  size_t v23; // [rsp+40h] [rbp-108h]
  PVOID BcbVoid; // [rsp+58h] [rbp-F0h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-E8h] BYREF
  int v26; // [rsp+68h] [rbp-E0h] BYREF
  unsigned int v27; // [rsp+6Ch] [rbp-DCh]
  PVOID v28; // [rsp+70h] [rbp-D8h] BYREF
  PVOID v29; // [rsp+78h] [rbp-D0h] BYREF
  unsigned __int64 v30; // [rsp+80h] [rbp-C8h]
  __int64 v31; // [rsp+88h] [rbp-C0h]
  char *v32; // [rsp+90h] [rbp-B8h]
  unsigned __int64 v33; // [rsp+98h] [rbp-B0h]
  void *v34; // [rsp+A0h] [rbp-A8h]
  _QWORD v35[19]; // [rsp+B0h] [rbp-98h] BYREF

  memset(v35, 0, 0x58uLL);
  v28 = 0LL;
  BcbVoid = 0LL;
  Bcb = 0LL;
  v4 = *(_QWORD *)(a2 + 96);
  v31 = v4;
  v5 = 0;
  v6 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 && (*(_DWORD *)(a2 + 16) & 0x10) == 0 )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 226903LL);
  NtfsPinMftRecord(a1, v4, (_QWORD *)(a2 + 8), 1, &BcbVoid, &v28, 0LL);
  if ( (*((_BYTE *)v28 + 22) & 1) == 0 )
  {
    v12 = *(unsigned int *)(v4 + 360);
    if ( *(_DWORD *)v28 == FileSignature )
    {
      v13 = (char *)v28 + v12;
      v14 = (char *)v28 + *((unsigned __int16 *)v28 + 10);
      v15 = v14 + 8;
      v32 = v14 + 8;
      if ( v14 >= v13 || v15 > v13 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 227030, (_DWORD)v28, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x196000376D6LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x376D6u);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 227030LL);
      }
      if ( *(_DWORD *)v14 != -1 || *((_DWORD *)v14 + 1) != 289896834 )
      {
        NtfsInitializeMftRecord(a1, v4, a2 + 8, (__int64)v28, BcbVoid, 0);
        goto LABEL_38;
      }
      if ( NtfsIsZeroMemory(v14 + 8, (unsigned int)((_DWORD)v13 - (_DWORD)v15)) )
        goto LABEL_38;
      v18 = v17;
    }
    else
    {
      if ( NtfsIsZeroMemory(v28, v12) )
        goto LABEL_38;
      v18 = v19;
    }
    memset(v18, 0, v16);
    v5 = 1;
    goto LABEL_38;
  }
  v6 = 1;
  LODWORD(v23) = 0;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, v23, (__int64)v35) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226946, v7, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x19400037682LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x37682u);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226946LL);
  }
  if ( v35[6] )
  {
    v29 = 0LL;
    v30 = 0LL;
    v8 = *(_QWORD *)(a1 + 464);
    v34 = *(void **)(v8 + 96);
    v27 = *(_DWORD *)(v8 + 104);
    v26 = 0;
    v33 = *(__int64 *)(*(_QWORD *)(v4 + 48) + 32LL) >> *(_BYTE *)(v4 + 492);
    memset(v34, 0, 8LL * v27);
    v10 = v35[7];
    v30 = v35[7];
    v11 = v35[8];
    v32 = (char *)v35[8];
    while ( v10 < v11 )
    {
      if ( v10 + 28 > v11 || !*(_WORD *)(v10 + 4) || (*(_QWORD *)(v10 + 16) & 0xFFFFFFFFFFFFuLL) >= v33 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226985, v9, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x195000376A9LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x376A9u);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226985LL);
      }
      if ( !(unsigned __int8)NtfsCleanFileRecordAlready(-1, v27, (_DWORD)v34, (unsigned int)&v26, v10 + 16) )
      {
        NtfsPinMftRecord(a1, v4, (_QWORD *)(v10 + 16), 0, &Bcb, &v29, 0LL);
        NtfsCleanChildFileRecord(a1, a2, (__int64)v29, Bcb);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
      }
      v10 += *(unsigned __int16 *)(v10 + 4);
      v30 = v10;
      v11 = (unsigned __int64)v32;
    }
    v5 = 0;
  }
  else
  {
    NtfsCleanChildFileRecord(a1, a2, (__int64)v28, BcbVoid);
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
    NtfsCleanupAttributeContext((__int64)v20, v35);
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
