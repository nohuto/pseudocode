/*
 * XREFs of TxfOverwriteAttribute
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsOverwriteAttr
 *     NtfsRemoveDataAttributes
 *     NtfsSetAllocationInfo
 *     NtfsSetEndOfFileInfo
 * Callees:
 *     memset
 *     NtfsAddPagingIoToFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsFreeSnapshotsForFcb
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpgradeFileSecurity
 *     TxfCreateBackupAttr
 *     TxfCurrentWritableVersion
 *     TxfDereferenceTxfVscb
 *     TxfGetBackupFcb
 *     TxfSetAttrSize
 */

char __fastcall TxfOverwriteAttribute(__int64 a1, __int64 a2, __int64 *a3, int a4)
{
  __int64 v7; // r13
  __int64 BackupFcb; // rbx
  __int64 v9; // r9
  __int64 v10; // r12
  __int64 v11; // r14
  __int64 v12; // rcx
  __int64 v13; // r8
  char v14; // r12
  char BackupAttr; // si
  BOOL v16; // edx
  __int64 v17; // rax
  _QWORD *v18; // rcx
  __int64 v19; // rcx
  _QWORD *v20; // rax
  __int64 v21; // rdx
  unsigned int v23; // [rsp+54h] [rbp-C4h]
  LONGLONG v24; // [rsp+60h] [rbp-B8h]
  UNICODE_STRING v25; // [rsp+70h] [rbp-A8h] BYREF
  _QWORD v26[19]; // [rsp+80h] [rbp-98h] BYREF

  v25 = 0LL;
  v7 = *(_QWORD *)(a2 + 176);
  v24 = *(_QWORD *)(a1 + 392);
  BackupFcb = 0LL;
  memset(v26, 0, 0x58uLL);
  if ( !a3 )
  {
    a3 = v26;
    if ( !NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            v7,
            (int *)(v7 + 8),
            *(unsigned int *)(a2 + 248),
            (PCUNICODE_STRING)(a2 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v26)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA9002854BALL,
        v9,
        (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
        *(_QWORD *)(a2 + 176),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002854BALL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x2854BAu);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
        *(_QWORD *)(a2 + 176),
        2643130LL);
    }
  }
  v10 = *a3;
  v11 = TxfCurrentWritableVersion(*(_QWORD *)(a2 + 512), 0, 1);
  if ( !*(_QWORD *)(v7 + 112) )
  {
    NtfsAddPagingIoToFcb(a1, v7, 1);
  }
  v23 = NtfsUpgradeFileSecurity(a1, v7);
  if ( v23 )
  {
    if ( NtfsStatusDebugFlags
      && (((v23 - 294) & 0xFFFFFFFA) != 0 || v23 == 295)
      && v23 < 0xFFFFFFED
      && v23 != -1073741608
      && v23 != -1073741802
      && v23 != -1073741807
      && v23 + 2147483643 > 1
      && v23 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v23, 0x2854DDu);
    }
    NtfsRaiseStatusInternal(a1, v23, 0LL, 0LL, 2643165LL);
  }
  if ( !v11 || (*(_DWORD *)(v11 + 8) & 4) == 0 && (a4 || *(_QWORD *)(v11 + 88)) )
  {
    v25.Buffer = (PWCH)(v10 + *(unsigned __int16 *)(v10 + 10));
    v25.Length = 2 * *(unsigned __int8 *)(v10 + 9);
    v25.MaximumLength = v25.Length;
    BackupFcb = TxfGetBackupFcb(a1, v24, (_QWORD *)v7, 1, *(_DWORD *)v10, &v25);
    v14 = 1;
    v16 = 0;
    if ( *(_QWORD *)(v7 + 120) && (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4504LL) & 0x10) != 0 )
    {
      v16 = *(char *)(a2 + 496) < 0;
    }
    BackupAttr = TxfCreateBackupAttr((_LIST_ENTRY *)a1, v24, v7, a3, BackupFcb, v16, a4);
  }
  else
  {
    TxfSetAttrSize(a1, a2, 0LL, 0, 0LL, 1);
    v14 = 0;
    BackupAttr = 0;
  }
  if ( a3 == v26 )
  {
    NtfsCleanupAttributeContext(v12, v26);
  }
  if ( v14 )
  {
    if ( *(_DWORD *)(a1 + 24) || (NtfsFreeSnapshotsForFcb(a1, BackupFcb), *(_DWORD *)(a1 + 24)) )
    {
      v17 = 0LL;
      v18 = (_QWORD *)(a1 + 40);
      while ( *v18 && *v18 != BackupFcb )
      {
        v17 = (unsigned int)(v17 + 1);
        ++v18;
        if ( (unsigned int)v17 >= 2 )
        {
          goto LABEL_47;
        }
      }
      *(_QWORD *)(a1 + 8 * v17 + 40) = BackupFcb;
    }
    else
    {
      v19 = BackupFcb;
      if ( *(_WORD *)BackupFcb != 1794 )
      {
        v19 = *(_QWORD *)(BackupFcb + 176);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v19 + 112));
      v20 = (_QWORD *)(a1 + 40);
      v21 = 2LL;
      do
      {
        if ( *v20 == BackupFcb )
        {
          *v20 = 0LL;
        }
        ++v20;
        --v21;
      }
      while ( v21 );
    }
LABEL_47:
    NtfsReleaseFcbEx(a1, BackupFcb, 0);
  }
  if ( v11 )
  {
    TxfDereferenceTxfVscb((volatile signed __int32 *)v11, 0, v13, 0);
  }
  return BackupAttr;
}
