/*
 * XREFs of NtfsFlushFcbFileRecords
 * Callers:
 *     NtfsCommonFlushBuffers
 *     NtfsFlushBootCritical
 *     NtfsFlushFcb
 * Callees:
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsFlushFcbFileRecords(_LIST_ENTRY *a1, __int64 a2, int a3)
{
  _DWORD *v6; // r14
  char v7; // al
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // r10
  char v11; // cl
  __int64 v12; // rax
  __int64 v13; // r9
  __int64 v14; // rax
  unsigned int v15; // r8d
  size_t v17; // [rsp+38h] [rbp-A0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+50h] [rbp-88h] BYREF
  unsigned int *v19[12]; // [rsp+60h] [rbp-78h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+F8h] [rbp+20h] BYREF

  IoStatus = 0LL;
  FileOffset.QuadPart = -1LL;
  memset(v19, 0, 0x58uLL);
  v6 = (_DWORD *)(a2 + 8);
  v7 = NtfsLookupInFileRecord(a1, a2, (int *)(a2 + 8), a3 != 0 ? 0x80 : 0, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v19);
  if ( v7 )
  {
    goto LABEL_7;
  }
  if ( !a3 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x85001119AALL, v9, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x85001119AALL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1119AAu);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 1120682LL);
  }
  while ( v7 )
  {
LABEL_7:
    v10 = *(_QWORD *)(a2 + 96);
    v11 = *(_BYTE *)(v10 + 492);
    if ( v19[6] )
    {
      v12 = v19[4][4];
    }
    else
    {
      v12 = (unsigned int)*v6;
    }
    if ( v12 << v11 != FileOffset.QuadPart && (!a3 || !*((_BYTE *)v19[0] + 8) && v19[0][4]) )
    {
      v14 = v19[6] ? v19[4][4] : (unsigned int)*v6;
      FileOffset.QuadPart = v14 << v11;
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v10 + 48) + 280LL) + 16LL),
        &FileOffset,
        *(_DWORD *)(v10 + 360),
        &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        IoStatus.Status = FsRtlNormalizeNtstatus(IoStatus.Status, STATUS_UNEXPECTED_IO_ERROR);
        break;
      }
    }
    if ( a3 )
    {
      if ( v19[5] )
      {
        v15 = 128;
        goto LABEL_21;
      }
      v13 = 128LL;
LABEL_13:
      v7 = NtfsLookupInFileRecord(a1, a2, 0LL, v13, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v19);
    }
    else
    {
      if ( !v19[5] )
      {
        v13 = 0LL;
        goto LABEL_13;
      }
      v15 = 0;
LABEL_21:
      LODWORD(v17) = 0;
      v7 = NtfsLookupExternalAttribute(a1, a2, v15, 0LL, 0LL, 0, 0LL, v17, v19);
    }
  }
  NtfsCleanupAttributeContext(v8, v19);
  return (unsigned int)IoStatus.Status;
}
