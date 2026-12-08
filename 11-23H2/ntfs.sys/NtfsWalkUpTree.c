/*
 * XREFs of NtfsWalkUpTree
 * Callers:
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsFindBySidWorker
 *     NtfsProcessRepairVerbBadFRS
 *     TxfPrepareFileForTxfLogging
 * Callees:
 *     _guard_dispatch_icall_nop
 *     memcmp
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireSharedFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_IndexEntry
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCreateFcb
 *     NtfsCreateLcb
 *     NtfsCreateScb
 *     NtfsGetIndexEntryValueFromHint
 *     NtfsGetNextChildScb
 *     NtfsIncrementCloseCounts
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFcbInfoFromDisk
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
  char *v11; // rbx
  __int64 v12; // r8
  char **v13; // r14
  __int64 v14; // rax
  __int64 *v15; // r15
  char v16; // al
  __int64 v17; // r9
  char *v18; // rdx
  char v19; // r8
  char **v20; // rsi
  __int64 v21; // rdx
  char v22; // r13
  int v23; // eax
  __int64 v24; // rcx
  unsigned int v25; // ebx
  __int64 v26; // rbx
  __int64 v27; // rbx
  __int64 v28; // rax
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
  unsigned int *v39; // rcx
  __int64 v40; // r9
  __int16 *Scb; // rdx
  __int16 v42; // cx
  __int64 v43; // rcx
  __int16 *NextChildScb; // rax
  __int64 v45; // rdx
  __int64 v46; // r9
  PVOID v47; // rsi
  __int64 v48; // rdi
  char v49; // al
  size_t v51; // [rsp+38h] [rbp-160h]
  char v52; // [rsp+50h] [rbp-148h]
  char v53; // [rsp+51h] [rbp-147h]
  char v54; // [rsp+52h] [rbp-146h]
  char v55; // [rsp+53h] [rbp-145h]
  char v56; // [rsp+54h] [rbp-144h]
  bool v57; // [rsp+56h] [rbp-142h] BYREF
  char v58; // [rsp+57h] [rbp-141h] BYREF
  char v59; // [rsp+58h] [rbp-140h]
  char v60; // [rsp+59h] [rbp-13Fh]
  char v61; // [rsp+5Ah] [rbp-13Eh]
  char v62; // [rsp+5Bh] [rbp-13Dh] BYREF
  unsigned __int16 v63; // [rsp+5Ch] [rbp-13Ch] BYREF
  __int16 *v64; // [rsp+60h] [rbp-138h]
  char *v65; // [rsp+68h] [rbp-130h]
  __int64 v66; // [rsp+70h] [rbp-128h]
  __int64 v67; // [rsp+78h] [rbp-120h]
  int v68; // [rsp+84h] [rbp-114h]
  __int16 *v69; // [rsp+88h] [rbp-110h]
  int v70[2]; // [rsp+90h] [rbp-108h] BYREF
  __int16 *v71; // [rsp+98h] [rbp-100h]
  PVOID P; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v73; // [rsp+A8h] [rbp-F0h]
  const void *v74[2]; // [rsp+B0h] [rbp-E8h] BYREF
  __int128 v75; // [rsp+C0h] [rbp-D8h] BYREF
  __int64 v76; // [rsp+D0h] [rbp-C8h]
  int v77; // [rsp+D8h] [rbp-C0h]
  __int64 v78; // [rsp+E0h] [rbp-B8h] BYREF
  char *v79; // [rsp+E8h] [rbp-B0h]
  unsigned int *v80[21]; // [rsp+F0h] [rbp-A8h] BYREF

  v5 = a4;
  v6 = a3;
  v8 = a1;
  v9 = a2;
  v67 = a2;
  v10 = 0LL;
  v64 = 0LL;
  v69 = 0LL;
  v66 = 0LL;
  v55 = 0;
  v59 = 1;
  v53 = 0;
  v11 = 0LL;
  v65 = 0LL;
  memset(v80, 0, 0x58uLL);
  v75 = 0LL;
  v76 = 0LL;
  v77 = 0;
  v73 = 0LL;
  if ( (*(_DWORD *)(v9 + 4) & 8) != 0 && (*(_DWORD *)(v9 + 176) & 0x10000000) != 0 )
  {
    do
    {
      NextChildScb = (__int16 *)NtfsGetNextChildScb(a2, v10, 0);
      v10 = (__int64)NextChildScb;
      v64 = NextChildScb;
      v69 = NextChildScb;
    }
    while ( NextChildScb && *((_DWORD *)NextChildScb + 62) != 160 );
  }
LABEL_3:
  v12 = *(_QWORD *)(*(_QWORD *)(v9 + 96) + 32LL);
  if ( v9 == *(_QWORD *)(v12 + 176) )
  {
    v25 = v6(v8, v9, v12, 0LL, v5);
    v68 = v25;
    v54 = 0;
    goto LABEL_135;
  }
  if ( ((*v5 - 1) & 0xFFFFFFFD) == 0 && (v13 = (char **)(v5 + 10), (v14 = *((_QWORD *)v5 + 5)) != 0) )
  {
    LODWORD(v75) = 6;
    *((_QWORD *)&v75 + 1) = 0LL;
    v76 = v14;
  }
  else
  {
    LODWORD(v75) = 0;
    v13 = (char **)(v5 + 10);
  }
  memset(v80, 0, 0x58uLL);
  v80[10] = (unsigned int *)&v75;
  v54 = 1;
  v15 = (__int64 *)(v9 + 8);
  v16 = NtfsLookupInFileRecord((_LIST_ENTRY *)v8, v9, (int *)(v9 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v80);
  while ( 1 )
  {
    if ( !v16 )
    {
      goto LABEL_15;
    }
    v18 = (char *)v80[0] + *((unsigned __int16 *)v80[0] + 10);
    v79 = v18;
    v19 = v18[65];
    if ( (v19 & 3) != 2 )
    {
      break;
    }
LABEL_81:
    if ( v80[5] )
    {
      LODWORD(v51) = 0;
      v16 = NtfsLookupExternalAttribute((_LIST_ENTRY *)v8, v9, 0x30u, 0LL, 0LL, 0, 0LL, v51, v80);
    }
    else
    {
      v16 = NtfsLookupInFileRecord((_LIST_ENTRY *)v8, v9, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v80);
    }
  }
  v11 = v18;
  v65 = v18;
  if ( *v5 == 1 )
  {
    v20 = (char **)(v5 + 10);
  }
  else
  {
    v20 = v13;
    if ( *v5 != 3 )
    {
      goto LABEL_14;
    }
  }
  v11 = *v20;
  if ( !*v20 )
  {
    goto LABEL_13;
  }
  if ( *(_DWORD *)v11 == *(_DWORD *)v18 )
  {
    v17 = (unsigned __int8)v11[65];
    if ( (v17 & 3) != 0 && (v19 & 3) != 0
      || (LOBYTE(v17) = v19 | v17, (v17 & 3) == 0)
      && v11[64] == v18[64]
      && !memcmp(v11 + 66, v18 + 66, 2LL * (unsigned __int8)v11[64]) )
    {
      *v20 = 0LL;
LABEL_13:
      v11 = v65;
LABEL_14:
      v8 = a1;
LABEL_15:
      v21 = (__int64)v64;
      goto LABEL_16;
    }
  }
  v43 = *(_QWORD *)(a2 + 320);
  if ( !v43 )
  {
LABEL_80:
    v11 = v65;
    v8 = a1;
    goto LABEL_81;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v43 + 132), 4, 4) != 2
    || *(_DWORD *)v11 != *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 320) + 80LL) + 176LL) + 8LL) )
  {
    v9 = v67;
    v64 = v69;
    goto LABEL_80;
  }
  v65 = v11;
  *v20 = 0LL;
  v9 = v67;
  v21 = (__int64)v69;
  v8 = a1;
LABEL_16:
  if ( ((*v5 - 1) & 0xFFFFFFFD) == 0 && *v13 )
  {
    *(_QWORD *)v70 = 0LL;
    P = 0LL;
    v63 = 0;
    v58 = 0;
    v57 = 0;
    if ( !NtfsGetIndexEntryValueFromHint(v8, &v75, v70, &v58, (__int64 *)&P, &v63, &v57) )
    {
      v80[12] = (unsigned int *)0x15000221F47LL;
      NtfsAttachCorruptionSimple(v8, 2u, 2, 0x15000221F47LL, 0);
      NtfsAttachRepairInfoPriv(v8, 0, 0LL, (_LIST_ENTRY *)0x15000221F47LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v8, 0xC0000032, 0x221F47u);
      }
      NtfsRaiseStatusInternal(v8, 0xC0000032, 0LL, 0LL, 2236231LL);
    }
    v47 = P;
    v48 = *(_QWORD *)v70;
    NtfsAttachCorruption_IndexEntry(a1, v45, 0x15000221F47LL, v46, *(__int64 *)v70, v63, P);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x15000221F47LL);
    if ( v57 )
    {
      ExFreePoolWithTag(v47, 0);
    }
    if ( v58 )
    {
      v78 = *(_QWORD *)(*(_QWORD *)(v48 + 176) + 8LL);
      ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(a1 + 96) + 656LL), 0);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v48 + 176) + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x221F47u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, &v78, 0LL, 2236231LL);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x221F47u);
    }
    NtfsRaiseStatusInternal(
      a1,
      0xC0000102,
      (__int64 *)(*(_QWORD *)(*(_QWORD *)v70 + 176LL) + 8LL),
      *(_QWORD *)(*(_QWORD *)v70 + 176LL),
      2236231LL);
  }
  if ( !v11 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(v8, 2, 0x9600221F55LL, v17, v15, v9, 0);
    NtfsAttachRepairInfoPriv(v8, 256, 0LL, (_LIST_ENTRY *)0x9600221F55LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v8, 0xC0000102, 0x221F55u);
    }
    NtfsRaiseStatusInternal(v8, 0xC0000102, v15, v67, 2236245LL);
  }
  if ( ((*v15 ^ *(_QWORD *)v11) & 0xFFFFFFFFFFFFLL) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(v8, 2, 0x9800221F70LL, v17, v15, v9, 0);
    NtfsAttachRepairInfoPriv(v8, 256, 0LL, (_LIST_ENTRY *)0x9800221F70LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v8, 0xC0000102, 0x221F70u);
    }
    NtfsRaiseStatusInternal(v8, 0xC0000102, v15, v67, 2236272LL);
  }
  v79 = v11;
  v22 = 0;
  v61 = 0;
  v23 = a3(v8, v9, v21, v11, v5);
  v25 = v23;
  v68 = v23;
  if ( v23 == 31 )
  {
    if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 2160LL)) )
    {
      *(_DWORD *)(v8 + 12) |= 0x100u;
      NtfsRaiseStatusInternal(v8, 0xC00000D8, 0LL, 0LL, 2236307LL);
    }
    v22 = 1;
    v61 = 1;
    v73 = *((_QWORD *)v5 + 7);
LABEL_22:
    if ( v22 || (*(_DWORD *)(v9 + 176) & 0x10000000) == 0 )
    {
      goto LABEL_70;
    }
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
    v26 = 0LL;
    if ( *(_QWORD *)(v9 + 48) == v9 + 48 )
    {
      goto LABEL_28;
    }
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
            v28 = *(_QWORD *)(v26 + 24);
            Fcb = *(_QWORD *)(v28 + 176);
            v66 = Fcb;
LABEL_30:
            v71 = (__int16 *)v28;
            v64 = (__int16 *)v28;
            v30 = 0;
            do
            {
              if ( v30 || (a5 & 1) != 0 || (*(_DWORD *)(Fcb + 4) & 8) == 0 )
              {
                v30 = 1;
              }
              v60 = v30;
              v31 = a1;
              if ( (*(_DWORD *)(a1 + 428) & 0x8000) == 0
                || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 2160LL)) )
              {
                if ( v30 )
                {
                  NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 1);
                }
                else
                {
                  NtfsAcquireSharedFcb(a1, Fcb, 0LL, 1);
                }
                v32 = 1;
                v52 = 1;
              }
              else
              {
                if ( v30 )
                {
                  v49 = NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 3);
                }
                else
                {
                  v49 = NtfsAcquireSharedFcb(a1, Fcb, 0LL, 3);
                }
                v52 = v49;
                v32 = v49;
                if ( !v49 )
                {
                  *(_DWORD *)(a1 + 12) |= 0x100u;
                  NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 2236448LL);
                }
              }
              v56 = v30;
              v33 = v30;
              if ( v30 )
              {
                goto LABEL_48;
              }
              if ( *(_WORD *)(Fcb + 32) )
              {
                v33 = 1;
                v56 = 1;
                goto LABEL_48;
              }
              if ( (*(_DWORD *)(Fcb + 4) & 8) == 0 )
              {
                goto LABEL_131;
              }
              v34 = a4;
              if ( ((*a4 - 1) & 0xFFFFFFFD) != 0 || a4[6] != *(_DWORD *)(Fcb + 8) )
              {
                ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(Fcb + 104) + 8LL));
                v35 = 0LL;
                v36 = (_QWORD *)(Fcb + 48);
                if ( (_QWORD *)*v36 == v36 )
                {
                  goto LABEL_47;
                }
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
                      v52 = 0;
                      v30 = 1;
                      v60 = 1;
                      goto LABEL_48;
                    }
                  }
                  else
                  {
                    v37 = (_QWORD *)*v36;
                  }
                  v35 = v37 - 7;
                  if ( (*((_DWORD *)v35 + 1) & 2) == 0 )
                  {
                    goto LABEL_47;
                  }
                }
              }
            }
            while ( !v32 );
            v8 = a1;
            if ( (*(_DWORD *)(Fcb + 4) & 8) == 0 )
            {
              NtfsUpdateFcbInfoFromDisk((_LIST_ENTRY *)a1, 1, 0, Fcb, 0LL, 0LL);
            }
            if ( v53 )
            {
              Scb = NtfsCreateScb(a1, Fcb, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
              v71 = Scb;
              if ( !v22 )
              {
                v74[0] = 0LL;
                v74[1] = v65 + 66;
                v42 = (unsigned __int8)v65[64];
                v74[0] = (const void *)(unsigned __int16)(2 * v42);
                *(_DWORD *)((char *)v74 + 2) = (unsigned __int16)(2 * v42);
                v62 = v59;
                NtfsCreateLcb((_LIST_ENTRY *)a1, (__int64)Scb, v9, v74, v65[65], (__int64)&v62);
              }
              ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(a2 + 96) + 656LL), 0);
              _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
              ExReleasePushLockEx(*(_QWORD *)(a2 + 96) + 656LL, 0LL);
              v53 = 0;
              v9 = v67;
              Fcb = v66;
              v38 = (__int64)v71;
              v64 = v71;
              v32 = v52;
              v33 = v56;
            }
            else
            {
              v38 = (__int64)v64;
            }
            if ( v80[2] )
            {
              CcUnpinData(v80[2]);
              v80[2] = 0LL;
            }
            if ( v80[5] )
            {
              CcUnpinData(v80[5]);
              v80[5] = 0LL;
            }
            v39 = v80[9];
            if ( v80[9] )
            {
              CcUnpinData(v80[9]);
              v80[9] = 0LL;
            }
            if ( *v34 == 3 && !*((_QWORD *)v34 + 8) )
            {
              *((_QWORD *)v34 + 8) = v38;
              NtfsIncrementCloseCounts((__int64)v39, v38, 0, 0);
            }
            if ( v55 )
            {
              NtfsReleaseFcbEx(a1, v9, 0);
            }
            v9 = Fcb;
            v67 = Fcb;
            v69 = (__int16 *)v38;
            v55 = v32;
            v59 = v33;
            v66 = 0LL;
            v60 = 0;
            v5 = a4;
            v11 = v65;
            v6 = a3;
            goto LABEL_3;
          }
LABEL_70:
          if ( v22 )
          {
            v40 = v73;
          }
          else
          {
            v40 = *(_QWORD *)v65;
          }
          Fcb = NtfsCreateFcb((_LIST_ENTRY *)v8, *(_QWORD *)(a2 + 96), 0LL, v40, 34, 0LL);
          v66 = Fcb;
          v53 = 1;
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
      {
        goto LABEL_28;
      }
    }
  }
  if ( v23 >= 0 )
  {
    goto LABEL_22;
  }
LABEL_135:
  if ( v55 )
  {
    NtfsReleaseFcbEx(v8, v9, 0);
  }
  if ( v54 )
  {
    NtfsCleanupAttributeContext(v24, v80);
  }
  return v25;
}
