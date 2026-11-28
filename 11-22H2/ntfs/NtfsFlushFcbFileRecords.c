/*
 * XREFs of NtfsFlushFcbFileRecords @ 0x1C00D39A8
 * Callers:
 *     NtfsFlushBootCritical @ 0x1C00D3790 (NtfsFlushBootCritical.c)
 *     NtfsCommonFlushBuffers @ 0x1C00D4FE4 (NtfsCommonFlushBuffers.c)
 *     NtfsFlushFcb @ 0x1C0229348 (NtfsFlushFcb.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsFlushFcbFileRecords(__int64 a1, __int64 a2, int a3)
{
  _DWORD *v6; // r14
  char v7; // al
  __int64 v8; // rcx
  int v9; // r9d
  __int64 v10; // r10
  char v11; // cl
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned int v14; // r8d
  size_t v16; // [rsp+38h] [rbp-A0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+50h] [rbp-88h] BYREF
  _QWORD v18[12]; // [rsp+60h] [rbp-78h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+F8h] [rbp+20h] BYREF

  IoStatus = 0LL;
  FileOffset.QuadPart = -1LL;
  memset(v18, 0, 0x58uLL);
  v6 = (_DWORD *)(a2 + 8);
  v7 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v18);
  if ( v7 )
    goto LABEL_7;
  if ( !a3 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1120682, v9, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x85001119AALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1119AAu);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1120682LL);
  }
  while ( v7 )
  {
LABEL_7:
    v10 = *(_QWORD *)(a2 + 96);
    v11 = *(_BYTE *)(v10 + 492);
    if ( v18[6] )
      v12 = *(unsigned int *)(v18[4] + 16LL);
    else
      v12 = (unsigned int)*v6;
    if ( v12 << v11 != FileOffset.QuadPart && (!a3 || !*(_BYTE *)(v18[0] + 8LL) && *(_DWORD *)(v18[0] + 16LL)) )
    {
      v13 = v18[6] ? *(unsigned int *)(v18[4] + 16LL) : (unsigned int)*v6;
      FileOffset.QuadPart = v13 << v11;
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v10 + 48) + 280LL) + 16LL),
        &FileOffset,
        *(_DWORD *)(v10 + 360),
        &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        IoStatus.Status = FsRtlNormalizeNtstatus(IoStatus.Status, -1073741591);
        break;
      }
    }
    if ( a3 )
    {
      if ( v18[5] )
      {
        v14 = 128;
        goto LABEL_20;
      }
LABEL_12:
      v7 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v18);
    }
    else
    {
      if ( !v18[5] )
        goto LABEL_12;
      v14 = 0;
LABEL_20:
      LODWORD(v16) = 0;
      v7 = NtfsLookupExternalAttribute(a1, a2, v14, 0LL, 0LL, 0, 0LL, v16, (__int64)v18);
    }
  }
  NtfsCleanupAttributeContext(v8, v18);
  return (unsigned int)IoStatus.Status;
}
