/*
 * XREFs of NtfsUpdateDuplicateInfo @ 0x1C012BF40
 * Callers:
 *     NtfsCommonFlushBuffers @ 0x1C00D4FE4 (NtfsCommonFlushBuffers.c)
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsUpdateAllInformation @ 0x1C0115F50 (NtfsUpdateAllInformation.c)
 *     NtfsUpdateFileDupInfo @ 0x1C012B970 (NtfsUpdateFileDupInfo.c)
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 *     NtfsInitializeSecurity @ 0x1C01A47C8 (NtfsInitializeSecurity.c)
 *     NtfsSetupUsnJournal @ 0x1C01B78A0 (NtfsSetupUsnJournal.c)
 *     NtfsSetEncryption @ 0x1C02401F4 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00FCEE0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFileNameInParent @ 0x1C012C510 (NtfsUpdateFileNameInParent.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C0134770 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C01B5374 (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsUpdateDuplicateInfo(__int64 a1, __int64 a2, __int64 a3, __int64 Scb)
{
  char updated; // r14
  _DWORD *v9; // r15
  _DWORD *v10; // rcx
  ULONG v11; // r8d
  int v12; // r9d
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  char v16; // al
  int v17; // ecx
  BOOL v18; // eax
  __int64 v19; // r8
  __int64 Fcb; // rax
  int v21; // ecx
  size_t v23; // [rsp+70h] [rbp-150h]
  char v24; // [rsp+88h] [rbp-138h]
  int v25; // [rsp+8Ch] [rbp-134h] BYREF
  __int64 v26; // [rsp+90h] [rbp-130h]
  int v27; // [rsp+98h] [rbp-128h]
  __int64 v28; // [rsp+A0h] [rbp-120h]
  __int64 v29; // [rsp+A8h] [rbp-118h]
  __int64 v30; // [rsp+B0h] [rbp-110h]
  _QWORD v31[12]; // [rsp+B8h] [rbp-108h] BYREF
  _QWORD v32[12]; // [rsp+118h] [rbp-A8h] BYREF

  v30 = a1;
  v29 = *(_QWORD *)(a2 + 96);
  v26 = 0LL;
  memset(v32, 0, 0x5CuLL);
  updated = 0;
  v24 = 0;
  v25 = 1;
  if ( (*(_DWORD *)(v29 + 4) & 0x2000002) != 0 )
    return 0;
  memset(v31, 0, 0x58uLL);
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v29 + 32) + 176LL) )
  {
    a3 = *(_QWORD *)(v29 + 240);
    Scb = *(_QWORD *)(v29 + 32);
    v28 = Scb;
    v9 = v32;
    v32[0] = *(_QWORD *)(a2 + 8);
    LOWORD(v32[8]) = 769;
    WORD1(v32[8]) = asc_1C0079320[0];
    goto LABEL_9;
  }
  if ( Scb && *(int *)(*(_QWORD *)(Scb + 176) + 176LL) < 0 || (*(_DWORD *)(a2 + 4) & 0x20000) != 0 )
  {
    updated = 1;
    goto LABEL_55;
  }
  if ( a3 )
  {
    if ( (*(_DWORD *)(a3 + 4) & 2) != 0 )
      goto LABEL_55;
    v9 = *(_DWORD **)(a3 + 192);
    goto LABEL_9;
  }
  v24 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v31);
  if ( !v24 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 207751, v12, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3D00032B87LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32B87u);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 207751LL);
  }
  while ( 1 )
  {
    v9 = (_DWORD *)(v31[0] + *(unsigned __int16 *)(v31[0] + 20LL));
    if ( Scb )
    {
      if ( *v9 == *(_DWORD *)(*(_QWORD *)(Scb + 176) + 8LL) )
        goto LABEL_26;
      goto LABEL_34;
    }
    v13 = *(_QWORD *)(v29 + 32);
    if ( *v9 == *(_DWORD *)(*(_QWORD *)(v13 + 176) + 8LL) )
    {
      Scb = *(_QWORD *)(v29 + 32);
      v28 = Scb;
      v14 = v13;
      v15 = a1;
LABEL_25:
      NtfsAcquireSharedScbForTransaction(v15, v14);
      goto LABEL_26;
    }
    v17 = *(_DWORD *)(a2 + 8);
    v18 = v17 == 5 || *(_DWORD *)(*(_QWORD *)(a2 + 312) + 88LL) == v17;
    v19 = v18 ? *(_QWORD *)(*(_QWORD *)(a2 + 96) + 6328LL) : *(_QWORD *)(a2 + 312);
    Fcb = NtfsCreateFcb(a1, v29, v19, *(_QWORD *)v9, 66, (__int64)&v25);
    v21 = Fcb;
    v26 = Fcb;
    if ( *(int *)(Fcb + 176) >= 0 )
      break;
    NtfsReleaseFcbEx(a1, Fcb, 0);
    if ( (v25 & 1) == 0 )
    {
      NtfsTeardownStructures(a1, v26, 0LL);
      v26 = 0LL;
    }
LABEL_34:
    if ( v31[5] )
    {
      LODWORD(v23) = 0;
      v16 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v23, (__int64)v31);
    }
    else
    {
      v16 = NtfsLookupInFileRecord(a1, a2, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v31);
    }
    v24 = v16;
    if ( !v16 )
      goto LABEL_26;
  }
  if ( (*(_DWORD *)(Fcb + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, Fcb, 0LL, 0LL);
    v21 = v26;
  }
  Scb = NtfsCreateScb(a1, v21, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
  v28 = Scb;
  v14 = Scb;
  v15 = a1;
  if ( (v25 & 1) != 0 )
    goto LABEL_25;
  NtfsAcquireExclusiveScbEx(a1, Scb, 0);
LABEL_26:
  if ( v24 )
  {
LABEL_9:
    if ( Scb )
    {
      v10 = (_DWORD *)(a2 + 184);
      if ( *(_QWORD *)(Scb + 176) != a2 && (*v10 & 0xD000003C) != 0 || a3 && (*(_DWORD *)(a3 + 180) & 0x10000000) != 0 )
      {
        v11 = 16;
        v27 = 16;
        if ( (*v10 & 0x10000000) != 0 || a3 && (*(_DWORD *)(a3 + 180) & 0x10000000) != 0 )
        {
          v11 = 24;
          v27 = 24;
        }
        if ( FsRtlCheckOplockEx((POPLOCK)(Scb + 88), *(PIRP *)(a1 + 104), v11, 0LL, 0LL, 0LL) == -1073741670 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x32C49u);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 207945LL);
        }
      }
      updated = NtfsUpdateFileNameInParent(a1, (_DWORD)v9, v24, 0);
    }
  }
LABEL_55:
  if ( v31[2] )
  {
    CcUnpinData((PVOID)v31[2]);
    v31[2] = 0LL;
  }
  if ( v31[5] )
  {
    CcUnpinData((PVOID)v31[5]);
    v31[5] = 0LL;
  }
  if ( v31[9] )
  {
    CcUnpinData((PVOID)v31[9]);
    v31[9] = 0LL;
  }
  if ( (v25 & 1) == 0 )
  {
    if ( v26 )
      NtfsTeardownStructures(a1, v26, 0LL);
  }
  return updated;
}
