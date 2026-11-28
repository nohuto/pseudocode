/*
 * XREFs of TxfFlushAndInvalidateExistingStructures @ 0x1C0032E20
 * Callers:
 *     TxfInitializeTopsStream @ 0x1C019FB3C (TxfInitializeTopsStream.c)
 *     TxfShutdownRm @ 0x1C01C3DA4 (TxfShutdownRm.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsGetNextChildScb @ 0x1C000CE54 (NtfsGetNextChildScb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x1C004C59C (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     NtfsFlushUserStream @ 0x1C00D4D20 (NtfsFlushUserStream.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C00D4EA0 (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFindIndexEntry @ 0x1C00F8BA0 (NtfsFindIndexEntry.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsRemoveHashEntry @ 0x1C012FA80 (NtfsRemoveHashEntry.c)
 *     NtfsDecrementScbCloseCount @ 0x1C0132F24 (NtfsDecrementScbCloseCount.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsRemovePrefix @ 0x1C01335B0 (NtfsRemovePrefix.c)
 *     NtfsReleaseFcbTable @ 0x1C01344C4 (NtfsReleaseFcbTable.c)
 *     NtfsCreateFcb @ 0x1C0134770 (NtfsCreateFcb.c)
 *     NtfsAcquireFcbTableShared @ 0x1C0179124 (NtfsAcquireFcbTableShared.c)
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
  __int64 Fcb; // rax
  char v20; // r15
  char v21; // r15
  __int64 v22; // r8
  char v23; // bl
  __int64 v24; // r8
  __int64 v25; // rcx
  int v26; // r11d
  __int64 v27; // r9
  __int64 v28; // rdx
  unsigned __int16 v29; // ax
  unsigned __int16 v30; // cx
  volatile signed __int32 *v31; // r13
  __int64 v32; // r15
  volatile signed __int32 *NextChildScb; // rax
  __int64 v34; // rcx
  __int64 v35; // r8
  unsigned int v36; // edi
  NTSTATUS v37; // eax
  unsigned int v38; // edx
  int v39; // r9d
  unsigned __int64 v40; // rax
  __int64 v41; // rdx
  int v42; // eax
  unsigned __int64 v43; // rax
  __int64 v44; // rdx
  unsigned __int64 v45; // rax
  __int64 v46; // rdx
  int v47; // eax
  unsigned __int64 v48; // rax
  __int64 v49; // rdx
  NTSTATUS v50; // ecx
  int v51; // eax
  __int64 v52; // rax
  __int64 *v53; // r12
  unsigned int *v54; // r9
  __int64 v55; // rcx
  PVOID v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  char v60; // [rsp+60h] [rbp-1E8h]
  char v61[4]; // [rsp+64h] [rbp-1E4h] BYREF
  NTSTATUS Status; // [rsp+68h] [rbp-1E0h]
  __int64 v63; // [rsp+70h] [rbp-1D8h]
  int v64; // [rsp+7Ch] [rbp-1CCh] BYREF
  volatile signed __int32 *v65; // [rsp+80h] [rbp-1C8h]
  volatile signed __int32 *v66; // [rsp+88h] [rbp-1C0h]
  __int64 *v67; // [rsp+90h] [rbp-1B8h]
  __int64 v68; // [rsp+98h] [rbp-1B0h]
  PVOID Bcb; // [rsp+A0h] [rbp-1A8h] BYREF
  NTSTATUS v70[4]; // [rsp+A8h] [rbp-1A0h] BYREF
  _QWORD v71[3]; // [rsp+B8h] [rbp-190h] BYREF
  __int128 v72; // [rsp+D0h] [rbp-178h]
  __int64 *v73; // [rsp+E0h] [rbp-168h]
  __int64 *v74; // [rsp+E8h] [rbp-160h]
  __int64 v75; // [rsp+F0h] [rbp-158h]
  __int64 v76; // [rsp+F8h] [rbp-150h]
  struct _KTHREAD *CurrentThread; // [rsp+100h] [rbp-148h]
  __int128 v78; // [rsp+110h] [rbp-138h]
  _BYTE v79[96]; // [rsp+120h] [rbp-128h] BYREF
  _QWORD v80[16]; // [rsp+180h] [rbp-C8h] BYREF

  v75 = a1;
  v9 = a5;
  v67 = a5;
  v74 = a5;
  v10 = 0LL;
  v63 = 0LL;
  v68 = *(_QWORD *)(a2 + 184);
  v71[1] = v68;
  v71[0] = 0LL;
  Bcb = 0LL;
  v11 = 0;
  Status = 0;
  v65 = 0LL;
  v66 = 0LL;
  *(_OWORD *)v70 = 0LL;
  v61[0] = 0;
  memset(v80, 0, 0x74uLL);
  v80[0] = *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL);
  v12 = *(unsigned __int16 *)a3;
  LOBYTE(v80[8]) = (unsigned __int16)v12 >> 1;
  memmove((char *)&v80[8] + 2, a3[1], v12);
  memset(v79, 0, 0x58uLL);
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( a5 )
    *a5 = 0LL;
  v13 = NtfsFindIndexEntry(a1, a2, (unsigned int)v80, 0LL, (__int64)&Bcb, (__int64)v71, 0LL) & 1;
  v15 = 8 * v13;
  if ( !v13 )
    goto LABEL_125;
  v64 = 0;
  v16 = *(_QWORD *)v71[0];
  v76 = *(_QWORD *)v71[0];
  v17 = *(_QWORD *)(a2 + 176);
  v18 = *(_QWORD *)(v17 + 312);
  if ( !v18 )
    v18 = *(_QWORD *)(*(_QWORD *)(v17 + 96) + 6328LL);
  Fcb = NtfsCreateFcb(a1, v68, v18, v16, a4 != 0 ? 34 : 32, (__int64)&v64);
  v10 = Fcb;
  v63 = Fcb;
  v15 |= 1u;
  if ( (v64 & 1) != 0 )
  {
    v20 = v15;
    if ( *(_QWORD *)(Fcb + 112) )
      v20 = v15 | (2 * (NtfsAcquirePagingResourceExclusive(a1, Fcb, 0LL) & 1));
    v15 = v20 | (4 * (NtfsAcquireExclusiveFcb(a1, v10, 0LL, 2) & 1));
    v60 = v15;
    v21 = v15;
    LOBYTE(v14) = v15 & 6;
    if ( (v15 & 6) == 4 && *(_QWORD *)(v10 + 112) )
    {
      v15 ^= (v15 ^ (2 * NtfsAcquirePagingResourceExclusive(a1, v10, 0LL))) & 2;
      v60 = v15;
      v21 = v15;
    }
    if ( (v21 & 4) == 0 || (v21 & 2) == 0 && *(_QWORD *)(v10 + 112) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 200));
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 176), 0);
      if ( (v21 & 4) != 0 )
      {
        NtfsReleaseFcbEx(a1, v63, 0);
        v60 &= ~4u;
      }
      if ( (v60 & 2) == 0 && *(_QWORD *)(v10 + 112) )
      {
        LOBYTE(v22) = 1;
        NtfsAcquirePagingResourceExclusive(a1, v63, v22);
        v60 |= 2u;
      }
      NtfsAcquireExclusiveFcb(a1, v63, 0LL, 0);
      v23 = v60 | 4;
      v60 = v23;
      v21 = v23;
      if ( (v23 & 2) == 0 && *(_QWORD *)(v10 + 112) )
      {
        NtfsReleaseFcbEx(a1, v63, 0);
        LOBYTE(v24) = 1;
        NtfsAcquirePagingResourceExclusive(a1, v63, v24);
        NtfsAcquireExclusiveFcb(a1, v63, 0LL, 0);
        v21 = v23 & 0xF9 | 6;
        v60 = v21;
      }
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 200));
      v10 = v63;
      v11 = Status;
      v15 = v60;
    }
    if ( (v21 & 1) != 0 )
    {
      NtfsAcquireFcbTableShared(v14, v68);
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 28));
      NtfsReleaseFcbTable(v25, v68);
      v15 = v60 & 0xFE;
      v60 &= ~1u;
      v10 = v63;
      v11 = Status;
    }
    v9 = v67;
    if ( v67 )
      *v67 = v10;
    v26 = *(_DWORD *)(v10 + 20);
    if ( v26 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000) != 0 )
      {
        v27 = *(_QWORD *)(v10 + 96);
        v28 = *(_QWORD *)(v27 + 248);
        v29 = *(_WORD *)(v28 + 6);
        if ( v29 > 0x40u || (v29 & 1) != 0 )
        {
          v30 = 0;
          LODWORD(v65) = 0;
        }
        else
        {
          v30 = *(_WORD *)(v28 + 6);
          LODWORD(v65) = v30;
        }
        *(_QWORD *)&v72 = v30;
        *((_QWORD *)&v72 + 1) = v28 + 32;
        v78 = v72;
        CurrentThread = KeGetCurrentThread();
        McTemplateU0ppwwpid_EtwWriteTransfer(
          (unsigned __int16)v65 >> 1,
          (unsigned int)&txfcallbacks_c32011,
          (_DWORD)CurrentThread,
          v27,
          *(_WORD *)(v27 + 7952) >> 1,
          *(_QWORD *)(v27 + 7960),
          (unsigned __int16)v65 >> 1,
          v28 + 32,
          v63,
          *(_QWORD *)(v63 + 8),
          v26);
        v9 = v67;
      }
      v11 = -1073741757;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0x287D18u);
      Status = -1073741757;
      v10 = v63;
      v31 = v66;
      v15 = v60;
    }
    else
    {
      v32 = 0LL;
      v66 = 0LL;
      while ( 1 )
      {
        NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v10, v32, 0);
        v31 = NextChildScb;
        v66 = NextChildScb;
        if ( !NextChildScb )
          break;
        v36 = v35 + 1;
        _InterlockedAdd(NextChildScb + 51, v35 + 1);
        v32 = (__int64)v66;
        if ( *((_DWORD *)v66 + 62) != 128 || (v66[124] & 0x40) != 0 )
        {
          v11 = Status;
        }
        else
        {
          if ( *(_QWORD *)(*((_QWORD *)v66 + 35) + 24LL) == v35 )
          {
            v11 = Status;
          }
          else
          {
            v37 = NtfsFlushUserStream(a1, (_DWORD)v66, v35, 0, v35);
            v11 = v37;
            Status = v37;
            v38 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
            if ( v38 == -1073741432 || v38 == -1073741608 )
            {
              if ( NtfsStatusDebugFlags && v38 - 298 > v36 && v38 + 2147483643 > v36 && v38 != -1073741608 )
                NtfsStatusTraceAndDebugInternal(a1, v38, 0x287D3Du);
              ExRaiseStatus(*(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL));
            }
            if ( v37 < 0 )
            {
              if ( v37 == -1073741801
                || (v40 = (unsigned int)(v37 + 1073741697), (unsigned int)v40 <= 0x22)
                && (v41 = 0x408000001LL, _bittest64(&v41, v40)) )
              {
                *((_DWORD *)TxfData + 3) += v36;
              }
              else if ( v11 == -1072037841
                     || v11 == -1072037845
                     || v11 == -1073741496
                     || v11 + 1073741811 <= 0x15 && (v42 = 2097219, _bittest(&v42, v11 + 1073741811))
                     || (v43 = v11 + 1073741667, (unsigned int)v43 <= 0x23)
                     && (v44 = 0x800000041LL, _bittest64(&v44, v43))
                     || v11 == -1073741202
                     || v11 == -2147483626
                     || v11 == -1073741435 )
              {
                *((_DWORD *)TxfData + 4) += v36;
              }
              if ( NtfsStatusDebugFlags
                && (unsigned int)Status < 0xFFFFFFED
                && Status != -1073741802
                && Status + 2147483643 > v36
                && Status != -1073741807
                && Status != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, Status, 0x287D4Du);
              }
              ExRaiseStatus(Status);
            }
            NtfsAcquireExclusiveScbEx(a1, v32, 0);
            LOBYTE(v39) = v36;
            NtfsWriteFileSizes(a1, v32, 0, v39, v36, v36);
          }
          if ( *(_QWORD *)(*(_QWORD *)(v32 + 280) + 16LL) )
          {
            v70[0] = 0;
            *(_QWORD *)&v70[2] = 0LL;
            NtfsCoherencyFlushAndPurgeCache(a1, v32, 0LL, 0LL, v70, 0);
            if ( v70[0] < 0 )
            {
              if ( v70[0] == -1073741801
                || (v45 = (unsigned int)(v70[0] + 1073741697), (unsigned int)v45 <= 0x22)
                && (v46 = 0x408000001LL, _bittest64(&v46, v45)) )
              {
                *((_DWORD *)TxfData + 3) += v36;
              }
              else if ( v70[0] == -1072037841
                     || v70[0] == -1072037845
                     || v70[0] == -1073741496
                     || (unsigned int)(v70[0] + 1073741811) <= 0x15
                     && (v47 = 2097219, _bittest(&v47, v70[0] + 1073741811))
                     || (v48 = (unsigned int)(v70[0] + 1073741667), (unsigned int)v48 <= 0x23)
                     && (v49 = 0x800000041LL, _bittest64(&v49, v48))
                     || v70[0] == -1073741202
                     || v70[0] == -2147483626
                     || v70[0] == -1073741435 )
              {
                *((_DWORD *)TxfData + 4) += v36;
              }
              v50 = v70[0];
              if ( NtfsStatusDebugFlags
                && v70[0]
                && v70[0] != 294
                && v70[0] - 298 > v36
                && v70[0] < 0xFFFFFFED
                && v70[0] != -1073741802
                && v70[0] + 2147483643 > v36
                && v70[0] != -1073741807
                && v70[0] != 259
                && v70[0] != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v70[0], 0x287D65u);
                v50 = v70[0];
              }
              ExRaiseStatus(v50);
            }
          }
          if ( *(_DWORD *)(a1 + 24) )
            NtfsCheckpointCurrentTransaction(a1);
        }
        *(_DWORD *)(v32 + 496) |= 0x40u;
        NtfsDecrementScbCloseCount(v32);
        v15 = v60 & 0xEF;
        v60 &= ~0x10u;
        v10 = v63;
      }
      v51 = *(_DWORD *)(v10 + 4) | 1;
      *(_DWORD *)(v10 + 4) = v51;
      *(_DWORD *)(v10 + 4) = v51 & 0xFFFDFFFF;
      v52 = v10 + 48;
      v53 = *(__int64 **)(v10 + 48);
      while ( 1 )
      {
        v73 = v53;
        if ( v53 == (__int64 *)v52 )
          break;
        NtfsRemovePrefix(v34, v53 - 7);
        if ( (*((_DWORD *)v53 - 13) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(a1, *(_QWORD *)(*(v53 - 1) + 96) + 5008LL, *((unsigned int *)v53 + 32), v53 - 7);
          *((_DWORD *)v53 + 32) = 0;
          ClearFlagInterlocked((_DWORD *)v53 - 13, 32);
        }
        else
        {
          v54 = (unsigned int *)v53 - 13;
        }
        SetFlagInterlocked(v54, 2u);
        *((_DWORD *)v53 + 31) = 0;
        *((_DWORD *)v53 + 25) = 0;
        v53 = (__int64 *)*v53;
        v52 = v10 + 48;
      }
      if ( (v15 & 2) != 0 )
      {
        v55 = v10;
        if ( *(_WORD *)v10 != 1794 )
          v55 = *(_QWORD *)(v10 + 176);
        ExReleaseResourceLite(*(PERESOURCE *)(v55 + 112));
        v15 &= ~2u;
      }
      NtfsTeardownStructures(a1, v10, (__int64)v61);
      v9 = v67;
      if ( v61[0] )
      {
        if ( v67 )
          *v67 = 0LL;
        v15 &= ~4u;
      }
    }
  }
  else
  {
LABEL_125:
    v31 = v65;
  }
  NtfsCleanupAttributeContext(v14, v79);
  v56 = Bcb;
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( (v15 & 0x10) != 0 )
    NtfsDecrementScbCloseCount(v31);
  if ( (v15 & 2) != 0 )
  {
    v57 = v10;
    if ( *(_WORD *)v10 != 1794 )
      v57 = *(_QWORD *)(v10 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v57 + 112));
  }
  if ( (v15 & 4) != 0 && (!v9 || !*v9) )
    NtfsReleaseFcbEx(a1, v10, 0);
  if ( (v15 & 1) != 0 )
  {
    NtfsAcquireFcbTableShared(v56, v68);
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 28));
    NtfsReleaseFcbTable(v58, v68);
    return (unsigned __int32)Status;
  }
  return v11;
}
