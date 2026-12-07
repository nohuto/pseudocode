/*
 * XREFs of NtfsCleanFileAndDirectoryMetadataWorker
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanChildFileRecord
 *     NtfsCleanFileRecordAlready
 *     NtfsCleanupAttributeContext
 *     NtfsInitializeMftRecord
 *     NtfsIsZeroMemory
 *     NtfsLookupInFileRecord
 *     NtfsPinMftRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsCleanFileAndDirectoryMetadataWorker(_LIST_ENTRY *a1, __int64 a2)
{
  __int64 v4; // r9
  __int64 v5; // r15
  char v6; // r12
  char v7; // r13
  __int64 v8; // r9
  _LIST_ENTRY *Blink; // rax
  __int64 v10; // r9
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r8
  char *v14; // rcx
  char *v15; // rax
  char *v16; // r10
  size_t v17; // r8
  void *v18; // r10
  void *v19; // rcx
  void *v20; // r9
  PVOID v21; // rcx
  int v22; // eax
  PVOID BcbVoid; // [rsp+58h] [rbp-F0h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-E8h] BYREF
  unsigned int v26; // [rsp+68h] [rbp-E0h] BYREF
  unsigned int v27; // [rsp+6Ch] [rbp-DCh]
  PVOID v28; // [rsp+70h] [rbp-D8h] BYREF
  PVOID v29; // [rsp+78h] [rbp-D0h] BYREF
  unsigned __int64 v30; // [rsp+80h] [rbp-C8h]
  __int64 v31; // [rsp+88h] [rbp-C0h]
  char *v32; // [rsp+90h] [rbp-B8h]
  unsigned __int64 v33; // [rsp+98h] [rbp-B0h]
  _LIST_ENTRY *Flink; // [rsp+A0h] [rbp-A8h]
  _QWORD v35[19]; // [rsp+B0h] [rbp-98h] BYREF

  memset(v35, 0, 0x58uLL);
  v28 = 0LL;
  BcbVoid = 0LL;
  Bcb = 0LL;
  v5 = *(_QWORD *)(a2 + 96);
  v31 = v5;
  v6 = 0;
  v7 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 && (*(_DWORD *)(a2 + 16) & 0x10) == 0 )
  {
    NtfsRaiseStatusInternal((__int64)a1, 0xC00000D8, 0LL, 0LL, 226931LL);
  }
  LOBYTE(v4) = 1;
  NtfsPinMftRecord((__int64)a1, v5, (unsigned int *)(a2 + 8), v4, &BcbVoid, &v28, 0LL);
  if ( (*((_BYTE *)v28 + 22) & 1) == 0 )
  {
    v13 = *(unsigned int *)(v5 + 360);
    if ( *(_DWORD *)v28 == FileSignature )
    {
      v14 = (char *)v28 + v13;
      v15 = (char *)v28 + *((unsigned __int16 *)v28 + 10);
      v16 = v15 + 8;
      v32 = v15 + 8;
      if ( v15 >= (char *)v28 + v13 || v16 > v14 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x196000376F2LL, (__int64)v28, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x196000376F2LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x376F2u);
        }
        NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 227058LL);
      }
      if ( *(_DWORD *)v15 != -1 || *((_DWORD *)v15 + 1) != 289896834 )
      {
        NtfsInitializeMftRecord((__int64)a1, v5, a2 + 8, (__int64)v28, BcbVoid, 0);
        goto LABEL_38;
      }
      if ( NtfsIsZeroMemory(
             v15 + 8,
             (unsigned int)((_DWORD)v14 - (_DWORD)v16),
             (unsigned int)((_DWORD)v14 - (_DWORD)v16)) )
      {
        goto LABEL_38;
      }
      v19 = v18;
    }
    else
    {
      if ( NtfsIsZeroMemory(v28, v13, v13) )
      {
        goto LABEL_38;
      }
      v19 = v20;
    }
    memset(v19, 0, v17);
    v6 = 1;
    goto LABEL_38;
  }
  v7 = 1;
  if ( !NtfsLookupInFileRecord(a1, a2, (int *)(a2 + 8), 16LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v35) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x1940003769ELL, v8, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x1940003769ELL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3769Eu);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 226974LL);
  }
  if ( v35[6] )
  {
    v29 = 0LL;
    v30 = 0LL;
    Blink = a1[29].Blink;
    Flink = Blink[6].Flink;
    v27 = (unsigned int)Blink[6].Blink;
    v26 = 0;
    v33 = *(__int64 *)(*(_QWORD *)(v5 + 48) + 32LL) >> *(_BYTE *)(v5 + 492);
    memset(Flink, 0, 8LL * v27);
    v11 = v35[7];
    v30 = v35[7];
    v12 = v35[8];
    v32 = (char *)v35[8];
    while ( v11 < v12 )
    {
      if ( v11 + 28 > v12 || !*(_WORD *)(v11 + 4) || (*(_QWORD *)(v11 + 16) & 0xFFFFFFFFFFFFuLL) >= v33 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x195000376C5LL, v10, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x195000376C5LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x376C5u);
        }
        NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 227013LL);
      }
      if ( !NtfsCleanFileRecordAlready(0xFFFFFFFFFFFFLL, v27, (unsigned __int64 *)Flink, &v26, (_QWORD *)(v11 + 16)) )
      {
        NtfsPinMftRecord((__int64)a1, v5, (unsigned int *)(v11 + 16), 0LL, &Bcb, &v29, 0LL);
        NtfsCleanChildFileRecord(a1, a2, (__int64)v29, Bcb);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
      }
      v11 += *(unsigned __int16 *)(v11 + 4);
      v30 = v11;
      v12 = (unsigned __int64)v32;
    }
    v6 = 0;
  }
  else
  {
    NtfsCleanChildFileRecord(a1, a2, (__int64)v28, BcbVoid);
  }
LABEL_38:
  if ( v6 )
  {
    CcSetDirtyPinnedData(BcbVoid, 0LL);
  }
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  v21 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v7 )
  {
    NtfsCleanupAttributeContext((__int64)v21, v35);
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
  {
    v22 = *(_DWORD *)(a2 + 16);
    if ( (v22 & 0x10) != 0 )
    {
      *(_DWORD *)(a2 + 16) = v22 & 0xFFFFFFEF;
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v5 + 656), 0);
      *(_DWORD *)(a2 + 4) &= ~0x2000000u;
      ExReleasePushLockEx(v5 + 656, 0LL);
    }
  }
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v5 + 48) + 176LL) || a2 == *(_QWORD *)(*(_QWORD *)(v5 + 72) + 176LL) )
  {
    NtfsReleaseFcbEx((__int64)a1, a2, 0);
  }
  return 0LL;
}
