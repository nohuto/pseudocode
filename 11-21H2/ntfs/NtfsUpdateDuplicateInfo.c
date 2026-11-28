/*
 * XREFs of NtfsUpdateDuplicateInfo @ 0x1C0123E20
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 *     NtfsCommonFlushBuffers @ 0x1C01159E4 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsUpdateFileDupInfo @ 0x1C0139778 (NtfsUpdateFileDupInfo.c)
 *     NtfsUpdateAllInformation @ 0x1C013B63C (NtfsUpdateAllInformation.c)
 *     NtfsInitializeSecurity @ 0x1C01A2860 (NtfsInitializeSecurity.c)
 *     NtfsSetupUsnJournal @ 0x1C01B1598 (NtfsSetupUsnJournal.c)
 *     NtfsSetEncryption @ 0x1C02370F4 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00EFAF0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsUpdateFileNameInParent @ 0x1C01233C0 (NtfsUpdateFileNameInParent.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01280C0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C01AC16C (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsUpdateDuplicateInfo(__int64 a1, __int64 a2, __int64 a3, __int64 Scb)
{
  void (__stdcall *v7)(PVOID, PIRP); // r15
  void *v8; // r12
  __int64 v9; // r13
  char updated; // r14
  char v11; // r13
  ULONG v12; // r8d
  int v13; // r9d
  __int64 v14; // rcx
  char v15; // al
  int v16; // eax
  __int64 v17; // r8
  __int64 Fcb; // rax
  int v19; // ecx
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+58h] [rbp-178h]
  size_t Size; // [rsp+70h] [rbp-160h]
  size_t v23; // [rsp+78h] [rbp-158h]
  size_t v24; // [rsp+78h] [rbp-158h]
  char v25; // [rsp+88h] [rbp-148h]
  int v27; // [rsp+98h] [rbp-138h] BYREF
  __int64 v28; // [rsp+A0h] [rbp-130h]
  int v29; // [rsp+A8h] [rbp-128h]
  __int64 v30; // [rsp+B0h] [rbp-120h]
  __int64 v31; // [rsp+B8h] [rbp-118h]
  __int64 v32[12]; // [rsp+C8h] [rbp-108h] BYREF
  _QWORD v33[12]; // [rsp+128h] [rbp-A8h] BYREF

  v7 = (void (__stdcall *)(PVOID, PIRP))a1;
  v31 = a1;
  v8 = 0LL;
  v9 = *(_QWORD *)(a2 + 96);
  v28 = 0LL;
  memset(v33, 0, 0x5CuLL);
  updated = 0;
  v27 = 1;
  if ( (*(_DWORD *)(v9 + 4) & 0x2000002) != 0 )
    return 0;
  memset(v32, 0, 0x58uLL);
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v9 + 32) + 176LL) )
  {
    a3 = *(_QWORD *)(v9 + 240);
    Scb = *(_QWORD *)(v9 + 32);
    v30 = Scb;
    v8 = (void *)(a3 + 152);
    v7 = (void (__stdcall *)(PVOID, PIRP))v33;
    v33[0] = *(_QWORD *)(a2 + 8);
    LOWORD(v33[8]) = 769;
    WORD1(v33[8]) = asc_1C00767C0[0];
    v11 = 0;
    goto LABEL_9;
  }
  if ( Scb && *(int *)(*(_QWORD *)(Scb + 176) + 176LL) < 0 || (*(_DWORD *)(a2 + 4) & 0x20000) != 0 )
  {
    updated = 1;
    goto LABEL_52;
  }
  if ( a3 )
  {
    if ( (*(_DWORD *)(a3 + 4) & 2) != 0 )
      goto LABEL_52;
    v8 = (void *)(a3 + 152);
    v7 = *(void (__stdcall **)(PVOID, PIRP))(a3 + 192);
    v11 = 0;
    goto LABEL_9;
  }
  LODWORD(v23) = 0;
  v25 = NtfsLookupInFileRecord((__int64)v7, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, v23, (__int64)v32);
  if ( !v25 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)v7, 2, 207749, v13, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv((__int64)v7, 256, 0LL, (_LIST_ENTRY *)0x3D00032B85LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v7, 0xC0000102, 0x32B85u);
    NtfsRaiseStatusInternal((__int64)v7, -1073741566, a2 + 8, a2, 207749LL);
  }
  while ( 1 )
  {
    v7 = (void (__stdcall *)(PVOID, PIRP))(v32[0] + *(unsigned __int16 *)(v32[0] + 20));
    if ( Scb )
    {
      if ( *(_DWORD *)v7 == *(_DWORD *)(*(_QWORD *)(Scb + 176) + 8LL) )
        goto LABEL_26;
      goto LABEL_34;
    }
    if ( *(_DWORD *)v7 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 32) + 176LL) + 8LL) )
    {
      Scb = *(_QWORD *)(v9 + 32);
      v30 = Scb;
      v14 = a1;
LABEL_25:
      NtfsAcquireSharedScbForTransaction(v14);
      goto LABEL_26;
    }
    v16 = *(_DWORD *)(a2 + 8);
    if ( v16 == 5 || (v17 = *(_QWORD *)(a2 + 312), *(_DWORD *)(v17 + 88) == v16) )
      v17 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 6312LL);
    Fcb = NtfsCreateFcb(a1, v9, v17, *(_QWORD *)v7, 66, (__int64)&v27);
    v19 = Fcb;
    v28 = Fcb;
    if ( *(int *)(Fcb + 176) >= 0 )
      break;
    NtfsReleaseFcbEx(a1, Fcb, 0);
    if ( (v27 & 1) == 0 )
    {
      NtfsTeardownStructures(a1, v28, 0LL);
      v28 = 0LL;
    }
LABEL_34:
    if ( v32[5] )
    {
      LODWORD(Size) = 0;
      v15 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v32);
    }
    else
    {
      LODWORD(v24) = 0;
      v15 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, v24, (__int64)v32);
    }
    v25 = v15;
    if ( !v15 )
      goto LABEL_26;
  }
  if ( (*(_DWORD *)(Fcb + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, Fcb, 0LL, 0LL);
    v19 = v28;
  }
  Scb = NtfsCreateScb(a1, v19, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
  v30 = Scb;
  v14 = a1;
  if ( (v27 & 1) != 0 )
    goto LABEL_25;
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, Scb, 0);
LABEL_26:
  v11 = v25;
  if ( !v25 )
  {
LABEL_27:
    LODWORD(v7) = a1;
    goto LABEL_52;
  }
LABEL_9:
  if ( !Scb )
    goto LABEL_27;
  if ( *(_QWORD *)(Scb + 176) != a2 && (*(_DWORD *)(a2 + 184) & 0xD000003C) != 0
    || a3 && (*(_DWORD *)(a3 + 180) & 0x10000000) != 0 )
  {
    v12 = 16;
    v29 = 16;
    if ( (*(_DWORD *)(a2 + 184) & 0x10000000) != 0 || a3 && (*(_DWORD *)(a3 + 180) & 0x10000000) != 0 )
    {
      v12 = 24;
      v29 = 24;
    }
    if ( FsRtlCheckOplockEx((POPLOCK)(Scb + 88), *(PIRP *)(a1 + 104), v12, 0LL, 0LL, 0LL) == -1073741670 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x32C47u);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 207943LL);
    }
  }
  CompletionRoutine = v7;
  LODWORD(v7) = a1;
  updated = NtfsUpdateFileNameInParent(a1, a2, v8, Scb, (__int64)CompletionRoutine, v11, 0);
LABEL_52:
  if ( v32[2] )
  {
    CcUnpinData((PVOID)v32[2]);
    v32[2] = 0LL;
  }
  if ( v32[5] )
  {
    CcUnpinData((PVOID)v32[5]);
    v32[5] = 0LL;
  }
  if ( v32[9] )
  {
    CcUnpinData((PVOID)v32[9]);
    v32[9] = 0LL;
  }
  if ( (v27 & 1) == 0 )
  {
    if ( v28 )
      NtfsTeardownStructures((_DWORD)v7, v28, 0LL);
  }
  return updated;
}
