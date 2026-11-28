/*
 * XREFs of TxfClearDir @ 0x1C0062128
 * Callers:
 *     TxfResetRm @ 0x1C0062F08 (TxfResetRm.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0sdp_EtwWriteTransfer @ 0x1C005E920 (McTemplateU0sdp_EtwWriteTransfer.c)
 *     NtfsCleanupIndexContext @ 0x1C00E7FB4 (NtfsCleanupIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00EE960 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00EEDB0 (FindFirstIndexEntry.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     TxfIoCreateFile @ 0x1C017C240 (TxfIoCreateFile.c)
 *     NtfsInitializeIndexContext @ 0x1C02433F4 (NtfsInitializeIndexContext.c)
 */

int __fastcall TxfClearDir(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  void *InternalAttributeStream; // r15
  char v7; // r13
  char v8; // r14
  void *v9; // r12
  _QWORD *v10; // rdi
  int v11; // r8d
  int v12; // r9d
  __int64 v13; // rdi
  unsigned int v14; // edi
  _QWORD *v15; // r14
  int v16; // eax
  int v17; // edx
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // ecx
  unsigned __int8 *v25; // r13
  _QWORD *PoolWithTag; // r14
  PVOID v27; // rax
  _QWORD *v28; // rax
  int v29; // edi
  __int64 v30; // rcx
  NTSTATUS v31; // r9d
  int v32; // edi
  void *i; // rcx
  _QWORD *v34; // rax
  _QWORD *v35; // rax
  char v37; // [rsp+40h] [rbp-2A8h]
  char v38; // [rsp+43h] [rbp-2A5h]
  char FileInformation[4]; // [rsp+44h] [rbp-2A4h] BYREF
  _QWORD *v40; // [rsp+48h] [rbp-2A0h] BYREF
  _QWORD **v41; // [rsp+50h] [rbp-298h]
  _QWORD *v43; // [rsp+60h] [rbp-288h]
  HANDLE Handle; // [rsp+68h] [rbp-280h]
  _QWORD *v45; // [rsp+70h] [rbp-278h]
  void *v46; // [rsp+78h] [rbp-270h]
  unsigned int v47; // [rsp+80h] [rbp-268h]
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-260h]
  __int64 v49; // [rsp+90h] [rbp-258h]
  __int128 v50; // [rsp+98h] [rbp-250h] BYREF
  __int64 v51; // [rsp+A8h] [rbp-240h]
  __int64 v52; // [rsp+B0h] [rbp-238h]
  _QWORD *v53; // [rsp+B8h] [rbp-230h]
  __int64 v54; // [rsp+C0h] [rbp-228h]
  _QWORD *v55; // [rsp+C8h] [rbp-220h]
  __int64 v56; // [rsp+D0h] [rbp-218h]
  __int64 v57[46]; // [rsp+E0h] [rbp-208h] BYREF
  int v58[17]; // [rsp+250h] [rbp-98h] BYREF

  v43 = a4;
  v51 = a2;
  v49 = a1;
  v54 = a3;
  v55 = a4;
  InternalAttributeStream = 0LL;
  v46 = 0LL;
  memset(v57, 0, sizeof(v57));
  v7 = 0;
  v37 = 0;
  v8 = 0;
  v38 = 0;
  v9 = 0LL;
  v45 = 0LL;
  v50 = 0LL;
  Handle = 0LL;
  FileObject = 0LL;
  *(_DWORD *)(a1 + 420) |= 0x80008u;
  FileInformation[0] = 1;
  memset(v58, 0, sizeof(v58));
  LOBYTE(v58[16]) = 1;
  HIWORD(v58[16]) = 42;
  v41 = &v40;
  v10 = &v40;
  v40 = &v40;
  *v43 = 0LL;
  while ( !v8 )
  {
    if ( !NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 176), a3, 4) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      v13 = v51;
      _InterlockedIncrement((volatile signed __int32 *)(v51 + 200));
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v13 + 176), 0);
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 176), a3, 0);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v13, 0);
      _InterlockedDecrement((volatile signed __int32 *)(v13 + 200));
      InternalAttributeStream = v46;
      v9 = v45;
      v7 = v37;
    }
    if ( !InternalAttributeStream )
    {
      LOBYTE(v12) = 2;
      LOBYTE(v11) = 1;
      InternalAttributeStream = (void *)NtfsCreateInternalAttributeStream(a1, a3, v11, v12, 0LL, 0LL);
      v46 = InternalAttributeStream;
    }
    NtfsInitializeIndexContext(v57);
    FindFirstIndexEntry(a1, a3, (int)v58, (__int64)v57);
    v14 = 0;
    v47 = 0;
    while ( v14 < 0x64 )
    {
      if ( !(unsigned __int8)FindNextIndexEntry(a1, a3, 1, (__int64)v57, v7, 0LL) )
      {
        v38 = 1;
        break;
      }
      v37 = 1;
      v56 = *(_QWORD *)(v57[38] + 24);
      v25 = (unsigned __int8 *)(v56 + 16);
      v52 = v56 + 16;
      if ( *(_BYTE *)(v56 + 81) != 2 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x18uLL, 0x3066744Eu);
        v45 = PoolWithTag;
        v27 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v25[64] + 66, 0x3066744Eu);
        PoolWithTag[2] = v27;
        memmove(v27, v25, 2LL * v25[64] + 66);
        v28 = v41;
        if ( *v41 != &v40 )
          __fastfail(3u);
        *PoolWithTag = &v40;
        PoolWithTag[1] = v28;
        *v28 = PoolWithTag;
        v41 = (_QWORD **)PoolWithTag;
        v9 = 0LL;
        v45 = 0LL;
      }
      v47 = ++v14;
      v7 = 1;
    }
    if ( *(_DWORD *)(a1 + 24) )
      NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupIndexContext(a1, v57);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
    NtfsCleanupIrpContext(a1, 0);
    v10 = v40;
    v15 = v40;
    v53 = v40;
    while ( v15 != &v40 )
    {
      v52 = v15[2];
      WORD1(v50) = 2 * *(unsigned __int8 *)(v52 + 64);
      LOWORD(v50) = WORD1(v50);
      *((_QWORD *)&v50 + 1) = v52 + 66;
      v16 = TxfIoCreateFile(a1, &v50, InternalAttributeStream, 0x200000LL);
      v17 = v16;
      LODWORD(v43) = v16;
      if ( v16 )
      {
        v18 = (unsigned int)(v16 + 1073741772);
        if ( (unsigned int)v18 > 0x22 || (v19 = 0x400000041LL, !_bittest64(&v19, v18)) )
        {
          if ( v17 == -1073741801
            || (v20 = (unsigned int)(v17 + 1073741697), (unsigned int)v20 <= 0x22)
            && (v21 = 0x408000001LL, _bittest64(&v21, v20)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v17 == -1072037845
                 || v17 == -1073741202
                 || v17 == -1073741435
                 || v17 == -1073741496
                 || (v22 = (unsigned int)(v17 + 1073741667), (unsigned int)v22 <= 0x23)
                 && (v23 = 0x800000041LL, _bittest64(&v23, v22))
                 || (unsigned int)(v17 + 1073741811) <= 0x15 && (v24 = 2097219, _bittest(&v24, v17 + 1073741811))
                 || v17 == -2147483626
                 || v17 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          v29 = (int)v43;
          if ( NtfsStatusDebugFlags
            && ((((_DWORD)v43 - 294) & 0xFFFFFFFA) != 0 || (_DWORD)v43 == 295)
            && (unsigned int)v43 < 0xFFFFFFED
            && (_DWORD)v43 != -1073741608
            && (_DWORD)v43 != -1073741802
            && (_DWORD)v43 != -1073741807
            && (unsigned int)((_DWORD)v43 + 2147483643) > 1
            && (_DWORD)v43 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v43, 0x3702AAu);
          }
          NtfsRaiseStatusInternal(a1, v29, 0, 0, 3605162LL);
        }
      }
      else
      {
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v31 = IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
        LODWORD(v43) = v31;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( v31 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
          {
            McTemplateU0sdp_EtwWriteTransfer(v30, &TxfRebuild_c704, "TxfClearDir", v31, (char)FileObject);
          }
          v32 = (int)v43;
          if ( NtfsStatusDebugFlags
            && ((((_DWORD)v43 - 294) & 0xFFFFFFFA) != 0 || (_DWORD)v43 == 295)
            && (unsigned int)v43 < 0xFFFFFFED
            && (_DWORD)v43 != -1073741608
            && (_DWORD)v43 != -1073741802
            && (_DWORD)v43 != -1073741807
            && (unsigned int)((_DWORD)v43 + 2147483643) > 1
            && (_DWORD)v43 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v43, 0x3702C9u);
          }
          NtfsRaiseStatusInternal(a1, v32, 0, 0, 3605193LL);
        }
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        ZwClose(Handle);
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        Handle = 0LL;
      }
      v15 = (_QWORD *)*v15;
      v53 = v15;
      v10 = v40;
    }
    v8 = v38;
    v7 = v37;
  }
  if ( !v9 )
    goto LABEL_70;
  for ( i = v9; ; i = v10 )
  {
    ExFreePoolWithTag(i, 0);
    v10 = v40;
LABEL_70:
    v34 = &v40;
    if ( v10 == &v40 )
      break;
    v35 = (_QWORD *)*v10;
    if ( (_QWORD **)v10[1] != &v40 || (_QWORD *)v35[1] != v10 )
      __fastfail(3u);
    v40 = (_QWORD *)*v10;
    v35[1] = &v40;
    ExFreePoolWithTag((PVOID)v10[2], 0);
  }
  if ( Handle )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    LODWORD(v34) = ZwClose(Handle);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  if ( InternalAttributeStream )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    LODWORD(v34) = ZwClose(InternalAttributeStream);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  *(_DWORD *)(a1 + 420) &= 0xFFF7FFF7;
  return (int)v34;
}
