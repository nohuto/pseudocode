/*
 * XREFs of NtfsFlushFcbFileRecords @ 0x1C011485C
 * Callers:
 *     NtfsFlushBootCritical @ 0x1C0114644 (NtfsFlushBootCritical.c)
 *     NtfsCommonFlushBuffers @ 0x1C01159E4 (NtfsCommonFlushBuffers.c)
 *     NtfsFlushFcb @ 0x1C021FC5C (NtfsFlushFcb.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsFlushFcbFileRecords(__int64 a1, __int64 a2, int a3)
{
  char v6; // al
  __int64 v7; // rcx
  int v8; // r9d
  __int64 v9; // r10
  char v10; // cl
  __int64 v11; // rax
  int v12; // r9d
  __int64 v13; // rax
  unsigned int v14; // r8d
  size_t Size; // [rsp+38h] [rbp-A0h]
  size_t v17; // [rsp+40h] [rbp-98h]
  size_t v18; // [rsp+40h] [rbp-98h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+50h] [rbp-88h] BYREF
  __int64 v20[12]; // [rsp+60h] [rbp-78h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+F8h] [rbp+20h] BYREF

  IoStatus = 0LL;
  FileOffset.QuadPart = -1LL;
  memset(v20, 0, 0x58uLL);
  LODWORD(v17) = 0;
  v6 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), a3 != 0 ? 0x80 : 0, 0LL, 0LL, 0, 0LL, v17, (__int64)v20);
  if ( v6 )
    goto LABEL_7;
  if ( !a3 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1120651, v8, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x850011198BLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x11198Bu);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1120651LL);
  }
  while ( v6 )
  {
LABEL_7:
    v9 = *(_QWORD *)(a2 + 96);
    v10 = *(_BYTE *)(v9 + 492);
    if ( v20[6] )
      v11 = *(unsigned int *)(v20[4] + 16);
    else
      v11 = *(unsigned int *)(a2 + 8);
    if ( v11 << v10 != FileOffset.QuadPart && (!a3 || !*(_BYTE *)(v20[0] + 8) && *(_DWORD *)(v20[0] + 16)) )
    {
      v13 = v20[6] ? *(unsigned int *)(v20[4] + 16) : *(unsigned int *)(a2 + 8);
      FileOffset.QuadPart = v13 << v10;
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 280LL) + 16LL),
        &FileOffset,
        *(_DWORD *)(v9 + 360),
        &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        IoStatus.Status = FsRtlNormalizeNtstatus(IoStatus.Status, -1073741591);
        break;
      }
    }
    if ( a3 )
    {
      if ( v20[5] )
      {
        v14 = 128;
        goto LABEL_21;
      }
      v12 = 128;
LABEL_13:
      LODWORD(v18) = 0;
      v6 = NtfsLookupInFileRecord(a1, a2, 0LL, v12, 0LL, 0LL, 0, 0LL, v18, (__int64)v20);
    }
    else
    {
      if ( !v20[5] )
      {
        v12 = 0;
        goto LABEL_13;
      }
      v14 = 0;
LABEL_21:
      LODWORD(Size) = 0;
      v6 = NtfsLookupExternalAttribute(a1, a2, v14, 0LL, 0LL, 0, 0LL, Size, (__int64)v20);
    }
  }
  NtfsCleanupAttributeContext(v7, v20);
  return (unsigned int)IoStatus.Status;
}
