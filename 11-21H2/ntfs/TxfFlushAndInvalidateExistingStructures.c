/*
 * XREFs of TxfFlushAndInvalidateExistingStructures @ 0x1C0031E20
 * Callers:
 *     TxfInitializeTopsStream @ 0x1C018A290 (TxfInitializeTopsStream.c)
 *     TxfShutdownRm @ 0x1C01B9BF4 (TxfShutdownRm.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsGetNextChildScb @ 0x1C000D808 (NtfsGetNextChildScb.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x1C00498A8 (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00C5048 (NtfsDecrementScbCloseCount.c)
 *     NtfsReleaseFcbTable @ 0x1C00E3658 (NtfsReleaseFcbTable.c)
 *     NtfsFindIndexEntry @ 0x1C00EB300 (NtfsFindIndexEntry.c)
 *     NtfsFlushUserStream @ 0x1C011CF28 (NtfsFlushUserStream.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C011D29C (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsRemoveHashEntry @ 0x1C01266C8 (NtfsRemoveHashEntry.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsRemovePrefix @ 0x1C01275C0 (NtfsRemovePrefix.c)
 *     NtfsCreateFcb @ 0x1C01280C0 (NtfsCreateFcb.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquireFcbTableShared @ 0x1C01550B4 (NtfsAcquireFcbTableShared.c)
 */

__int64 __fastcall TxfFlushAndInvalidateExistingStructures(__int64 a1, __int64 a2, const void **a3, int a4, _QWORD *a5)
{
  __int64 v9; // rdi
  unsigned __int32 v10; // esi
  volatile signed __int32 *v11; // r12
  size_t v12; // r8
  char v13; // al
  __int64 v14; // rcx
  char v15; // bl
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 Fcb; // rax
  char v20; // r15
  char v21; // si
  __int64 v22; // rcx
  char v23; // bl
  __int64 v24; // r8
  char v25; // r15
  char v26; // r15
  __int64 v27; // r8
  __int64 v28; // rcx
  int v29; // esi
  __int64 v30; // r9
  __int64 v31; // r11
  int v32; // eax
  __int64 v33; // r15
  volatile signed __int32 *NextChildScb; // rax
  __int64 v35; // rcx
  char v36; // r10
  char v37; // bl
  __int64 v38; // rax
  NTSTATUS v39; // eax
  unsigned int v40; // edx
  int v41; // r9d
  unsigned __int64 v42; // rax
  __int64 v43; // rdx
  int v44; // eax
  unsigned __int64 v45; // rax
  __int64 v46; // rdx
  unsigned __int64 v47; // rax
  __int64 v48; // rdx
  int v49; // eax
  unsigned __int64 v50; // rax
  __int64 v51; // rdx
  NTSTATUS v52; // ecx
  __int64 v53; // rax
  __int64 *v54; // r15
  unsigned int *v55; // r9
  __int64 v56; // rcx
  _QWORD *v57; // r13
  PVOID v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rcx
  char v62[4]; // [rsp+64h] [rbp-1E4h] BYREF
  NTSTATUS Status; // [rsp+68h] [rbp-1E0h]
  __int64 v64; // [rsp+70h] [rbp-1D8h]
  _QWORD *v65; // [rsp+80h] [rbp-1C8h]
  _DWORD v66[2]; // [rsp+88h] [rbp-1C0h] BYREF
  volatile signed __int32 *v67; // [rsp+90h] [rbp-1B8h]
  __int64 v68; // [rsp+98h] [rbp-1B0h]
  PVOID Bcb; // [rsp+A0h] [rbp-1A8h] BYREF
  NTSTATUS v70[4]; // [rsp+A8h] [rbp-1A0h] BYREF
  _QWORD v71[3]; // [rsp+B8h] [rbp-190h] BYREF
  __int128 v72; // [rsp+D0h] [rbp-178h]
  __int64 *v73; // [rsp+E0h] [rbp-168h]
  __int64 v74; // [rsp+E8h] [rbp-160h]
  __int64 v75; // [rsp+F0h] [rbp-158h]
  __int64 v76; // [rsp+F8h] [rbp-150h]
  struct _KTHREAD *CurrentThread; // [rsp+100h] [rbp-148h]
  __int128 v78; // [rsp+110h] [rbp-138h]
  _BYTE v79[96]; // [rsp+120h] [rbp-128h] BYREF
  _QWORD v80[16]; // [rsp+180h] [rbp-C8h] BYREF

  v75 = a1;
  v65 = a5;
  v74 = (__int64)a5;
  v9 = 0LL;
  v64 = 0LL;
  v68 = *(_QWORD *)(a2 + 184);
  v71[1] = v68;
  v71[0] = 0LL;
  Bcb = 0LL;
  v10 = 0;
  Status = 0;
  v11 = 0LL;
  v67 = 0LL;
  *(_OWORD *)v70 = 0LL;
  v62[0] = 0;
  memset(v80, 0, 0x74uLL);
  v80[0] = *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL);
  v12 = *(unsigned __int16 *)a3;
  LOBYTE(v80[8]) = (unsigned __int16)v12 >> 1;
  memmove((char *)&v80[8] + 2, a3[1], v12);
  memset(v79, 0, 0x58uLL);
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v65 )
    *v65 = 0LL;
  v13 = NtfsFindIndexEntry(a1, a2, (unsigned int)v80, 0LL, (__int64)&Bcb, (__int64)v71, 0LL) & 1;
  v15 = 8 * v13;
  if ( !v13 )
    goto LABEL_122;
  v66[0] = 0;
  v16 = *(_QWORD *)v71[0];
  v76 = *(_QWORD *)v71[0];
  v17 = *(_QWORD *)(a2 + 176);
  v18 = *(_QWORD *)(v17 + 312);
  if ( !v18 )
    v18 = *(_QWORD *)(*(_QWORD *)(v17 + 96) + 6312LL);
  Fcb = NtfsCreateFcb(a1, v68, v18, v16, a4 != 0 ? 34 : 32, (__int64)v66);
  v9 = Fcb;
  v64 = Fcb;
  v15 |= 1u;
  if ( (v66[0] & 1) == 0 )
    goto LABEL_122;
  if ( *(_QWORD *)(Fcb + 112) )
    v15 |= 2 * (NtfsAcquirePagingResourceExclusive(a1, Fcb, 0LL) & 1);
  v20 = v15 | (4 * (NtfsAcquireExclusiveFcb(a1, v9, 0LL, 2) & 1));
  v21 = v20;
  LOBYTE(v22) = v20 & 6;
  if ( (v20 & 6) == 4 && *(_QWORD *)(v9 + 112) )
    v21 = v20 ^ (v20 ^ (2 * NtfsAcquirePagingResourceExclusive(a1, v9, 0LL))) & 2;
  if ( (v21 & 4) == 0 || (v23 = v21, (v21 & 2) == 0) && *(_QWORD *)(v9 + 112) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 200));
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 176), 0);
    if ( (v21 & 4) != 0 )
    {
      NtfsReleaseFcbEx(a1, v64, 0);
      v21 &= ~4u;
    }
    v25 = v21;
    if ( (v21 & 2) == 0 && *(_QWORD *)(v9 + 112) )
    {
      LOBYTE(v24) = 1;
      NtfsAcquirePagingResourceExclusive(a1, v64, v24);
      v25 = v21 | 2;
    }
    NtfsAcquireExclusiveFcb(a1, v64, 0LL, 0);
    v26 = v25 | 4;
    v23 = v26;
    if ( (v26 & 2) == 0 && *(_QWORD *)(v9 + 112) )
    {
      NtfsReleaseFcbEx(a1, v64, 0);
      LOBYTE(v27) = 1;
      NtfsAcquirePagingResourceExclusive(a1, v64, v27);
      NtfsAcquireExclusiveFcb(a1, v64, 0LL, 0);
      v23 = v26 & 0xF9 | 6;
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 200));
    v9 = v64;
  }
  NtfsAcquireFcbTableShared(v22, v68);
  _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
  NtfsReleaseFcbTable(v28, v68);
  v15 = v23 & 0xFE;
  v9 = v64;
  if ( v65 )
    *v65 = v64;
  v29 = *(_DWORD *)(v9 + 20);
  if ( v29 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000) != 0 )
    {
      v30 = *(_QWORD *)(v9 + 96);
      v31 = *(_QWORD *)(v30 + 248);
      v32 = *(unsigned __int16 *)(v31 + 6);
      if ( (unsigned __int16)v32 > 0x40u || (v32 & 1) != 0 )
        v32 = 0;
      v66[1] = v32;
      *(_QWORD *)&v72 = (unsigned __int16)v32;
      *((_QWORD *)&v72 + 1) = v31 + 32;
      v78 = v72;
      CurrentThread = KeGetCurrentThread();
      McTemplateU0ppwwpid_EtwWriteTransfer(
        (unsigned __int16)v32 >> 1,
        (unsigned int)&txfcallbacks_c32010,
        (_DWORD)CurrentThread,
        v30,
        *(_WORD *)(v30 + 7936) >> 1,
        *(_QWORD *)(v30 + 7944),
        (unsigned __int16)v32 >> 1,
        v31 + 32,
        v64,
        *(_QWORD *)(v64 + 8),
        v29);
    }
    v10 = -1073741757;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0x287D17u);
    Status = -1073741757;
    v9 = v64;
    v11 = v67;
LABEL_122:
    v57 = v65;
    goto LABEL_123;
  }
  v33 = 0LL;
  v67 = 0LL;
  v10 = Status;
  while ( 1 )
  {
    NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v9, v33, 0);
    v11 = NextChildScb;
    v67 = NextChildScb;
    if ( !NextChildScb )
      break;
    _InterlockedAdd(NextChildScb + 51, 1u);
    v37 = v36 | 0x10;
    v33 = (__int64)v67;
    if ( *((_DWORD *)v67 + 62) != 128 || (v67[124] & 0x40) != 0 )
    {
      v10 = Status;
    }
    else
    {
      v38 = *((_QWORD *)v67 + 35);
      if ( *(_QWORD *)(v38 + 24) )
      {
        v39 = NtfsFlushUserStream(a1, (_DWORD)v67, 0, 0, 0);
        v10 = v39;
        Status = v39;
        v40 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
        if ( v40 == -1073741432 || v40 == -1073741608 )
        {
          if ( NtfsStatusDebugFlags && v40 - 298 > 1 && v40 + 2147483643 > 1 && v40 != -1073741608 )
            NtfsStatusTraceAndDebugInternal(a1, v40, 0x287D3Cu);
          ExRaiseStatus(*(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL));
        }
        if ( v39 < 0 )
        {
          if ( v39 == -1073741801
            || (v42 = (unsigned int)(v39 + 1073741697), (unsigned int)v42 <= 0x22)
            && (v43 = 0x408000001LL, _bittest64(&v43, v42)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v10 == -1072037841
                 || v10 == -1072037845
                 || v10 == -1073741496
                 || v10 + 1073741811 <= 0x15 && (v44 = 2097219, _bittest(&v44, v10 + 1073741811))
                 || (v45 = v10 + 1073741667, (unsigned int)v45 <= 0x23) && (v46 = 0x800000041LL, _bittest64(&v46, v45))
                 || v10 == -1073741202
                 || v10 == -2147483626
                 || v10 == -1073741435 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          if ( NtfsStatusDebugFlags
            && (unsigned int)Status < 0xFFFFFFED
            && Status != -1073741802
            && (unsigned int)(Status + 2147483643) > 1
            && Status != -1073741807
            && Status != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, Status, 0x287D4Cu);
          }
          ExRaiseStatus(Status);
        }
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v33, 0);
        LOBYTE(v41) = 1;
        NtfsWriteFileSizes(a1, v33, 0, v41, 1, 1);
        v38 = *(_QWORD *)(v33 + 280);
      }
      else
      {
        v10 = Status;
      }
      if ( *(_QWORD *)(v38 + 16) )
      {
        v70[0] = 0;
        *(_QWORD *)&v70[2] = 0LL;
        NtfsCoherencyFlushAndPurgeCache(a1, v33, 0LL, 0LL, v70, 0);
        if ( v70[0] < 0 )
        {
          if ( v70[0] == -1073741801
            || (v47 = (unsigned int)(v70[0] + 1073741697), (unsigned int)v47 <= 0x22)
            && (v48 = 0x408000001LL, _bittest64(&v48, v47)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v70[0] == -1072037841
                 || v70[0] == -1072037845
                 || v70[0] == -1073741496
                 || (unsigned int)(v70[0] + 1073741811) <= 0x15 && (v49 = 2097219, _bittest(&v49, v70[0] + 1073741811))
                 || (v50 = (unsigned int)(v70[0] + 1073741667), (unsigned int)v50 <= 0x23)
                 && (v51 = 0x800000041LL, _bittest64(&v51, v50))
                 || v70[0] == -1073741202
                 || v70[0] == -2147483626
                 || v70[0] == -1073741435 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          v52 = v70[0];
          if ( NtfsStatusDebugFlags
            && v70[0]
            && v70[0] != 294
            && (unsigned int)(v70[0] - 298) > 1
            && v70[0] < 0xFFFFFFED
            && v70[0] != -1073741802
            && (unsigned int)(v70[0] + 2147483643) > 1
            && v70[0] != -1073741807
            && v70[0] != 259
            && v70[0] != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v70[0], 0x287D64u);
            v52 = v70[0];
          }
          ExRaiseStatus(v52);
        }
      }
      if ( *(_DWORD *)(a1 + 24) )
        NtfsCheckpointCurrentTransaction(a1);
    }
    *(_DWORD *)(v33 + 496) |= 0x40u;
    NtfsDecrementScbCloseCount(v33);
    v15 = v37 & 0xEF;
    v9 = v64;
  }
  *(_DWORD *)(v9 + 4) |= 1u;
  *(_DWORD *)(v9 + 4) &= ~0x20000u;
  v53 = v9 + 48;
  v54 = *(__int64 **)(v9 + 48);
  while ( 1 )
  {
    v73 = v54;
    if ( v54 == (__int64 *)v53 )
      break;
    NtfsRemovePrefix(v35, v54 - 7);
    if ( (*((_DWORD *)v54 - 13) & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(a1, *(_QWORD *)(*(v54 - 1) + 96) + 4992LL, *((unsigned int *)v54 + 32), v54 - 7);
      *((_DWORD *)v54 + 32) = 0;
      ClearFlagInterlocked((_DWORD *)v54 - 13, 32);
    }
    else
    {
      v55 = (unsigned int *)v54 - 13;
    }
    SetFlagInterlocked(v55, 2u);
    *((_DWORD *)v54 + 31) = 0;
    *((_DWORD *)v54 + 25) = 0;
    v54 = (__int64 *)*v54;
    v53 = v9 + 48;
  }
  if ( (v15 & 2) != 0 )
  {
    v56 = v9;
    if ( *(_WORD *)v9 != 1794 )
      v56 = *(_QWORD *)(v9 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v56 + 112));
    v15 &= ~2u;
  }
  NtfsTeardownStructures(a1, v9, (__int64)v62);
  if ( !v62[0] )
    goto LABEL_122;
  v57 = v65;
  if ( v65 )
    *v65 = 0LL;
  v15 &= ~4u;
LABEL_123:
  NtfsCleanupAttributeContext(v14, v79);
  v58 = Bcb;
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( (v15 & 0x10) != 0 )
    NtfsDecrementScbCloseCount(v11);
  if ( (v15 & 2) != 0 )
  {
    v59 = v9;
    if ( *(_WORD *)v9 != 1794 )
      v59 = *(_QWORD *)(v9 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v59 + 112));
  }
  if ( (v15 & 4) != 0 && (!v57 || !*v57) )
    NtfsReleaseFcbEx(a1, v9, 0);
  if ( (v15 & 1) != 0 )
  {
    NtfsAcquireFcbTableShared(v58, v68);
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
    NtfsReleaseFcbTable(v60, v68);
    return (unsigned __int32)Status;
  }
  return v10;
}
