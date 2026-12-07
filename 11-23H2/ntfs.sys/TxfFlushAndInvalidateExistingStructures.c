/*
 * XREFs of TxfFlushAndInvalidateExistingStructures
 * Callers:
 *     TxfInitializeTopsStream
 *     TxfShutdownRm
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     McTemplateU0ppwwpid_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireFcbTableShared
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCoherencyFlushAndPurgeCache
 *     NtfsCreateFcb
 *     NtfsDecrementScbCloseCount
 *     NtfsFindIndexEntry
 *     NtfsFlushUserStream
 *     NtfsGetNextChildScb
 *     NtfsReleaseFcbEx
 *     NtfsReleaseFcbTable
 *     NtfsRemoveHashEntry
 *     NtfsRemovePrefix
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsWriteFileSizes
 *     SetFlagInterlocked
 */

__int64 __fastcall TxfFlushAndInvalidateExistingStructures(
        __int64 a1,
        __int64 a2,
        const void **a3,
        int a4,
        __int64 *a5)
{
  __int64 *v9; // r12
  __int64 v10; // rdi
  unsigned __int32 v11; // esi
  size_t v12; // r8
  char v13; // al
  __int64 v14; // rcx
  char v15; // bl
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // rax
  char v20; // r15
  char v21; // r15
  char v22; // bl
  __int64 v23; // rcx
  __int64 v24; // rdx
  unsigned __int16 v25; // ax
  unsigned __int16 v26; // cx
  _WORD *v27; // r13
  __int64 v28; // r15
  _QWORD *NextChildScb; // rax
  __int64 v30; // rcx
  LARGE_INTEGER *v31; // r8
  unsigned int v32; // edi
  NTSTATUS v33; // eax
  unsigned int v34; // edx
  unsigned __int64 v35; // rax
  __int64 v36; // rdx
  int v37; // eax
  unsigned __int64 v38; // rax
  __int64 v39; // rdx
  unsigned __int64 v40; // rax
  __int64 v41; // rdx
  int v42; // eax
  unsigned __int64 v43; // rax
  __int64 v44; // rdx
  NTSTATUS v45; // ecx
  int v46; // eax
  __int64 v47; // rax
  __int64 *v48; // r12
  unsigned int *v49; // r9
  __int64 v50; // rcx
  PVOID v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  char v55; // [rsp+60h] [rbp-1E8h]
  char v56[4]; // [rsp+64h] [rbp-1E4h] BYREF
  NTSTATUS Status; // [rsp+68h] [rbp-1E0h]
  __int64 v58; // [rsp+70h] [rbp-1D8h]
  int v59; // [rsp+7Ch] [rbp-1CCh] BYREF
  _WORD *v60; // [rsp+80h] [rbp-1C8h]
  _QWORD *v61; // [rsp+88h] [rbp-1C0h]
  __int64 *v62; // [rsp+90h] [rbp-1B8h]
  __int64 v63; // [rsp+98h] [rbp-1B0h]
  PVOID Bcb; // [rsp+A0h] [rbp-1A8h] BYREF
  NTSTATUS v65[4]; // [rsp+A8h] [rbp-1A0h] BYREF
  _QWORD v66[3]; // [rsp+B8h] [rbp-190h] BYREF
  __int128 v67; // [rsp+D0h] [rbp-178h]
  __int64 *v68; // [rsp+E0h] [rbp-168h]
  __int64 *v69; // [rsp+E8h] [rbp-160h]
  __int64 v70; // [rsp+F0h] [rbp-158h]
  __int64 v71; // [rsp+F8h] [rbp-150h]
  struct _KTHREAD *CurrentThread; // [rsp+100h] [rbp-148h]
  __int128 v73; // [rsp+110h] [rbp-138h]
  _QWORD v74[12]; // [rsp+120h] [rbp-128h] BYREF
  _QWORD v75[16]; // [rsp+180h] [rbp-C8h] BYREF

  v70 = a1;
  v9 = a5;
  v62 = a5;
  v69 = a5;
  v10 = 0LL;
  v58 = 0LL;
  v63 = *(_QWORD *)(a2 + 184);
  v66[1] = v63;
  v66[0] = 0LL;
  Bcb = 0LL;
  v11 = 0;
  Status = 0;
  v60 = 0LL;
  v61 = 0LL;
  *(_OWORD *)v65 = 0LL;
  v56[0] = 0;
  memset(v75, 0, 0x74uLL);
  v75[0] = *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL);
  v12 = *(unsigned __int16 *)a3;
  LOBYTE(v75[8]) = (unsigned __int16)v12 >> 1;
  memmove((char *)&v75[8] + 2, a3[1], v12);
  memset(v74, 0, 0x58uLL);
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  v13 = NtfsFindIndexEntry((_LIST_ENTRY *)a1, a2, (__int64)v75, 0, 0LL, &Bcb, v66, 0LL) & 1;
  v15 = 8 * v13;
  if ( !v13 )
  {
    goto LABEL_125;
  }
  v59 = 0;
  v16 = *(_QWORD *)v66[0];
  v71 = *(_QWORD *)v66[0];
  v17 = *(_QWORD *)(a2 + 176);
  v18 = *(_QWORD *)(v17 + 320);
  if ( !v18 )
  {
    v18 = *(_QWORD *)(*(_QWORD *)(v17 + 96) + 6328LL);
  }
  v19 = NtfsCreateFcb((_LIST_ENTRY *)a1, v63, v18, v16, a4 != 0 ? 34 : 32, &v59);
  v10 = v19;
  v58 = v19;
  v15 |= 1u;
  if ( (v59 & 1) != 0 )
  {
    v20 = v15;
    if ( *(_QWORD *)(v19 + 112) )
    {
      v20 = v15 | (2 * (NtfsAcquirePagingResourceExclusive(a1, v19, 0) & 1));
    }
    v15 = v20 | (4 * (NtfsAcquireExclusiveFcb(a1, v10, 0LL, 2) & 1));
    v55 = v15;
    v21 = v15;
    LOBYTE(v14) = v15 & 6;
    if ( (v15 & 6) == 4 && *(_QWORD *)(v10 + 112) )
    {
      v15 ^= (v15 ^ (2 * NtfsAcquirePagingResourceExclusive(a1, v10, 0))) & 2;
      v55 = v15;
      v21 = v15;
    }
    if ( (v21 & 4) == 0 || (v21 & 2) == 0 && *(_QWORD *)(v10 + 112) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 200));
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 176), 0);
      if ( (v21 & 4) != 0 )
      {
        NtfsReleaseFcbEx(a1, v58, 0);
        v55 &= ~4u;
      }
      if ( (v55 & 2) == 0 && *(_QWORD *)(v10 + 112) )
      {
        NtfsAcquirePagingResourceExclusive(a1, v58, 1u);
        v55 |= 2u;
      }
      NtfsAcquireExclusiveFcb(a1, v58, 0LL, 0);
      v22 = v55 | 4;
      v55 = v22;
      v21 = v22;
      if ( (v22 & 2) == 0 && *(_QWORD *)(v10 + 112) )
      {
        NtfsReleaseFcbEx(a1, v58, 0);
        NtfsAcquirePagingResourceExclusive(a1, v58, 1u);
        NtfsAcquireExclusiveFcb(a1, v58, 0LL, 0);
        v21 = v22 & 0xF9 | 6;
        v55 = v21;
      }
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 200));
      v10 = v58;
      v11 = Status;
      v15 = v55;
    }
    if ( (v21 & 1) != 0 )
    {
      NtfsAcquireFcbTableShared(v14, v63);
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 28));
      NtfsReleaseFcbTable(v23, v63);
      v15 = v55 & 0xFE;
      v55 &= ~1u;
      v10 = v58;
      v11 = Status;
    }
    v9 = v62;
    if ( v62 )
    {
      *v62 = v10;
    }
    if ( *(_DWORD *)(v10 + 20) )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000) != 0 )
      {
        v24 = *(_QWORD *)(*(_QWORD *)(v10 + 96) + 248LL);
        v25 = *(_WORD *)(v24 + 6);
        if ( v25 > 0x40u || (v25 & 1) != 0 )
        {
          v26 = 0;
          LODWORD(v60) = 0;
        }
        else
        {
          v26 = *(_WORD *)(v24 + 6);
          LODWORD(v60) = v26;
        }
        *(_QWORD *)&v67 = v26;
        *((_QWORD *)&v67 + 1) = v24 + 32;
        v73 = v67;
        CurrentThread = KeGetCurrentThread();
        McTemplateU0ppwwpid_EtwWriteTransfer((unsigned __int16)v60 >> 1, &txfcallbacks_c32011);
        v9 = v62;
      }
      v11 = -1073741757;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0x287D18u);
      }
      Status = STATUS_SHARING_VIOLATION;
      v10 = v58;
      v27 = v61;
      v15 = v55;
    }
    else
    {
      v28 = 0LL;
      v61 = 0LL;
      while ( 1 )
      {
        NextChildScb = NtfsGetNextChildScb(v10, v28, 0);
        v27 = NextChildScb;
        v61 = NextChildScb;
        if ( !NextChildScb )
        {
          break;
        }
        v32 = (_DWORD)v31 + 1;
        _InterlockedAdd((volatile signed __int32 *)NextChildScb + 51, (_DWORD)v31 + 1);
        v28 = (__int64)v61;
        if ( *((_DWORD *)v61 + 62) != 128 || (v61[62] & 0x40) != 0 )
        {
          v11 = Status;
        }
        else
        {
          if ( *(LARGE_INTEGER **)(v61[35] + 24LL) == v31 )
          {
            v11 = Status;
          }
          else
          {
            v33 = NtfsFlushUserStream(a1, (__int64)v61, v31, 0, (char)v31);
            v11 = v33;
            Status = v33;
            v34 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
            if ( v34 == -1073741432 || v34 == -1073741608 )
            {
              if ( NtfsStatusDebugFlags && v34 - 298 > v32 && v34 + 2147483643 > v32 && v34 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v34, 0x287D3Du);
              }
              ExRaiseStatus(*(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL));
            }
            if ( v33 < 0 )
            {
              if ( v33 == STATUS_NO_MEMORY
                || (v35 = (unsigned int)(v33 + 1073741697), (unsigned int)v35 <= 0x22)
                && (v36 = 0x408000001LL, _bittest64(&v36, v35)) )
              {
                *((_DWORD *)TxfData + 3) += v32;
              }
              else if ( v11 == -1072037841
                     || v11 == -1072037845
                     || v11 == -1073741496
                     || v11 + 1073741811 <= 0x15 && (v37 = 2097219, _bittest(&v37, v11 + 1073741811))
                     || (v38 = v11 + 1073741667, (unsigned int)v38 <= 0x23)
                     && (v39 = 0x800000041LL, _bittest64(&v39, v38))
                     || v11 == -1073741202
                     || v11 == -2147483626
                     || v11 == -1073741435 )
              {
                *((_DWORD *)TxfData + 4) += v32;
              }
              if ( NtfsStatusDebugFlags
                && (unsigned int)Status < 0xFFFFFFED
                && Status != STATUS_MORE_PROCESSING_REQUIRED
                && Status + 2147483643 > v32
                && Status != STATUS_END_OF_FILE
                && Status != STATUS_CANT_WAIT )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0x287D4Du);
              }
              ExRaiseStatus(Status);
            }
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, v28, 0);
            NtfsWriteFileSizes(a1, v28, 0LL, v32, v32, v32);
          }
          if ( *(_QWORD *)(*(_QWORD *)(v28 + 280) + 16LL) )
          {
            v65[0] = 0;
            *(_QWORD *)&v65[2] = 0LL;
            NtfsCoherencyFlushAndPurgeCache(a1, v28, 0LL, 0, (_IO_STATUS_BLOCK *)v65, 0);
            if ( v65[0] < 0 )
            {
              if ( v65[0] == STATUS_NO_MEMORY
                || (v40 = (unsigned int)(v65[0] + 1073741697), (unsigned int)v40 <= 0x22)
                && (v41 = 0x408000001LL, _bittest64(&v41, v40)) )
              {
                *((_DWORD *)TxfData + 3) += v32;
              }
              else if ( v65[0] == STATUS_LOG_APPENDED_FLUSH_FAILED
                     || v65[0] == STATUS_LOG_STATE_INVALID
                     || v65[0] == STATUS_INVALID_LEVEL
                     || (unsigned int)(v65[0] + 1073741811) <= 0x15
                     && (v42 = 2097219, _bittest(&v42, v65[0] + 1073741811))
                     || (v43 = (unsigned int)(v65[0] + 1073741667), (unsigned int)v43 <= 0x23)
                     && (v44 = 0x800000041LL, _bittest64(&v44, v43))
                     || v65[0] == STATUS_VOLUME_DISMOUNTED
                     || v65[0] == STATUS_VERIFY_REQUIRED
                     || v65[0] == STATUS_IO_DEVICE_ERROR )
              {
                *((_DWORD *)TxfData + 4) += v32;
              }
              v45 = v65[0];
              if ( NtfsStatusDebugFlags
                && v65[0]
                && v65[0] != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
                && v65[0] - 298 > v32
                && v65[0] < 0xFFFFFFED
                && v65[0] != STATUS_MORE_PROCESSING_REQUIRED
                && v65[0] + 2147483643 > v32
                && v65[0] != STATUS_END_OF_FILE
                && v65[0] != STATUS_PENDING
                && v65[0] != STATUS_CANT_WAIT )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v65[0], 0x287D65u);
                v45 = v65[0];
              }
              ExRaiseStatus(v45);
            }
          }
          if ( *(_DWORD *)(a1 + 24) )
          {
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
        *(_DWORD *)(v28 + 496) |= 0x40u;
        NtfsDecrementScbCloseCount((_WORD *)v28);
        v15 = v55 & 0xEF;
        v55 &= ~0x10u;
        v10 = v58;
      }
      v46 = *(_DWORD *)(v10 + 4) | 1;
      *(_DWORD *)(v10 + 4) = v46;
      *(_DWORD *)(v10 + 4) = v46 & 0xFFFDFFFF;
      v47 = v10 + 48;
      v48 = *(__int64 **)(v10 + 48);
      while ( 1 )
      {
        v68 = v48;
        if ( v48 == (__int64 *)v47 )
        {
          break;
        }
        NtfsRemovePrefix(v30, (__int64)(v48 - 7));
        if ( (*((_DWORD *)v48 - 13) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(a1, *(_QWORD *)(*(v48 - 1) + 96) + 5008LL, *((_DWORD *)v48 + 32), (__int64)(v48 - 7));
          *((_DWORD *)v48 + 32) = 0;
          ClearFlagInterlocked((_DWORD *)v48 - 13, 32);
        }
        else
        {
          v49 = (unsigned int *)v48 - 13;
        }
        SetFlagInterlocked(v49, 2u);
        *((_DWORD *)v48 + 31) = 0;
        *((_DWORD *)v48 + 25) = 0;
        v48 = (__int64 *)*v48;
        v47 = v10 + 48;
      }
      if ( (v15 & 2) != 0 )
      {
        v50 = v10;
        if ( *(_WORD *)v10 != 1794 )
        {
          v50 = *(_QWORD *)(v10 + 176);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v50 + 112));
        v15 &= ~2u;
      }
      NtfsTeardownStructures(a1, v10, 0LL, *(_DWORD *)(a1 + 24) != 0, v56);
      v9 = v62;
      if ( v56[0] )
      {
        if ( v62 )
        {
          *v62 = 0LL;
        }
        v15 &= ~4u;
      }
    }
  }
  else
  {
LABEL_125:
    v27 = v60;
  }
  NtfsCleanupAttributeContext(v14, v74);
  v51 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
  if ( (v15 & 0x10) != 0 )
  {
    NtfsDecrementScbCloseCount(v27);
  }
  if ( (v15 & 2) != 0 )
  {
    v52 = v10;
    if ( *(_WORD *)v10 != 1794 )
    {
      v52 = *(_QWORD *)(v10 + 176);
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v52 + 112));
  }
  if ( (v15 & 4) != 0 && (!v9 || !*v9) )
  {
    NtfsReleaseFcbEx(a1, v10, 0);
  }
  if ( (v15 & 1) != 0 )
  {
    NtfsAcquireFcbTableShared((__int64)v51, v63);
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 28));
    NtfsReleaseFcbTable(v53, v63);
    return (unsigned __int32)Status;
  }
  return v11;
}
