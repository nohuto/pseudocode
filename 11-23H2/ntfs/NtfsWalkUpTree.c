/*
 * XREFs of NtfsWalkUpTree @ 0x1C00FFC70
 * Callers:
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C0102804 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C018A850 (TxfPrepareFileForTxfLogging.c)
 *     NtfsFindBySidWorker @ 0x1C022FDB0 (NtfsFindBySidWorker.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C025AC18 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsGetNextChildScb @ 0x1C000CE54 (NtfsGetNextChildScb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsIncrementCloseCounts @ 0x1C000EDF0 (NtfsIncrementCloseCounts.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0037930 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037B00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00FCEE0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCreateLcb @ 0x1C0103890 (NtfsCreateLcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateFcb @ 0x1C0134770 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 *     NtfsAttachCorruptionSimple @ 0x1C020F430 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C0210354 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C024C444 (NtfsGetIndexEntryValueFromHint.c)
 */

__int64 __fastcall NtfsWalkUpTree(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall *a3)(__int64, __int64, __int64, _QWORD, _DWORD *),
        _DWORD *a4,
        char a5)
{
  _DWORD *v5; // r12
  __int64 (__fastcall *v6)(__int64, __int64, __int64, _QWORD, _DWORD *); // r15
  __int64 v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // r13
  __int64 *v11; // rbx
  __int64 v12; // r8
  __int64 **v13; // r14
  __int64 v14; // rax
  _QWORD *v15; // r15
  char v16; // al
  int v17; // r9d
  __int64 *v18; // rdx
  char v19; // r8
  __int64 **v20; // rsi
  _QWORD *v21; // rdx
  char v22; // r13
  int v23; // eax
  __int64 v24; // rcx
  unsigned int v25; // ebx
  __int64 v26; // rbx
  __int64 v27; // rbx
  _QWORD *v28; // rax
  __int64 Fcb; // rbx
  char v30; // si
  __int64 v31; // r14
  char v32; // r15
  char v33; // r12
  _DWORD *v34; // r14
  _QWORD *v35; // r14
  _QWORD *v36; // rcx
  _QWORD *v37; // r14
  __int64 v38; // r13
  __int64 v39; // rcx
  __int64 v40; // r9
  __int64 Scb; // rax
  __int16 v42; // cx
  __int64 v43; // rcx
  _QWORD *NextChildScb; // rax
  int v45; // edx
  int v46; // r9d
  PVOID v47; // rsi
  __int64 v48; // rdi
  char v49; // al
  int v51; // [rsp+28h] [rbp-170h]
  size_t v52; // [rsp+38h] [rbp-160h]
  char v53; // [rsp+50h] [rbp-148h]
  char v54; // [rsp+51h] [rbp-147h]
  char v55; // [rsp+52h] [rbp-146h]
  char v56; // [rsp+53h] [rbp-145h]
  char v57; // [rsp+54h] [rbp-144h]
  char v58; // [rsp+56h] [rbp-142h] BYREF
  char v59; // [rsp+57h] [rbp-141h] BYREF
  char v60; // [rsp+58h] [rbp-140h]
  char v61; // [rsp+59h] [rbp-13Fh]
  char v62; // [rsp+5Ah] [rbp-13Eh]
  char v63; // [rsp+5Bh] [rbp-13Dh] BYREF
  __int16 v64; // [rsp+5Ch] [rbp-13Ch] BYREF
  _QWORD *v65; // [rsp+60h] [rbp-138h]
  __int64 *v66; // [rsp+68h] [rbp-130h]
  __int64 v67; // [rsp+70h] [rbp-128h]
  __int64 v68; // [rsp+78h] [rbp-120h]
  int v69; // [rsp+84h] [rbp-114h]
  _QWORD *v70; // [rsp+88h] [rbp-110h]
  int v71[2]; // [rsp+90h] [rbp-108h] BYREF
  __int64 v72; // [rsp+98h] [rbp-100h]
  PVOID P; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v74; // [rsp+A8h] [rbp-F0h]
  _QWORD v75[2]; // [rsp+B0h] [rbp-E8h] BYREF
  __int128 v76; // [rsp+C0h] [rbp-D8h] BYREF
  __int64 v77; // [rsp+D0h] [rbp-C8h]
  int v78; // [rsp+D8h] [rbp-C0h]
  __int64 v79; // [rsp+E0h] [rbp-B8h] BYREF
  __int64 *v80; // [rsp+E8h] [rbp-B0h]
  _QWORD v81[21]; // [rsp+F0h] [rbp-A8h] BYREF

  v5 = a4;
  v6 = a3;
  v8 = a1;
  v9 = a2;
  v68 = a2;
  v10 = 0LL;
  v65 = 0LL;
  v70 = 0LL;
  v67 = 0LL;
  v56 = 0;
  v60 = 1;
  v54 = 0;
  v11 = 0LL;
  v66 = 0LL;
  memset(v81, 0, 0x58uLL);
  v76 = 0LL;
  v77 = 0LL;
  v78 = 0;
  v74 = 0LL;
  if ( (*(_DWORD *)(v9 + 4) & 8) != 0 && (*(_DWORD *)(v9 + 176) & 0x10000000) != 0 )
  {
    do
    {
      NextChildScb = NtfsGetNextChildScb(a2, v10, 0);
      v10 = (__int64)NextChildScb;
      v65 = NextChildScb;
      v70 = NextChildScb;
    }
    while ( NextChildScb && *((_DWORD *)NextChildScb + 62) != 160 );
  }
LABEL_3:
  v12 = *(_QWORD *)(*(_QWORD *)(v9 + 96) + 32LL);
  if ( v9 == *(_QWORD *)(v12 + 176) )
  {
    v25 = v6(v8, v9, v12, 0LL, v5);
    v69 = v25;
    v55 = 0;
    goto LABEL_135;
  }
  if ( ((*v5 - 1) & 0xFFFFFFFD) == 0 && (v13 = (__int64 **)(v5 + 10), (v14 = *((_QWORD *)v5 + 5)) != 0) )
  {
    LODWORD(v76) = 6;
    *((_QWORD *)&v76 + 1) = 0LL;
    v77 = v14;
  }
  else
  {
    LODWORD(v76) = 0;
    v13 = (__int64 **)(v5 + 10);
  }
  memset(v81, 0, 0x58uLL);
  v81[10] = &v76;
  v55 = 1;
  v15 = (_QWORD *)(v9 + 8);
  v16 = NtfsLookupInFileRecord(v8, v9, (_DWORD *)(v9 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v81);
  while ( 1 )
  {
    if ( !v16 )
      goto LABEL_15;
    v18 = (__int64 *)(v81[0] + *(unsigned __int16 *)(v81[0] + 20LL));
    v80 = v18;
    v19 = *((_BYTE *)v18 + 65);
    if ( (v19 & 3) != 2 )
      break;
LABEL_81:
    if ( v81[5] )
    {
      LODWORD(v52) = 0;
      v16 = NtfsLookupExternalAttribute(v8, v9, 0x30u, 0LL, 0LL, 0, 0LL, v52, (__int64)v81);
    }
    else
    {
      v16 = NtfsLookupInFileRecord(v8, v9, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v81);
    }
  }
  v11 = v18;
  v66 = v18;
  if ( *v5 == 1 )
  {
    v20 = (__int64 **)(v5 + 10);
  }
  else
  {
    v20 = v13;
    if ( *v5 != 3 )
      goto LABEL_14;
  }
  v11 = *v20;
  if ( !*v20 )
    goto LABEL_13;
  if ( *(_DWORD *)v11 == *(_DWORD *)v18 )
  {
    v17 = *((unsigned __int8 *)v11 + 65);
    if ( (v17 & 3) != 0 && (v19 & 3) != 0
      || (LOBYTE(v17) = v19 | v17, (v17 & 3) == 0)
      && *((_BYTE *)v11 + 64) == *((_BYTE *)v18 + 64)
      && !memcmp((char *)v11 + 66, (char *)v18 + 66, 2LL * *((unsigned __int8 *)v11 + 64)) )
    {
      *v20 = 0LL;
LABEL_13:
      v11 = v66;
LABEL_14:
      v8 = a1;
LABEL_15:
      v21 = v65;
      goto LABEL_16;
    }
  }
  v43 = *(_QWORD *)(a2 + 312);
  if ( !v43 )
  {
LABEL_80:
    v11 = v66;
    v8 = a1;
    goto LABEL_81;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v43 + 132), 4, 4) != 2
    || *(_DWORD *)v11 != *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL) + 176LL) + 8LL) )
  {
    v9 = v68;
    v65 = v70;
    goto LABEL_80;
  }
  v66 = v11;
  *v20 = 0LL;
  v9 = v68;
  v21 = v70;
  v8 = a1;
LABEL_16:
  if ( ((*v5 - 1) & 0xFFFFFFFD) == 0 && *v13 )
  {
    *(_QWORD *)v71 = 0LL;
    P = 0LL;
    v64 = 0;
    v59 = 0;
    v58 = 0;
    if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                             v8,
                             (unsigned int)&v76,
                             (unsigned int)v71,
                             (unsigned int)&v59,
                             (__int64)&P,
                             (__int64)&v64,
                             (__int64)&v58) )
    {
      v81[12] = 0x15000221F46LL;
      NtfsAttachCorruptionSimple(v8, 2, 2, 2236230, 0, v51);
      NtfsAttachRepairInfoPriv(v8, 0, 0LL, (_LIST_ENTRY *)0x15000221F46LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v8, 0xC0000032, 0x221F46u);
      NtfsRaiseStatusInternal(v8, -1073741774, 0, 0, 2236230LL);
    }
    v47 = P;
    v48 = *(_QWORD *)v71;
    NtfsAttachCorruption_IndexEntry(a1, v45, 2236230, v46, v71[0], v64, P);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x15000221F46LL);
    if ( v58 )
      ExFreePoolWithTag(v47, 0);
    if ( v59 )
    {
      v79 = *(_QWORD *)(*(_QWORD *)(v48 + 176) + 8LL);
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v48 + 176) + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x221F46u);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)&v79, 0, 2236230LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x221F46u);
    NtfsRaiseStatusInternal(
      a1,
      -1073741566,
      *(_QWORD *)(*(_QWORD *)v71 + 176LL) + 8,
      *(_QWORD *)(*(_QWORD *)v71 + 176LL),
      2236230LL);
  }
  if ( !v11 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(v8, 2, 2236244, v17, (__int64)v15, v9, 0);
    NtfsAttachRepairInfoPriv(v8, 256, 0LL, (_LIST_ENTRY *)0x9600221F54LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v8, 0xC0000102, 0x221F54u);
    NtfsRaiseStatusInternal(v8, -1073741566, (int)v15, v68, 2236244LL);
  }
  if ( ((*v15 ^ *v11) & 0xFFFFFFFFFFFFLL) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(v8, 2, 2236271, v17, (__int64)v15, v9, 0);
    NtfsAttachRepairInfoPriv(v8, 256, 0LL, (_LIST_ENTRY *)0x9800221F6FLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v8, 0xC0000102, 0x221F6Fu);
    NtfsRaiseStatusInternal(v8, -1073741566, (int)v15, v68, 2236271LL);
  }
  v80 = v11;
  v22 = 0;
  v62 = 0;
  v23 = a3(v8, v9, (__int64)v21, v11, v5);
  v25 = v23;
  v69 = v23;
  if ( v23 == 31 )
  {
    if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 2160LL)) )
    {
      *(_DWORD *)(v8 + 12) |= 0x100u;
      NtfsRaiseStatusInternal(v8, -1073741608, 0, 0, 2236306LL);
    }
    v22 = 1;
    v62 = 1;
    v74 = *((_QWORD *)v5 + 7);
LABEL_22:
    if ( v22 || (*(_DWORD *)(v9 + 176) & 0x10000000) == 0 )
      goto LABEL_70;
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
    v26 = 0LL;
    if ( *(_QWORD *)(v9 + 48) == v9 + 48 )
      goto LABEL_28;
    while ( 1 )
    {
      if ( v26 )
      {
        v27 = *(_QWORD *)(v26 + 56);
        if ( v27 == v9 + 48 )
        {
          v26 = 0LL;
LABEL_28:
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
          if ( v26 )
          {
            v28 = *(_QWORD **)(v26 + 24);
            Fcb = v28[22];
            v67 = Fcb;
LABEL_30:
            v72 = (__int64)v28;
            v65 = v28;
            v30 = 0;
            do
            {
              if ( v30 || (a5 & 1) != 0 || (*(_DWORD *)(Fcb + 4) & 8) == 0 )
                v30 = 1;
              v61 = v30;
              v31 = a1;
              if ( (*(_DWORD *)(a1 + 428) & 0x8000) == 0
                || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 2160LL)) )
              {
                if ( v30 )
                  NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 1);
                else
                  NtfsAcquireSharedFcb(a1, Fcb, 0LL, 1);
                v32 = 1;
                v53 = 1;
              }
              else
              {
                if ( v30 )
                  v49 = NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 3);
                else
                  v49 = NtfsAcquireSharedFcb(a1, Fcb, 0LL, 3);
                v53 = v49;
                v32 = v49;
                if ( !v49 )
                {
                  *(_DWORD *)(a1 + 12) |= 0x100u;
                  NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2236447LL);
                }
              }
              v57 = v30;
              v33 = v30;
              if ( v30 )
                goto LABEL_48;
              if ( *(_WORD *)(Fcb + 32) )
              {
                v33 = 1;
                v57 = 1;
                goto LABEL_48;
              }
              if ( (*(_DWORD *)(Fcb + 4) & 8) == 0 )
                goto LABEL_131;
              v34 = a4;
              if ( ((*a4 - 1) & 0xFFFFFFFD) != 0 || a4[6] != *(_DWORD *)(Fcb + 8) )
              {
                ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(Fcb + 104) + 8LL));
                v35 = 0LL;
                v36 = (_QWORD *)(Fcb + 48);
                if ( (_QWORD *)*v36 == v36 )
                  goto LABEL_47;
                while ( 1 )
                {
                  if ( v35 )
                  {
                    v37 = (_QWORD *)v35[7];
                    if ( v37 == v36 )
                    {
                      v35 = 0LL;
LABEL_47:
                      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(Fcb + 104) + 8LL));
                      if ( v35 )
                      {
LABEL_48:
                        v34 = a4;
                        break;
                      }
                      v31 = a1;
LABEL_131:
                      NtfsReleaseFcbEx(v31, Fcb, 0);
                      v32 = 0;
                      v53 = 0;
                      v30 = 1;
                      v61 = 1;
                      goto LABEL_48;
                    }
                  }
                  else
                  {
                    v37 = (_QWORD *)*v36;
                  }
                  v35 = v37 - 7;
                  if ( (*((_DWORD *)v35 + 1) & 2) == 0 )
                    goto LABEL_47;
                }
              }
            }
            while ( !v32 );
            v8 = a1;
            if ( (*(_DWORD *)(Fcb + 4) & 8) == 0 )
              NtfsUpdateFcbInfoFromDisk(a1, 1, 0, Fcb, 0LL, 0LL);
            if ( v54 )
            {
              Scb = NtfsCreateScb(a1, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
              v72 = Scb;
              if ( !v22 )
              {
                v75[0] = 0LL;
                v75[1] = (char *)v66 + 66;
                v42 = *((unsigned __int8 *)v66 + 64);
                v75[0] = (unsigned __int16)(2 * v42);
                *(_DWORD *)((char *)v75 + 2) = (unsigned __int16)(2 * v42);
                v63 = v60;
                NtfsCreateLcb(a1, Scb, v9, (unsigned int)v75, *((_BYTE *)v66 + 65), (__int64)&v63);
              }
              ExAcquirePushLockSharedEx(*(_QWORD *)(a2 + 96) + 656LL, 0LL);
              _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
              ExReleasePushLockEx(*(_QWORD *)(a2 + 96) + 656LL, 0LL);
              v54 = 0;
              v9 = v68;
              Fcb = v67;
              v38 = v72;
              v65 = (_QWORD *)v72;
              v32 = v53;
              v33 = v57;
            }
            else
            {
              v38 = (__int64)v65;
            }
            if ( v81[2] )
            {
              CcUnpinData((PVOID)v81[2]);
              v81[2] = 0LL;
            }
            if ( v81[5] )
            {
              CcUnpinData((PVOID)v81[5]);
              v81[5] = 0LL;
            }
            v39 = v81[9];
            if ( v81[9] )
            {
              CcUnpinData((PVOID)v81[9]);
              v81[9] = 0LL;
            }
            if ( *v34 == 3 && !*((_QWORD *)v34 + 8) )
            {
              *((_QWORD *)v34 + 8) = v38;
              NtfsIncrementCloseCounts(v39, v38, 0, 0);
            }
            if ( v56 )
              NtfsReleaseFcbEx(a1, v9, 0);
            v9 = Fcb;
            v68 = Fcb;
            v70 = (_QWORD *)v38;
            v56 = v32;
            v60 = v33;
            v67 = 0LL;
            v61 = 0;
            v5 = a4;
            v11 = v66;
            v6 = a3;
            goto LABEL_3;
          }
LABEL_70:
          if ( v22 )
            LODWORD(v40) = v74;
          else
            v40 = *v66;
          Fcb = NtfsCreateFcb(v8, *(_QWORD *)(a2 + 96), 0, v40, 34, 0LL);
          v67 = Fcb;
          v54 = 1;
          v28 = 0LL;
          goto LABEL_30;
        }
      }
      else
      {
        v27 = *(_QWORD *)(v9 + 48);
      }
      v26 = v27 - 56;
      if ( (*(_DWORD *)(v26 + 4) & 2) == 0 )
        goto LABEL_28;
    }
  }
  if ( v23 >= 0 )
    goto LABEL_22;
LABEL_135:
  if ( v56 )
    NtfsReleaseFcbEx(v8, v9, 0);
  if ( v55 )
    NtfsCleanupAttributeContext(v24, v81);
  return v25;
}
