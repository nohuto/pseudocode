/*
 * XREFs of TxfRedoCreateNewFile @ 0x1C0282B9C
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0289CB8 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     TxfAddTxfFileIdInternal @ 0x1C016B894 (TxfAddTxfFileIdInternal.c)
 *     TxfComputeChildOpenResultCode @ 0x1C0273370 (TxfComputeChildOpenResultCode.c)
 *     TxfGenericCCORCTableMatchColumns @ 0x1C027369C (TxfGenericCCORCTableMatchColumns.c)
 *     TxfOpenFileCheckId @ 0x1C02739FC (TxfOpenFileCheckId.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C02787E0 (TxfOpenByNameInParentWithHandle.c)
 */

void __fastcall TxfRedoCreateNewFile(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4, PHANDLE FileHandle)
{
  __int64 v8; // r14
  __int64 *v9; // r15
  __int64 v10; // rax
  __int64 v11; // r13
  int v12; // ebx
  unsigned int v13; // eax
  __int64 v14; // rcx
  unsigned int v15; // r12d
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax
  int v18; // eax
  char matched; // al
  int v20; // ecx
  const char *v21; // rax
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rax
  int v24; // eax
  __int64 v25; // rax
  __int64 v26; // rax
  int v27; // ebx
  HANDLE *v28; // rbx
  NTSTATUS v29; // eax
  NTSTATUS v30; // ebx
  int FileAttributes; // [rsp+28h] [rbp-100h]
  ULONG CreateOptions; // [rsp+40h] [rbp-E8h]
  _QWORD v33[2]; // [rsp+88h] [rbp-A0h] BYREF
  __int128 v34; // [rsp+98h] [rbp-90h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-80h] BYREF
  __int64 *v36; // [rsp+D8h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E0h] [rbp-48h] BYREF
  void *Status; // [rsp+138h] [rbp+10h] BYREF
  PVOID Object; // [rsp+140h] [rbp+18h] BYREF
  CLFS_LSN *plsn2; // [rsp+148h] [rbp+20h]

  plsn2 = a4;
  v8 = 0LL;
  Status = 0LL;
  v33[0] = 0LL;
  Object = 0LL;
  v36 = *(__int64 **)(a2 + 208);
  v9 = v36;
  v34 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  ExAcquireFastMutex((PFAST_MUTEX)(v36[3] + 472));
  v10 = *(_QWORD *)(a3 + 8);
  if ( v36[86] < v10 )
    v36[86] = v10;
  ExReleaseFastMutex((PFAST_MUTEX)(v9[3] + 472));
  if ( (int)TxfOpenFileCheckId(a1, a2, a3, (__int64 *)(a3 + 96), 0LL, 2, 0, 0LL, &Status, v33) >= 0 )
  {
    v11 = *(_QWORD *)(v33[0] + 24LL);
    v12 = TxfOpenByNameInParentWithHandle(
            a1,
            a2,
            Status,
            (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 114)),
            *(_WORD *)(a3 + 112),
            FileAttributes,
            FileHandle,
            &Object);
    NtfsAcquireSharedVcb(a1, v9[2], 1);
    if ( Object )
    {
      v8 = *(_QWORD *)(*((_QWORD *)Object + 3) + 176LL);
      NtfsAcquireExclusiveFcb(a1, v8, 0LL, 0);
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v11, 0);
    v13 = TxfComputeChildOpenResultCode(
            v12,
            (const CLFS_LSN *)v8,
            *(const CLFS_LSN **)(v11 + 176),
            (_QWORD *)(a3 + 8),
            plsn2);
    v15 = v13;
    if ( (unsigned __int16)v13 == 0x2000 )
    {
      if ( v12 == -1073741801
        || (v16 = (unsigned int)(v12 + 1073741697), (unsigned int)v16 <= 0x22)
        && (v14 = 0x408000001LL, _bittest64(&v14, v16)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037845
             || v12 == -1073741202
             || v12 == -1073741435
             || v12 == -1073741496
             || (v17 = (unsigned int)(v12 + 1073741667), (unsigned int)v17 <= 0x23)
             && (v14 = 0x800000041LL, _bittest64(&v14, v17))
             || (v14 = (unsigned int)(v12 + 1073741811), (unsigned int)v14 <= 0x15)
             && (v18 = 2097219, _bittest(&v18, v14))
             || v12 == -2147483626
             || v12 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
    }
    else
    {
      matched = TxfGenericCCORCTableMatchColumns((_QWORD *)TxfData + 16, (unsigned __int16)v13, 6u, (v13 >> 15) & 6);
      if ( (matched & 1) != 0 )
      {
        v20 = v12;
        if ( v15 )
          v20 = v15;
        v21 = "CCORC";
        if ( !v15 )
          v21 = "Status";
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 28439, v21, v20);
        if ( v12 == -1073741801
          || (v22 = (unsigned int)(v12 + 1073741697), (unsigned int)v22 <= 0x22)
          && (v14 = 0x408000001LL, _bittest64(&v14, v22)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v12 == -1072037845
               || v12 == -1073741202
               || v12 == -1073741435
               || v12 == -1073741496
               || (v23 = (unsigned int)(v12 + 1073741667), (unsigned int)v23 <= 0x23)
               && (v14 = 0x800000041LL, _bittest64(&v14, v23))
               || (v14 = (unsigned int)(v12 + 1073741811), (unsigned int)v14 <= 0x15)
               && (v24 = 2097219, _bittest(&v24, v14))
               || v12 == -2147483626
               || v12 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x316F18u);
      }
      else if ( (matched & 6) != 0 )
      {
        if ( (matched & 2) != 0 )
        {
          NtfsReleaseVcb(v14, v9[2]);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v11 + 176), 0);
          WORD1(v34) = 2 * *(_WORD *)(a3 + 112);
          LOWORD(v34) = WORD1(v34);
          if ( WORD1(v34) )
            v25 = a3 + *(unsigned __int16 *)(a3 + 114);
          else
            v25 = 0LL;
          *((_QWORD *)&v34 + 1) = v25;
          WORD1(v33[0]) = 2 * *(_WORD *)(a3 + 116);
          LOWORD(v33[0]) = WORD1(v33[0]);
          if ( WORD1(v33[0]) )
            v26 = a3 + *(unsigned __int16 *)(a3 + 118);
          else
            v26 = 0LL;
          v33[1] = v26;
          *(&ObjectAttributes.Length + 1) = 0;
          memset(&ObjectAttributes.Attributes + 1, 0, 20);
          ObjectAttributes.Length = 48;
          ObjectAttributes.RootDirectory = Status;
          ObjectAttributes.ObjectName = (PUNICODE_STRING)&v34;
          ObjectAttributes.Attributes = 512;
          ObjectAttributes.SecurityDescriptor = (PVOID)(a3 + *(unsigned int *)(a3 + 188));
          v27 = ((*(_BYTE *)(a3 + 196) & 1) != 0 ? 1 : 64) | 0x200000;
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          CreateOptions = v27;
          v28 = FileHandle;
          v29 = IoCreateFileSpecifyDeviceObjectHint(
                  FileHandle,
                  0xE0100u,
                  &ObjectAttributes,
                  &IoStatusBlock,
                  0LL,
                  *(_DWORD *)(a3 + 184),
                  0,
                  2u,
                  CreateOptions,
                  0LL,
                  0,
                  CreateFileTypeNone,
                  0LL,
                  0x900u,
                  *(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 248LL) + 8LL));
          LODWORD(Status) = v29;
          if ( v29 == -1073741771 )
          {
            DbgPrintEx(
              0x82u,
              0,
              "%s:%d -- TxF corruption detected, %s == 0x%x",
              "txftrans.c",
              28538,
              "Status",
              -1073741771);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x316F80u);
            ExRaiseStatus(-1073741566);
          }
          if ( v29 < 0 )
          {
            v30 = (int)Status;
            if ( NtfsStatusDebugFlags
              && (unsigned int)Status < 0xFFFFFFED
              && (_DWORD)Status != -1073741802
              && (_DWORD)Status != -1073741807
              && (unsigned int)((_DWORD)Status + 2147483643) > 1
              && (_DWORD)Status != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 0x316F89u);
            }
            ExRaiseStatus(v30);
          }
          *(_DWORD *)(a1 + 4) &= ~0x200u;
          ObReferenceObjectByHandle(*v28, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Object, 0LL);
          ObfDereferenceObject(Object);
          v8 = *(_QWORD *)(*((_QWORD *)Object + 3) + 176LL);
          NtfsAcquireSharedVcb(a1, *(_QWORD *)(v8 + 96), 0);
          NtfsAcquireExclusiveFcb(a1, v8, 0LL, 0);
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, v11, 0);
        }
        *(_OWORD *)(v8 + 128) = *(_OWORD *)(a3 + 120);
        *(_OWORD *)(v8 + 144) = *(_OWORD *)(a3 + 136);
        *(_OWORD *)(v8 + 160) = *(_OWORD *)(a3 + 152);
        *(_QWORD *)(v8 + 176) = *(_QWORD *)(a3 + 168);
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v9[10], 0);
        TxfAddTxfFileIdInternal(a1, v8, v11, (_QWORD *)(a3 + 8), 1, (__int64)plsn2);
      }
    }
    NtfsReleaseVcb(v14, v9[2]);
  }
}
