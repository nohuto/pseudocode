/*
 * XREFs of TxfCleanTxfDir
 * Callers:
 *     TxfFsctlRollforwardRedo
 *     TxfInitializeVolume
 * Callees:
 *     __security_check_cookie
 *     FindFirstIndexEntry
 *     FindNextIndexEntry
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireSharedFcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupIndexContext
 *     NtfsDecodeFileObject
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsRemoveLinkViaFlags
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileNameFlags
 *     TxfConvertMungedNameToTxfFileId
 *     TxfOpenByNameInTxfSubdir
 */

void __fastcall TxfCleanTxfDir(__int64 a1, __int64 a2)
{
  __int64 v3; // r15
  char v4; // r14
  char v5; // di
  _QWORD *v6; // rbx
  __int64 v7; // r9
  unsigned int v8; // edi
  _QWORD *v9; // r14
  unsigned __int8 *v10; // r14
  int v11; // eax
  int v12; // r13d
  unsigned __int8 v13; // cl
  _QWORD *PoolWithTag; // rbx
  PVOID v15; // rax
  _QWORD *v16; // rax
  unsigned int v17; // r9d
  unsigned int v18; // eax
  unsigned int v19; // ebx
  __int64 v20; // rdi
  __int64 v21; // rbx
  NTSTATUS v22; // eax
  unsigned int v23; // ebx
  _QWORD *v24; // rax
  int v25; // [rsp+20h] [rbp-2B8h]
  int v26; // [rsp+28h] [rbp-2B0h]
  char v27; // [rsp+40h] [rbp-298h]
  char v28; // [rsp+44h] [rbp-294h]
  char FileInformation[3]; // [rsp+45h] [rbp-293h] BYREF
  unsigned int v30; // [rsp+48h] [rbp-290h]
  _QWORD *P; // [rsp+50h] [rbp-288h] BYREF
  _QWORD **p_P; // [rsp+58h] [rbp-280h]
  char v33; // [rsp+60h] [rbp-278h]
  char v34; // [rsp+61h] [rbp-277h]
  HANDLE Handle; // [rsp+68h] [rbp-270h] BYREF
  __int64 v36; // [rsp+70h] [rbp-268h] BYREF
  unsigned int v37; // [rsp+78h] [rbp-260h]
  PFILE_OBJECT FileObject; // [rsp+80h] [rbp-258h] BYREF
  _QWORD *v39; // [rsp+88h] [rbp-250h]
  __int128 v40; // [rsp+90h] [rbp-248h] BYREF
  __int64 v41; // [rsp+A0h] [rbp-238h] BYREF
  _QWORD v42[2]; // [rsp+A8h] [rbp-230h] BYREF
  __int64 v43; // [rsp+B8h] [rbp-220h]
  __int64 v44; // [rsp+C0h] [rbp-218h] BYREF
  __int64 v45; // [rsp+C8h] [rbp-210h]
  __int64 v46; // [rsp+D0h] [rbp-208h]
  __int64 v47[46]; // [rsp+E0h] [rbp-1F8h] BYREF
  int v48[20]; // [rsp+250h] [rbp-88h] BYREF

  v43 = a2;
  v42[1] = a1;
  v3 = *(_QWORD *)(a2 + 80);
  v46 = v3;
  memset(v47, 0, sizeof(v47));
  v4 = 0;
  v27 = 0;
  v5 = 0;
  v28 = 0;
  v39 = 0LL;
  v40 = 0LL;
  Handle = 0LL;
  FileObject = 0LL;
  v44 = 0LL;
  v36 = 0LL;
  v41 = 0LL;
  v42[0] = 0LL;
  *(_DWORD *)(a1 + 428) |= 0x80008u;
  FileInformation[0] = 1;
  memset(v48, 0, 0x44uLL);
  LOBYTE(v48[16]) = 1;
  HIWORD(v48[16]) = 42;
  p_P = &P;
  v6 = &P;
  P = &P;
  while ( !v5 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v3 + 176), v3, 0);
    memset(v47, 0, sizeof(v47));
    v47[12] = (__int64)&v47[14];
    LOWORD(v47[41]) = 3;
    FindFirstIndexEntry(a1, v3, (__int64)v48, (__int64)v47);
    v8 = 0;
    v37 = 0;
    while ( v8 < 0x64 )
    {
      LOBYTE(v7) = 1;
      if ( !FindNextIndexEntry((_LIST_ENTRY *)a1, v3, (__int64)v48, v7, 1u, (__int64)v47, v4, 0LL) )
      {
        v28 = 1;
        v33 = 1;
        break;
      }
      v27 = 1;
      v34 = 1;
      v10 = *(unsigned __int8 **)(v47[38] + 24);
      WORD1(v40) = 2 * v10[80];
      LOWORD(v40) = WORD1(v40);
      *((_QWORD *)&v40 + 1) = v10 + 82;
      v11 = TxfConvertMungedNameToTxfFileId(0LL, (__int64)&v40, 0LL);
      v12 = v11;
      v13 = v10[81];
      if ( (v13 || v11) && (v13 == 1 || v11 && v13 != 2) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x20uLL, '0ftN');
        v39 = PoolWithTag;
        v15 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v10[80] + 66, '0ftN');
        PoolWithTag[2] = v15;
        memmove(v15, v10 + 16, 2LL * v10[80] + 66);
        *((_BYTE *)PoolWithTag + 24) = v12 == 0;
        v16 = p_P;
        if ( *p_P != &P )
        {
          __fastfail(3u);
        }
        *PoolWithTag = &P;
        PoolWithTag[1] = v16;
        *v16 = PoolWithTag;
        p_P = (_QWORD **)PoolWithTag;
        v37 = ++v8;
        v39 = 0LL;
      }
      v4 = 1;
    }
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
    }
    NtfsCleanupIndexContext(a1, (__int64)v47);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v3 + 176), 0);
    v6 = P;
    v9 = P;
    while ( v9 != &P )
    {
      v45 = v9[2];
      v17 = (unsigned __int16)(2 * *(unsigned __int8 *)(v45 + 64));
      WORD1(v40) = v17;
      LOWORD(v40) = v17;
      *((_QWORD *)&v40 + 1) = v45 + 66;
      v18 = TxfOpenByNameInTxfSubdir(a1, v43, (WCHAR *)(v45 + 66), v17 >> 1, v25, v26, &Handle, (PVOID *)&FileObject);
      v30 = v18;
      if ( v18 )
      {
        if ( v18 != -1073741766 && v18 != -1073741772 )
        {
          v19 = v30;
          if ( NtfsStatusDebugFlags
            && (((v30 - 294) & 0xFFFFFFFA) != 0 || v30 == 295)
            && v30 < 0xFFFFFFED
            && v30 != -1073741608
            && v30 != -1073741802
            && v30 != -1073741807
            && v30 + 2147483643 > 1
            && v30 != 259 )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v30, 0x330D2Eu);
          }
          NtfsRaiseStatusInternal(a1, v19, 0LL, 0LL, 3345710LL);
        }
      }
      else
      {
        NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v44, &v36, (__int64)&v41, (__int64)v42, 1);
        if ( *((_BYTE *)v9 + 24) )
        {
          v20 = v36;
          NtfsAcquireExclusiveFcb(a1, v36, v41, 0);
          v21 = *(_QWORD *)(v42[0] + 72LL);
          NtfsRemoveLinkViaFlags((_LIST_ENTRY *)a1, v20, v3, 2, 0LL, 0LL);
          NtfsUpdateFileNameFlags((_LIST_ENTRY *)a1, v20, v3, 0, v45, 0);
          NtfsCheckpointCurrentTransaction(a1);
          *(_BYTE *)(*(_QWORD *)(v21 + 192) + 65LL) = 0;
          NtfsReleaseFcbEx(a1, v20, 0);
        }
        else
        {
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          v22 = IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
          v30 = v22;
          *(_DWORD *)(a1 + 4) &= ~0x200u;
          if ( v22 )
          {
            v23 = v30;
            if ( NtfsStatusDebugFlags
              && (((v30 - 294) & 0xFFFFFFFA) != 0 || v30 == 295)
              && v30 < 0xFFFFFFED
              && v30 != -1073741608
              && v30 != -1073741802
              && v30 != -1073741807
              && v30 + 2147483643 > 1
              && v30 != 259 )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v30, 0x330D84u);
            }
            NtfsRaiseStatusInternal(a1, v23, 0LL, 0LL, 3345796LL);
          }
        }
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        ZwClose(Handle);
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        Handle = 0LL;
      }
      v9 = (_QWORD *)*v9;
      v6 = P;
    }
    v5 = v28;
    v4 = v27;
  }
  while ( v6 != &P )
  {
    v24 = (_QWORD *)*v6;
    if ( (_QWORD **)v6[1] != &P || (_QWORD *)v24[1] != v6 )
    {
      __fastfail(3u);
    }
    P = (_QWORD *)*v6;
    v24[1] = &P;
    ExFreePoolWithTag((PVOID)v6[2], 0);
    ExFreePoolWithTag(v6, 0);
    v6 = P;
  }
  if ( Handle )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(Handle);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  *(_DWORD *)(a1 + 428) &= 0xFFF7FFF7;
}
