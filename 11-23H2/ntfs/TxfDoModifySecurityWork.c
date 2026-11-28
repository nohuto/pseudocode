/*
 * XREFs of TxfDoModifySecurityWork @ 0x1C028B0C0
 * Callers:
 *     TxfRedoModifySecurityFile @ 0x1C029086C (TxfRedoModifySecurityFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C029C2C8 (TxfUndoModifySecurityFile.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C001D354 (NtfsDereferenceSharedSecurity.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C0112620 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01DF2D0 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C01DF6FC (NtfsInitializeQuotaControlBlock.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsUpdateFileQuota @ 0x1C0255440 (NtfsUpdateFileQuota.c)
 *     TxfUnchargeQuotaFromTxfFcb @ 0x1C027D43C (TxfUnchargeQuotaFromTxfFcb.c)
 */

void __fastcall TxfDoModifySecurityWork(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  void *v9; // r13
  int v10; // r12d
  __int64 v11; // rax
  __int64 v12; // r15
  __int64 v13; // rsi
  __int64 v14; // rbx
  volatile signed __int32 *v15; // rbx
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rbx
  char v21; // [rsp+50h] [rbp-C8h]
  __int64 v22; // [rsp+58h] [rbp-C0h] BYREF
  int v23; // [rsp+60h] [rbp-B8h]
  __int64 v24; // [rsp+68h] [rbp-B0h]
  PVOID v25; // [rsp+70h] [rbp-A8h] BYREF
  volatile signed __int32 *v26; // [rsp+78h] [rbp-A0h]
  __int64 v27; // [rsp+80h] [rbp-98h]
  volatile signed __int32 *v28; // [rsp+88h] [rbp-90h]
  _QWORD v29[12]; // [rsp+90h] [rbp-88h] BYREF
  unsigned int v30; // [rsp+138h] [rbp+20h]

  v27 = 0LL;
  v24 = 0LL;
  v28 = 0LL;
  v23 = 0;
  memset(v29, 0, 0x58uLL);
  v9 = 0LL;
  v25 = 0LL;
  v21 = 0;
  if ( a4 )
  {
    v30 = *(_DWORD *)(a3 + 136);
    v10 = *(_DWORD *)(a3 + 144);
    v11 = *(unsigned int *)(a3 + 132);
  }
  else
  {
    v30 = *(_DWORD *)(a3 + 128);
    v10 = *(_DWORD *)(a3 + 140);
    v11 = *(unsigned int *)(a3 + 124);
  }
  v22 = a3 + v11;
  v12 = *(_QWORD *)(a2 + 24);
  v27 = v12;
  v13 = *(_QWORD *)(v12 + 176);
  v24 = v13;
  v14 = a5;
  if ( a5 )
  {
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v12 + 184), 0);
    v21 = 1;
    NtfsAcquireExclusiveScbEx(a1, v12, 0);
  }
  else
  {
    v14 = v12;
  }
  NtfsAcquireExclusiveScbEx(a1, v14, 0);
  v15 = *(volatile signed __int32 **)(v13 + 208);
  v26 = v15;
  v28 = v15;
  v23 = *(_DWORD *)(v13 + 272);
  *(_QWORD *)(v13 + 208) = 0LL;
  v16 = NtfsCacheSharedSecurityByDescriptor(a1, v22, v30, 1, 0);
  *(_QWORD *)(v13 + 208) = v16;
  *(_DWORD *)(v13 + 272) = *(_DWORD *)(v16 + 12);
  v17 = *(_DWORD *)(v13 + 256);
  if ( v17 && v10 && v17 != v10 )
  {
    if ( !NtfsLookupInFileRecord(a1, v13, (_DWORD *)(v13 + 8), 0x10u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v29) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3244138, v18, (_DWORD *)(v13 + 8), v13, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA20031806ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31806Au);
      NtfsRaiseStatusInternal(a1, -1073741566, v13 + 8, v24, 3244138LL);
    }
    v19 = *(unsigned __int16 *)(v29[0] + 20LL);
    v20 = *(_QWORD *)(v19 + v29[0] + 56);
    v22 = -v20;
    NtfsCleanupAttributeContext(v19, v29);
    NtfsUpdateFileQuota(a1, v13, &v22, 1, 0);
    v9 = *(void **)(v13 + 120);
    v25 = v9;
    *(_DWORD *)(v13 + 256) = v10;
    *(_QWORD *)(v13 + 120) = NtfsInitializeQuotaControlBlock(*(_QWORD *)(v13 + 96), v10);
    v22 = v20;
    NtfsUpdateFileQuota(a1, v13, &v22, 1, 0);
    if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 )
      TxfUnchargeQuotaFromTxfFcb(a1, v13, *(_QWORD *)(a3 + 116));
    v15 = v26;
  }
  NtfsUpdateStandardInformation(a1, v13, 0LL);
  if ( v21 )
    NtfsReleaseVcb(a1, *(_QWORD *)(v12 + 184));
  if ( v15 )
  {
    v22 = (__int64)v15;
    NtfsDereferenceSharedSecurity((volatile signed __int32 **)&v22);
  }
  if ( *(void **)(v13 + 120) != v9 && v9 )
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(v13 + 96), &v25, 0);
}
