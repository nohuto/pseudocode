/*
 * XREFs of NtfsWalkUpTree @ 0x1C00F23C0
 * Callers:
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00CC12C (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C016AEB4 (TxfPrepareFileForTxfLogging.c)
 *     NtfsFindBySidWorker @ 0x1C0226B20 (NtfsFindBySidWorker.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C025348C (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIncrementCloseCounts @ 0x1C0009780 (NtfsIncrementCloseCounts.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsGetNextChildScb @ 0x1C000D808 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memcmp @ 0x1C0038290 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateLcb @ 0x1C00D50C0 (NtfsCreateLcb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00EFAF0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateFcb @ 0x1C01280C0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0205EEC (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C0206DC0 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C0242D40 (NtfsGetIndexEntryValueFromHint.c)
 */

__int64 __fastcall NtfsWalkUpTree(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall *a3)(__int64, __int64, __int64, _QWORD *, __int64),
        __int64 a4,
        char a5)
{
  __int64 v7; // r13
  __int64 v8; // rdi
  __int64 v9; // r15
  _QWORD *v10; // r14
  __int64 v11; // rsi
  __int64 v12; // r8
  __int64 v13; // rax
  char *v14; // rbx
  char v15; // al
  int v16; // r9d
  __int64 v17; // rdx
  _QWORD *v18; // rcx
  char v19; // si
  int v20; // eax
  __int64 v21; // rcx
  unsigned int v22; // ebx
  __int64 v23; // r15
  _QWORD *v24; // rbx
  _QWORD *v25; // rcx
  _QWORD *v26; // rbx
  __int64 Fcb; // rbx
  char v28; // si
  char v29; // r15
  char v30; // r13
  _QWORD *v31; // r14
  _QWORD *v32; // rcx
  _QWORD *v33; // r14
  __int64 v34; // r14
  __int64 v35; // rsi
  __int64 v36; // rcx
  char v37; // r10
  __int64 v38; // r9
  __int64 Scb; // rdx
  __int16 v40; // cx
  __int64 v41; // rcx
  _QWORD *NextChildScb; // rax
  int v43; // edx
  int v44; // r9d
  PVOID v45; // rsi
  __int64 v46; // rdi
  char v47; // al
  int IgnoreCase; // [rsp+28h] [rbp-170h]
  size_t Size; // [rsp+38h] [rbp-160h]
  size_t v51; // [rsp+40h] [rbp-158h]
  char v52; // [rsp+50h] [rbp-148h]
  char v53; // [rsp+51h] [rbp-147h]
  char v54; // [rsp+52h] [rbp-146h]
  char v55; // [rsp+53h] [rbp-145h]
  char v56; // [rsp+54h] [rbp-144h]
  char v57; // [rsp+56h] [rbp-142h] BYREF
  char v58; // [rsp+57h] [rbp-141h] BYREF
  char v59; // [rsp+58h] [rbp-140h]
  char v60; // [rsp+59h] [rbp-13Fh]
  char v61; // [rsp+5Ah] [rbp-13Eh]
  char v62; // [rsp+5Bh] [rbp-13Dh] BYREF
  __int16 v63; // [rsp+5Ch] [rbp-13Ch] BYREF
  __int64 v64; // [rsp+60h] [rbp-138h]
  __int64 v65; // [rsp+68h] [rbp-130h]
  int v66; // [rsp+74h] [rbp-124h]
  char *v67; // [rsp+78h] [rbp-120h]
  _QWORD *v68; // [rsp+80h] [rbp-118h]
  __int64 v69; // [rsp+88h] [rbp-110h]
  int v70[2]; // [rsp+90h] [rbp-108h] BYREF
  __int64 v71; // [rsp+98h] [rbp-100h]
  PVOID P; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v73; // [rsp+A8h] [rbp-F0h]
  const void *v74[2]; // [rsp+B0h] [rbp-E8h] BYREF
  __int128 v75; // [rsp+C0h] [rbp-D8h] BYREF
  __int64 v76; // [rsp+D0h] [rbp-C8h]
  int v77; // [rsp+D8h] [rbp-C0h]
  __int64 v78; // [rsp+E0h] [rbp-B8h] BYREF
  _QWORD *v79; // [rsp+E8h] [rbp-B0h]
  __int64 v80[21]; // [rsp+F0h] [rbp-A8h] BYREF

  v7 = a1;
  v8 = a2;
  v65 = a2;
  v9 = 0LL;
  v68 = 0LL;
  v64 = 0LL;
  v55 = 0;
  v60 = 1;
  v53 = 0;
  v10 = 0LL;
  v67 = 0LL;
  memset(v80, 0, 0x58uLL);
  v75 = 0LL;
  v76 = 0LL;
  v77 = 0;
  v73 = 0LL;
  if ( (*(_DWORD *)(a2 + 4) & 8) != 0 && (*(_DWORD *)(a2 + 176) & 0x10000000) != 0 )
  {
    do
    {
      NextChildScb = NtfsGetNextChildScb(a2, v9, 0);
      v9 = (__int64)NextChildScb;
      v68 = NextChildScb;
    }
    while ( NextChildScb && *((_DWORD *)NextChildScb + 62) != 160 );
  }
  while ( 1 )
  {
    v11 = v8;
    v12 = *(_QWORD *)(*(_QWORD *)(v8 + 96) + 32LL);
    if ( v8 == *(_QWORD *)(v12 + 176) )
      break;
    if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) == 0 && (v13 = *(_QWORD *)(a4 + 40)) != 0 )
    {
      LODWORD(v75) = 6;
      v14 = 0LL;
      *((_QWORD *)&v75 + 1) = 0LL;
      v76 = v13;
    }
    else
    {
      v14 = 0LL;
      LODWORD(v75) = 0;
    }
    memset(v80, 0, 0x58uLL);
    v80[10] = (__int64)&v75;
    v54 = 1;
    LODWORD(v51) = 0;
    v15 = NtfsLookupInFileRecord(v7, v8, (_DWORD *)(v8 + 8), 48, 0LL, 0LL, 0, 0LL, v51, (__int64)v80);
    while ( v15 )
    {
      v17 = v80[0] + *(unsigned __int16 *)(v80[0] + 20);
      v79 = (_QWORD *)v17;
      v16 = *(unsigned __int8 *)(v17 + 65);
      if ( (v16 & 3) != 2 )
      {
        v10 = (_QWORD *)v17;
        v67 = (char *)v17;
        if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) != 0 )
          break;
        v14 = *(char **)(a4 + 40);
        if ( !v14 )
          break;
        if ( *(_DWORD *)v14 == *(_DWORD *)v17 )
        {
          v37 = v14[65];
          if ( (v37 & 3) != 0 && (v16 & 3) != 0
            || (((unsigned __int8)v16 | (unsigned __int8)v37) & 3) == 0
            && v14[64] == *(_BYTE *)(v17 + 64)
            && !memcmp(v14 + 66, (const void *)(v17 + 66), 2LL * (unsigned __int8)v14[64]) )
          {
            v14 = 0LL;
            *(_QWORD *)(a4 + 40) = 0LL;
            break;
          }
        }
        v41 = *(_QWORD *)(a2 + 312);
        if ( v41 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v41 + 132), 4, 4) == 2
            && *(_DWORD *)v14 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL) + 176LL) + 8LL) )
          {
            v10 = v14;
            v67 = v14;
            v14 = 0LL;
            *(_QWORD *)(a4 + 40) = 0LL;
            v8 = v65;
            v9 = (__int64)v68;
            break;
          }
          v8 = v65;
          v9 = (__int64)v68;
          v10 = v67;
        }
        v14 = 0LL;
      }
      if ( v80[5] )
      {
        LODWORD(Size) = 0;
        v15 = NtfsLookupExternalAttribute(v7, v8, 0LL, 0, 0LL, Size, (__int64)v80);
      }
      else
      {
        LODWORD(v51) = 0;
        v15 = NtfsLookupInFileRecord(v7, v8, 0LL, 48, 0LL, 0LL, 0, 0LL, v51, (__int64)v80);
      }
    }
    if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) == 0 && *(_QWORD *)(a4 + 40) )
    {
      *(_QWORD *)v70 = v14;
      P = v14;
      v63 = (__int16)v14;
      v58 = 0;
      v57 = 0;
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               v7,
                               (unsigned int)&v75,
                               (unsigned int)v70,
                               (unsigned int)&v58,
                               (__int64)&P,
                               (__int64)&v63,
                               (__int64)&v57) )
      {
        v80[12] = 0x15000221F48LL;
        NtfsAttachCorruptionSimple(v7, 2, 2, 2236232, 0, IgnoreCase);
        NtfsAttachRepairInfoPriv(v7, 0, 0LL, (_LIST_ENTRY *)0x15000221F48LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v7, 0xC0000032, 0x221F48u);
        NtfsRaiseStatusInternal(v7, -1073741774, 0, 0, 2236232LL);
      }
      v45 = P;
      v46 = *(_QWORD *)v70;
      NtfsAttachCorruption_IndexEntry(v7, v43, 2236232, v44, v70[0], v63, P);
      NtfsAttachRepairInfoPriv(v7, 0, 0LL, (_LIST_ENTRY *)0x15000221F48LL);
      if ( v57 )
        ExFreePoolWithTag(v45, 0);
      if ( v58 )
      {
        v78 = *(_QWORD *)(*(_QWORD *)(v46 + 176) + 8LL);
        ExAcquirePushLockSharedEx(*(_QWORD *)(v7 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v46 + 176) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(v7 + 96) + 656LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v7, 0xC0000102, 0x221F48u);
        NtfsRaiseStatusInternal(v7, -1073741566, (int)&v78, 0, 2236232LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v7, 0xC0000102, 0x221F48u);
      NtfsRaiseStatusInternal(
        v7,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)v70 + 176LL) + 8,
        *(_QWORD *)(*(_QWORD *)v70 + 176LL),
        2236232LL);
    }
    v18 = (_QWORD *)(v11 + 8);
    if ( !v10 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v7, 2, 2236246, v16, (__int64)v18, v8, 0);
      NtfsAttachRepairInfoPriv(v7, 256, 0LL, (_LIST_ENTRY *)0x9600221F56LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v7, 0xC0000102, 0x221F56u);
      NtfsRaiseStatusInternal(v7, -1073741566, v65 + 8, v65, 2236246LL);
    }
    if ( ((*v10 ^ *v18) & 0xFFFFFFFFFFFFLL) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v7, 2, 2236273, v16, v8 + 8, v8, 0);
      NtfsAttachRepairInfoPriv(v7, 256, 0LL, (_LIST_ENTRY *)0x9800221F71LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v7, 0xC0000102, 0x221F71u);
      NtfsRaiseStatusInternal(v7, -1073741566, v8 + 8, v65, 2236273LL);
    }
    v79 = v10;
    v19 = 0;
    v59 = 0;
    v20 = a3(v7, v8, v9, v10, a4);
    v22 = v20;
    v66 = v20;
    if ( v20 == 31 )
    {
      v23 = a2;
      if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 2160LL)) )
      {
        *(_DWORD *)(v7 + 12) |= 0x100u;
        NtfsRaiseStatusInternal(v7, -1073741608, 0, 0, 2236308LL);
      }
      v19 = 1;
      v59 = 1;
      v73 = *(_QWORD *)(a4 + 56);
    }
    else
    {
      if ( v20 < 0 )
        goto LABEL_128;
      v23 = a2;
    }
    if ( v19 )
    {
      LODWORD(v38) = v73;
      goto LABEL_68;
    }
    if ( (*(_DWORD *)(v8 + 176) & 0x10000000) == 0 )
      goto LABEL_67;
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
    v24 = 0LL;
    v25 = (_QWORD *)(v8 + 48);
    if ( (_QWORD *)*v25 == v25 )
      goto LABEL_25;
    while ( !v24 )
    {
      v26 = (_QWORD *)*v25;
LABEL_24:
      v24 = v26 - 7;
      if ( (*((_DWORD *)v24 + 1) & 2) == 0 )
        goto LABEL_25;
    }
    v26 = (_QWORD *)v24[7];
    if ( v26 != v25 )
      goto LABEL_24;
    v24 = 0LL;
LABEL_25:
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
    if ( !v24 )
    {
LABEL_67:
      v38 = *v10;
LABEL_68:
      Fcb = NtfsCreateFcb(v7, *(_QWORD *)(v23 + 96), 0, v38, 34, 0LL);
      v64 = Fcb;
      v53 = 1;
      v69 = 0LL;
      v71 = 0LL;
      goto LABEL_27;
    }
    v69 = v24[3];
    v71 = v69;
    Fcb = *(_QWORD *)(v69 + 176);
    v64 = Fcb;
LABEL_27:
    v28 = 0;
    while ( 2 )
    {
      if ( v28 || (a5 & 1) != 0 || (*(_DWORD *)(Fcb + 4) & 8) == 0 )
        v28 = 1;
      v61 = v28;
      if ( (*(_DWORD *)(v7 + 420) & 0x8000) == 0
        || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 2160LL)) )
      {
        if ( v28 )
          NtfsAcquireExclusiveFcb(v7, Fcb, 0LL, 1);
        else
          NtfsAcquireSharedFcb(v7, Fcb, 0LL, 1);
        v29 = 1;
        v52 = 1;
      }
      else
      {
        if ( v28 )
          v47 = NtfsAcquireExclusiveFcb(v7, Fcb, 0LL, 3);
        else
          v47 = NtfsAcquireSharedFcb(v7, Fcb, 0LL, 3);
        v52 = v47;
        v29 = v47;
        if ( !v47 )
        {
          *(_DWORD *)(v7 + 12) |= 0x100u;
          NtfsRaiseStatusInternal(v7, -1073741608, 0, 0, 2236426LL);
        }
      }
      v56 = v28;
      v30 = v28;
      if ( v28 )
        goto LABEL_45;
      if ( *(_WORD *)(Fcb + 32) )
      {
        v30 = 1;
        v56 = 1;
        goto LABEL_45;
      }
      if ( (*(_DWORD *)(Fcb + 4) & 8) == 0 )
        goto LABEL_91;
      if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) == 0 && *(_DWORD *)(a4 + 24) == *(_DWORD *)(Fcb + 8) )
        goto LABEL_45;
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(Fcb + 104) + 8LL));
      v31 = 0LL;
      v32 = (_QWORD *)(Fcb + 48);
      if ( (_QWORD *)*v32 == v32 )
        goto LABEL_44;
      while ( 2 )
      {
        if ( !v31 )
        {
          v33 = (_QWORD *)*v32;
          goto LABEL_43;
        }
        v33 = (_QWORD *)v31[7];
        if ( v33 != v32 )
        {
LABEL_43:
          v31 = v33 - 7;
          if ( (*((_DWORD *)v31 + 1) & 2) == 0 )
            goto LABEL_44;
          continue;
        }
        break;
      }
      v31 = 0LL;
LABEL_44:
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(Fcb + 104) + 8LL));
      if ( v31 )
      {
LABEL_45:
        v34 = a1;
        goto LABEL_46;
      }
LABEL_91:
      v34 = a1;
      NtfsReleaseFcbEx(a1, Fcb, 0);
      v29 = 0;
      v52 = 0;
      v28 = 1;
      v61 = 1;
LABEL_46:
      if ( !v29 )
      {
        v7 = a1;
        continue;
      }
      break;
    }
    if ( (*(_DWORD *)(Fcb + 4) & 8) == 0 )
      NtfsUpdateFcbInfoFromDisk(v34, 1, 0, Fcb, 0LL, 0LL);
    if ( v53 )
    {
      Scb = NtfsCreateScb(v34, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
      v71 = Scb;
      if ( !v59 )
      {
        v74[0] = 0LL;
        v74[1] = v67 + 66;
        v40 = (unsigned __int8)v67[64];
        v74[0] = (const void *)(unsigned __int16)(2 * v40);
        *(_DWORD *)((char *)v74 + 2) = (unsigned __int16)(2 * v40);
        v62 = v60;
        NtfsCreateLcb(v34, Scb, v8, v74, v67[65], (__int64)&v62);
      }
      ExAcquirePushLockSharedEx(*(_QWORD *)(a2 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
      ExReleasePushLockEx(*(_QWORD *)(a2 + 96) + 656LL, 0LL);
      v53 = 0;
      v8 = v65;
      Fcb = v64;
      v35 = v71;
      v69 = v71;
      v29 = v52;
      v30 = v56;
    }
    else
    {
      v35 = v69;
    }
    if ( v80[2] )
    {
      CcUnpinData((PVOID)v80[2]);
      v80[2] = 0LL;
    }
    if ( v80[5] )
    {
      CcUnpinData((PVOID)v80[5]);
      v80[5] = 0LL;
    }
    v36 = v80[9];
    if ( v80[9] )
    {
      CcUnpinData((PVOID)v80[9]);
      v80[9] = 0LL;
    }
    if ( *(_DWORD *)a4 == 3 && !*(_QWORD *)(a4 + 64) )
    {
      *(_QWORD *)(a4 + 64) = v35;
      NtfsIncrementCloseCounts(v36, v35, 0, 0);
    }
    if ( v55 )
      NtfsReleaseFcbEx(v34, v8, 0);
    v8 = Fcb;
    v65 = Fcb;
    v68 = (_QWORD *)v35;
    v55 = v29;
    v60 = v30;
    v64 = 0LL;
    v61 = 0;
    v10 = v67;
    v9 = v69;
    v7 = a1;
  }
  v22 = a3(v7, v8, v12, 0LL, a4);
  v66 = v22;
  v54 = 0;
LABEL_128:
  if ( v55 )
    NtfsReleaseFcbEx(v7, v8, 0);
  if ( v54 )
    NtfsCleanupAttributeContext(v21, v80);
  return v22;
}
