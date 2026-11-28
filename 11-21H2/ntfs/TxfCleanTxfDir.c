/*
 * XREFs of TxfCleanTxfDir @ 0x1C01B8F04
 * Callers:
 *     TxfInitializeVolume @ 0x1C018ED04 (TxfInitializeVolume.c)
 *     TxfFsctlRollforwardRedo @ 0x1C0272104 (TxfFsctlRollforwardRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsCleanupIndexContext @ 0x1C00E7FB4 (NtfsCleanupIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00EE960 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00EEDB0 (FindFirstIndexEntry.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C0105ACC (NtfsRemoveLinkViaFlags.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1C017C1CC (TxfOpenByNameInTxfSubdir.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01FB664 (NtfsUpdateFileNameFlags.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C02734D4 (TxfConvertMungedNameToTxfFileId.c)
 */

void __fastcall TxfCleanTxfDir(_DWORD *a1, __int64 a2)
{
  __int64 v3; // r15
  char v4; // r14
  char v5; // di
  _QWORD *v6; // rbx
  unsigned int v7; // edi
  _QWORD *v8; // r14
  unsigned __int8 *v9; // r14
  int v10; // eax
  int v11; // r13d
  unsigned __int8 v12; // cl
  _QWORD *PoolWithTag; // rbx
  PVOID v14; // rax
  _QWORD *v15; // rax
  unsigned int v16; // r9d
  unsigned int v17; // eax
  int v18; // ebx
  __int64 v19; // rdi
  __int64 v20; // rbx
  NTSTATUS v21; // eax
  int v22; // ebx
  _QWORD *v23; // rax
  int v24; // [rsp+20h] [rbp-2B8h]
  int v25; // [rsp+28h] [rbp-2B0h]
  char v26; // [rsp+40h] [rbp-298h]
  char v27; // [rsp+44h] [rbp-294h]
  char FileInformation[3]; // [rsp+45h] [rbp-293h] BYREF
  unsigned int v29; // [rsp+48h] [rbp-290h]
  _QWORD *P; // [rsp+50h] [rbp-288h] BYREF
  _QWORD **p_P; // [rsp+58h] [rbp-280h]
  char v32; // [rsp+60h] [rbp-278h]
  char v33; // [rsp+61h] [rbp-277h]
  HANDLE Handle; // [rsp+68h] [rbp-270h] BYREF
  int v35[2]; // [rsp+70h] [rbp-268h] BYREF
  unsigned int v36; // [rsp+78h] [rbp-260h]
  PFILE_OBJECT FileObject; // [rsp+80h] [rbp-258h]
  _QWORD *v38; // [rsp+88h] [rbp-250h]
  __int128 v39; // [rsp+90h] [rbp-248h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-238h] BYREF
  __int64 v41[2]; // [rsp+A8h] [rbp-230h] BYREF
  __int64 v42; // [rsp+B8h] [rbp-220h]
  __int64 v43; // [rsp+C0h] [rbp-218h] BYREF
  __int64 v44; // [rsp+C8h] [rbp-210h]
  __int64 v45; // [rsp+D0h] [rbp-208h]
  __int64 v46[46]; // [rsp+E0h] [rbp-1F8h] BYREF
  int v47[20]; // [rsp+250h] [rbp-88h] BYREF

  v42 = a2;
  v41[1] = (__int64)a1;
  v3 = *(_QWORD *)(a2 + 80);
  v45 = v3;
  memset(v46, 0, sizeof(v46));
  v4 = 0;
  v26 = 0;
  v5 = 0;
  v27 = 0;
  v38 = 0LL;
  v39 = 0LL;
  Handle = 0LL;
  FileObject = 0LL;
  v43 = 0LL;
  *(_QWORD *)v35 = 0LL;
  v40 = 0LL;
  v41[0] = 0LL;
  a1[105] |= 0x80008u;
  FileInformation[0] = 1;
  memset(v47, 0, 0x44uLL);
  LOBYTE(v47[16]) = 1;
  HIWORD(v47[16]) = 42;
  p_P = &P;
  v6 = &P;
  P = &P;
  while ( !v5 )
  {
    NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v3 + 176), v3, 0);
    memset(v46, 0, sizeof(v46));
    v46[12] = (__int64)&v46[14];
    LOWORD(v46[41]) = 3;
    FindFirstIndexEntry(a1, v3, (__int64)v47, (__int64)v46);
    v7 = 0;
    v36 = 0;
    while ( v7 < 0x64 )
    {
      if ( !FindNextIndexEntry((__int64)a1, v3, (__int64)v47, 1, 1u, (__int64)v46, v4, 0LL) )
      {
        v27 = 1;
        v32 = 1;
        break;
      }
      v26 = 1;
      v33 = 1;
      v9 = *(unsigned __int8 **)(v46[38] + 24);
      WORD1(v39) = 2 * v9[80];
      LOWORD(v39) = WORD1(v39);
      *((_QWORD *)&v39 + 1) = v9 + 82;
      v10 = TxfConvertMungedNameToTxfFileId(0LL, &v39, 0LL);
      v11 = v10;
      v12 = v9[81];
      if ( (v12 || v10) && (v12 == 1 || v10 && v12 != 2) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x20uLL, 0x3066744Eu);
        v38 = PoolWithTag;
        v14 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v9[80] + 66, 0x3066744Eu);
        PoolWithTag[2] = v14;
        memmove(v14, v9 + 16, 2LL * v9[80] + 66);
        *((_BYTE *)PoolWithTag + 24) = v11 == 0;
        v15 = p_P;
        if ( *p_P != &P )
          __fastfail(3u);
        *PoolWithTag = &P;
        PoolWithTag[1] = v15;
        *v15 = PoolWithTag;
        p_P = (_QWORD **)PoolWithTag;
        v36 = ++v7;
        v38 = 0LL;
      }
      v4 = 1;
    }
    if ( a1[6] )
      NtfsCheckpointCurrentTransaction((__int64)a1);
    NtfsCleanupIndexContext((__int64)a1, (__int64)v46);
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v3 + 176), 0);
    v6 = P;
    v8 = P;
    while ( v8 != &P )
    {
      v44 = v8[2];
      v16 = (unsigned __int16)(2 * *(unsigned __int8 *)(v44 + 64));
      WORD1(v39) = v16;
      LOWORD(v39) = v16;
      *((_QWORD *)&v39 + 1) = v44 + 66;
      v17 = TxfOpenByNameInTxfSubdir((__int64)a1, v42, v44 + 66, v16 >> 1, v24, v25, &Handle);
      v29 = v17;
      if ( v17 )
      {
        if ( v17 != -1073741766 && v17 != -1073741772 )
        {
          v18 = v29;
          if ( NtfsStatusDebugFlags
            && (((v29 - 294) & 0xFFFFFFFA) != 0 || v29 == 295)
            && v29 < 0xFFFFFFED
            && v29 != -1073741608
            && v29 != -1073741802
            && v29 != -1073741807
            && v29 + 2147483643 > 1
            && v29 != 259 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, v29, 0x330D20u);
          }
          NtfsRaiseStatusInternal((__int64)a1, v18, 0, 0, 3345696LL);
        }
      }
      else
      {
        NtfsDecodeFileObject((int)a1, (__int64)FileObject, (__int64)&v43, v35, (__int64)&v40, (__int64)v41, 1);
        if ( *((_BYTE *)v8 + 24) )
        {
          v19 = *(_QWORD *)v35;
          NtfsAcquireExclusiveFcb((__int64)a1, *(__int64 *)v35, v40, 0);
          v20 = *(_QWORD *)(v41[0] + 72);
          NtfsRemoveLinkViaFlags((__int64)a1, v19, v3, 2, 0LL, 0LL);
          NtfsUpdateFileNameFlags((int)a1, v19, v3, v44, 0);
          NtfsCheckpointCurrentTransaction((__int64)a1);
          *(_BYTE *)(*(_QWORD *)(v20 + 192) + 65LL) = 0;
          NtfsReleaseFcbEx((__int64)a1, v19, 0);
        }
        else
        {
          NtfsPurgeFileRecordCache((__int64)a1);
          a1[1] |= 0x200u;
          v21 = IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
          v29 = v21;
          a1[1] &= ~0x200u;
          if ( v21 )
          {
            v22 = v29;
            if ( NtfsStatusDebugFlags
              && (((v29 - 294) & 0xFFFFFFFA) != 0 || v29 == 295)
              && v29 < 0xFFFFFFED
              && v29 != -1073741608
              && v29 != -1073741802
              && v29 != -1073741807
              && v29 + 2147483643 > 1
              && v29 != 259 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)a1, v29, 0x330D76u);
            }
            NtfsRaiseStatusInternal((__int64)a1, v22, 0, 0, 3345782LL);
          }
        }
        NtfsPurgeFileRecordCache((__int64)a1);
        a1[1] |= 0x200u;
        ZwClose(Handle);
        a1[1] &= ~0x200u;
        Handle = 0LL;
      }
      v8 = (_QWORD *)*v8;
      v6 = P;
    }
    v5 = v27;
    v4 = v26;
  }
  while ( v6 != &P )
  {
    v23 = (_QWORD *)*v6;
    if ( (_QWORD **)v6[1] != &P || (_QWORD *)v23[1] != v6 )
      __fastfail(3u);
    P = (_QWORD *)*v6;
    v23[1] = &P;
    ExFreePoolWithTag((PVOID)v6[2], 0);
    ExFreePoolWithTag(v6, 0);
    v6 = P;
  }
  if ( Handle )
  {
    NtfsPurgeFileRecordCache((__int64)a1);
    a1[1] |= 0x200u;
    ZwClose(Handle);
    a1[1] &= ~0x200u;
  }
  a1[105] &= 0xFFF7FFF7;
}
