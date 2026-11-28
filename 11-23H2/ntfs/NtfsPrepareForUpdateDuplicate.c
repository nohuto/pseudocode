/*
 * XREFs of NtfsPrepareForUpdateDuplicate @ 0x1C012BD30
 * Callers:
 *     NtfsCommonFlushBuffers @ 0x1C00D4FE4 (NtfsCommonFlushBuffers.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0106C90 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsUpdateAllInformation @ 0x1C0115F50 (NtfsUpdateAllInformation.c)
 *     NtfsUpdateFileDupInfo @ 0x1C012B970 (NtfsUpdateFileDupInfo.c)
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 *     NtfsSetEncryption @ 0x1C02401F4 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0004FB0 (NtfsAcquireResourceExclusive.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C001C7C8 (NtfsSnapshotScb.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCreateLcb @ 0x1C0103890 (NtfsCreateLcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateFcb @ 0x1C0134770 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsPrepareForUpdateDuplicate(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4, char a5, char a6)
{
  char v10; // bl
  __int64 Fcb; // r12
  __int64 v12; // rax
  __int64 v13; // rsi
  __int64 *v14; // rbx
  __int64 v15; // rdi
  __int64 v16; // rcx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  int v21; // ecx
  __int64 v22; // rcx
  struct _ERESOURCE *v23; // rcx
  __int64 v24; // rcx
  _QWORD *v25; // r8
  _QWORD *v26; // rcx
  _QWORD *v27; // rdx
  __int64 v28; // rax
  __int64 v29; // r9
  __int64 v30; // r12
  _DWORD *v31; // rbx
  int v32; // r9d
  _QWORD *v33; // rcx
  __int64 v35; // r8
  __int64 Scb; // rax
  __int64 v37; // rcx
  _OWORD *PoolWithTag; // rax
  char *v39; // rax
  char *v40; // rbx
  __int64 v41; // rax
  __int128 v42; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v43[19]; // [rsp+70h] [rbp-98h] BYREF
  int v44; // [rsp+118h] [rbp+10h] BYREF
  _QWORD *v45; // [rsp+120h] [rbp+18h]
  __int64 *v46; // [rsp+128h] [rbp+20h]

  v46 = a4;
  v10 = 0;
  Fcb = 0LL;
  if ( !*a3 )
  {
    v25 = (_QWORD *)(a2 + 48);
    v26 = *(_QWORD **)(a2 + 48);
    if ( v26 != (_QWORD *)(a2 + 48) )
    {
      while ( 1 )
      {
        v27 = v26 - 7;
        if ( (*((_DWORD *)v26 - 13) & 2) == 0 )
        {
          v28 = *a4;
          if ( !*a4 )
            break;
          if ( v28 == v27[3] )
            break;
          v29 = *(_QWORD *)(a2 + 96);
          if ( v27 == *(_QWORD **)(v29 + 240) && v28 == *(_QWORD *)(v29 + 32) )
            break;
        }
        v26 = (_QWORD *)*v26;
        if ( v26 == v25 )
          goto LABEL_2;
      }
      *a3 = (__int64)v27;
    }
  }
LABEL_2:
  v12 = *a3;
  if ( *a3 && !*a4 )
  {
    v18 = *(_QWORD *)(a2 + 96);
    if ( v12 == *(_QWORD *)(v18 + 240) )
      v19 = *(_QWORD *)(v18 + 32);
    else
      v19 = *(_QWORD *)(v12 + 24);
    *a4 = v19;
  }
  if ( *(_QWORD *)(a2 + 120) && !*a4 )
  {
    v42 = 0LL;
    memset(v43, 0, 0x58uLL);
    v30 = *(_QWORD *)(a2 + 96);
    v44 = 0;
    v31 = (_DWORD *)(a2 + 8);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v43) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 207453, v32, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x17800032A5DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32A5Du);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 207453LL);
    }
    v33 = (_QWORD *)(v43[0] + *(unsigned __int16 *)(v43[0] + 20LL));
    v45 = v33;
    if ( *v31 == 5 || *(_DWORD *)(*(_QWORD *)(a2 + 312) + 88LL) == *v31 )
      v35 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 6328LL);
    else
      v35 = *(_QWORD *)(a2 + 312);
    Fcb = NtfsCreateFcb(a1, v30, v35, *v33, 66, (__int64)&v44);
    v10 = 1;
    Scb = NtfsCreateScb(a1, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
    *a4 = Scb;
    if ( (*(_DWORD *)(Scb + 192) & 0x200) != 0 )
      NtfsSnapshotScb(a1, Scb);
    *((_QWORD *)&v42 + 1) = (char *)v45 + 66;
    LOWORD(v42) = 2 * *((unsigned __int8 *)v45 + 64);
    WORD1(v42) = v42;
    *a3 = (__int64)NtfsCreateLcb(a1, *a4, a2, (const void **)&v42, *((_BYTE *)v45 + 65), 0LL);
    NtfsCleanupAttributeContext(v37, v43);
  }
  v13 = *a4;
  if ( !v13 )
    return 1;
  if ( !a6
    || (*(_DWORD *)(a2 + 4) & 0x20000) == 0
    && (v22 = *(_QWORD *)(v13 + 176), (*(_DWORD *)(v22 + 4) & 0x20000) == 0)
    && *(int *)(v22 + 176) >= 0 )
  {
    if ( !v10 )
    {
      if ( a5 )
      {
        v14 = *(__int64 **)(a1 + 32);
        if ( v14 )
        {
          v20 = *(unsigned __int16 *)(a1 + 30);
          if ( (_DWORD)v20 == 1 )
          {
            PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x20uLL, 0x3066744Eu);
            if ( !PoolWithTag )
              goto LABEL_69;
            *PoolWithTag = 0LL;
            PoolWithTag[1] = 0LL;
            *(_QWORD *)PoolWithTag = *(_QWORD *)(a1 + 32);
            *(_QWORD *)(a1 + 32) = PoolWithTag;
            *(_WORD *)(a1 + 30) = 4;
            v14 = (__int64 *)PoolWithTag + 1;
          }
          else
          {
            v21 = *(unsigned __int16 *)(a1 + 30);
            do
            {
              if ( !*v14 )
                break;
              ++v14;
              --v21;
            }
            while ( v21 );
            if ( !v21 )
            {
              v39 = (char *)ExAllocatePoolWithTag(PoolType, 16 * v20, 0x3066744Eu);
              v40 = v39;
              if ( !v39 )
                goto LABEL_69;
              memset(v39, 0, 16LL * *(unsigned __int16 *)(a1 + 30));
              memmove(v40, *(const void **)(a1 + 32), 8LL * *(unsigned __int16 *)(a1 + 30));
              if ( *(_BYTE *)(a1 + 28) != 18 )
                ExFreePoolWithTag(*(PVOID *)(a1 + 32), 0);
              *(_QWORD *)(a1 + 32) = v40;
              v41 = *(unsigned __int16 *)(a1 + 30);
              v14 = (__int64 *)&v40[8 * v41];
              *(_WORD *)(a1 + 30) = 2 * v41;
            }
          }
        }
        else
        {
          v14 = (__int64 *)(a1 + 32);
          *(_WORD *)(a1 + 30) = 1;
        }
        if ( v14 )
        {
          v15 = *(_QWORD *)(v13 + 176);
          if ( *(_WORD *)v15 == 1794 )
            v16 = *(_QWORD *)(v13 + 176);
          else
            v16 = *(_QWORD *)(v15 + 176);
          ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v16 + 104) + 64LL), 1u);
          if ( !*(_DWORD *)(*(_QWORD *)(v13 + 280) + 4LL) )
          {
            if ( *(_WORD *)v15 == 1794 )
              v23 = (struct _ERESOURCE *)(*(_QWORD *)(v15 + 104) + 64LL);
            else
              v23 = *(struct _ERESOURCE **)(v15 + 8);
            ExReleaseResourceLite(v23);
            NtfsAcquireResourceExclusive(v24, v15, 1u);
          }
          *v14 = v15;
          return 1;
        }
LABEL_69:
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x1D0BFAu);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1903610LL);
      }
      NtfsAcquireExclusiveScbEx(a1, v13, 0);
    }
    return 1;
  }
  if ( v10 )
    NtfsReleaseFcbEx(a1, Fcb, 0);
  return 0;
}
