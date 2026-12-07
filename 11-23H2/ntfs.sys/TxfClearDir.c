/*
 * XREFs of TxfClearDir
 * Callers:
 *     TxfResetRm
 * Callees:
 *     __security_check_cookie
 *     FindFirstIndexEntry
 *     FindNextIndexEntry
 *     McTemplateU0sdp_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedFcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupIndexContext
 *     NtfsCleanupIrpContext
 *     NtfsCreateInternalAttributeStream
 *     NtfsInitializeIndexContext
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     TxfIoCreateFile
 */

int __fastcall TxfClearDir(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HANDLE InternalAttributeStream; // r15
  char v8; // si
  void *v9; // r12
  _QWORD *v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // r9
  unsigned int v13; // edi
  _QWORD *v14; // rsi
  unsigned int v15; // eax
  unsigned int v16; // edx
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // ecx
  unsigned __int8 *v24; // r13
  _QWORD *PoolWithTag; // rsi
  PVOID v26; // rax
  _QWORD *v27; // rax
  unsigned int v28; // edi
  __int64 v29; // rcx
  NTSTATUS v30; // r9d
  unsigned int v31; // edi
  void *i; // rcx
  _QWORD *v33; // rax
  _QWORD *v34; // rax
  int v36; // [rsp+20h] [rbp-2C8h]
  int v37; // [rsp+28h] [rbp-2C0h]
  char v38; // [rsp+42h] [rbp-2A6h]
  char v39; // [rsp+43h] [rbp-2A5h]
  char FileInformation[4]; // [rsp+44h] [rbp-2A4h] BYREF
  unsigned int v41; // [rsp+48h] [rbp-2A0h]
  _QWORD *v42; // [rsp+50h] [rbp-298h] BYREF
  _QWORD **v43; // [rsp+58h] [rbp-290h]
  HANDLE Handle; // [rsp+68h] [rbp-280h] BYREF
  _QWORD *v46; // [rsp+70h] [rbp-278h]
  HANDLE v47; // [rsp+78h] [rbp-270h]
  unsigned int v48; // [rsp+80h] [rbp-268h]
  PFILE_OBJECT FileObject[2]; // [rsp+88h] [rbp-260h] BYREF
  UNICODE_STRING v50; // [rsp+98h] [rbp-250h] BYREF
  __int64 v51; // [rsp+A8h] [rbp-240h]
  __int64 v52; // [rsp+B0h] [rbp-238h]
  _QWORD *v53; // [rsp+B8h] [rbp-230h]
  __int64 v54; // [rsp+C0h] [rbp-228h]
  _QWORD *v55; // [rsp+C8h] [rbp-220h]
  __int64 v56; // [rsp+D0h] [rbp-218h]
  __int64 v57[46]; // [rsp+E0h] [rbp-208h] BYREF
  int v58[20]; // [rsp+250h] [rbp-98h] BYREF

  v51 = a2;
  FileObject[1] = (PFILE_OBJECT)a1;
  v54 = a3;
  v55 = a4;
  InternalAttributeStream = 0LL;
  v47 = 0LL;
  memset(v57, 0, sizeof(v57));
  v38 = 0;
  v8 = 0;
  v39 = 0;
  v9 = 0LL;
  v46 = 0LL;
  v50 = 0LL;
  Handle = 0LL;
  FileObject[0] = 0LL;
  *(_DWORD *)(a1 + 428) |= 0x80008u;
  FileInformation[0] = 1;
  memset(v58, 0, 0x44uLL);
  LOBYTE(v58[16]) = 1;
  HIWORD(v58[16]) = 42;
  v43 = &v42;
  v10 = &v42;
  v42 = &v42;
  *a4 = 0LL;
  while ( !v8 )
  {
    if ( !NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 176), a3, 4) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      v11 = v51;
      _InterlockedIncrement((volatile signed __int32 *)(v51 + 200));
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v11 + 176), 0);
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 176), a3, 0);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v11, 0);
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 200));
      InternalAttributeStream = v47;
      v9 = v46;
    }
    if ( !InternalAttributeStream )
    {
      InternalAttributeStream = NtfsCreateInternalAttributeStream(a1, a3, 1, 2u, 0LL, 0LL);
      v47 = InternalAttributeStream;
    }
    NtfsInitializeIndexContext((__int64)v57);
    FindFirstIndexEntry(a1, a3, (__int64)v58, (__int64)v57);
    v13 = 0;
    v48 = 0;
    while ( v13 < 0x64 )
    {
      LOBYTE(v12) = 1;
      if ( !FindNextIndexEntry((_LIST_ENTRY *)a1, a3, (__int64)v58, v12, 1u, (__int64)v57, v38, 0LL) )
      {
        v39 = 1;
        break;
      }
      v38 = 1;
      v56 = *(_QWORD *)(v57[38] + 24);
      v24 = (unsigned __int8 *)(v56 + 16);
      v52 = v56 + 16;
      if ( *(_BYTE *)(v56 + 81) != 2 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x18uLL, '0ftN');
        v46 = PoolWithTag;
        v26 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v24[64] + 66, '0ftN');
        PoolWithTag[2] = v26;
        memmove(v26, v24, 2LL * v24[64] + 66);
        v27 = v43;
        if ( *v43 != &v42 )
        {
          __fastfail(3u);
        }
        *PoolWithTag = &v42;
        PoolWithTag[1] = v27;
        *v27 = PoolWithTag;
        v43 = (_QWORD **)PoolWithTag;
        v9 = 0LL;
        v46 = 0LL;
      }
      v48 = ++v13;
    }
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
    }
    NtfsCleanupIndexContext(a1, (__int64)v57);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
    NtfsCleanupIrpContext(a1, 0);
    v10 = v42;
    v14 = v42;
    v53 = v42;
    while ( v14 != &v42 )
    {
      v52 = v14[2];
      v50.MaximumLength = 2 * *(unsigned __int8 *)(v52 + 64);
      v50.Length = v50.MaximumLength;
      v50.Buffer = (PWCH)(v52 + 66);
      v15 = TxfIoCreateFile(a1, &v50, InternalAttributeStream, 0x200000u, v36, v37, &Handle, (PVOID *)FileObject);
      v16 = v15;
      v41 = v15;
      if ( v15 )
      {
        v17 = v15 + 1073741772;
        if ( (unsigned int)v17 > 0x22 || (v18 = 0x400000041LL, !_bittest64(&v18, v17)) )
        {
          if ( v16 == -1073741801
            || (v19 = v16 + 1073741697, (unsigned int)v19 <= 0x22) && (v20 = 0x408000001LL, _bittest64(&v20, v19)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v16 == -1072037845
                 || v16 == -1073741202
                 || v16 == -1073741435
                 || v16 == -1073741496
                 || (v21 = v16 + 1073741667, (unsigned int)v21 <= 0x23) && (v22 = 0x800000041LL, _bittest64(&v22, v21))
                 || v16 + 1073741811 <= 0x15 && (v23 = 2097219, _bittest(&v23, v16 + 1073741811))
                 || v16 == -2147483626
                 || v16 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          v28 = v41;
          if ( NtfsStatusDebugFlags
            && (((v41 - 294) & 0xFFFFFFFA) != 0 || v41 == 295)
            && v41 < 0xFFFFFFED
            && v41 != -1073741608
            && v41 != -1073741802
            && v41 != -1073741807
            && v41 + 2147483643 > 1
            && v41 != 259 )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v41, 0x3702AAu);
          }
          NtfsRaiseStatusInternal(a1, v28, 0LL, 0LL, 3605162LL);
        }
      }
      else
      {
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v30 = IoSetInformation(FileObject[0], FileDispositionInformation, 1u, FileInformation);
        v41 = v30;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( v30 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
          {
            McTemplateU0sdp_EtwWriteTransfer(v29, &TxfRebuild_c704, "TxfClearDir", v30, (char)FileObject[0]);
          }
          v31 = v41;
          if ( NtfsStatusDebugFlags
            && (((v41 - 294) & 0xFFFFFFFA) != 0 || v41 == 295)
            && v41 < 0xFFFFFFED
            && v41 != -1073741608
            && v41 != -1073741802
            && v41 != -1073741807
            && v41 + 2147483643 > 1
            && v41 != 259 )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v41, 0x3702C9u);
          }
          NtfsRaiseStatusInternal(a1, v31, 0LL, 0LL, 3605193LL);
        }
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        ZwClose(Handle);
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        Handle = 0LL;
      }
      v14 = (_QWORD *)*v14;
      v53 = v14;
      v10 = v42;
    }
    v8 = v39;
  }
  if ( !v9 )
  {
    goto LABEL_70;
  }
  for ( i = v9; ; i = v10 )
  {
    ExFreePoolWithTag(i, 0);
    v10 = v42;
LABEL_70:
    v33 = &v42;
    if ( v10 == &v42 )
    {
      break;
    }
    v34 = (_QWORD *)*v10;
    if ( (_QWORD **)v10[1] != &v42 || (_QWORD *)v34[1] != v10 )
    {
      __fastfail(3u);
    }
    v42 = (_QWORD *)*v10;
    v34[1] = &v42;
    ExFreePoolWithTag((PVOID)v10[2], 0);
  }
  if ( Handle )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    LODWORD(v33) = ZwClose(Handle);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  if ( InternalAttributeStream )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    LODWORD(v33) = ZwClose(InternalAttributeStream);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  *(_DWORD *)(a1 + 428) &= 0xFFF7FFF7;
  return (int)v33;
}
