/*
 * XREFs of TxfDoModifySecurityWork @ 0x1C027DD34
 * Callers:
 *     TxfRedoModifySecurityFile @ 0x1C02833C0 (TxfRedoModifySecurityFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C028ECDC (TxfUndoModifySecurityFile.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C00057C4 (NtfsDereferenceSharedSecurity.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00E381C (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateStandardInformation @ 0x1C0126290 (NtfsUpdateStandardInformation.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C0249C04 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C024A658 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C024C5C4 (NtfsUpdateFileQuota.c)
 *     TxfUnchargeQuotaFromTxfFcb @ 0x1C026FC28 (TxfUnchargeQuotaFromTxfFcb.c)
 */

void __fastcall TxfDoModifySecurityWork(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  void *v9; // r13
  int v10; // r12d
  __int64 v11; // rax
  __int64 v12; // r15
  __int64 v13; // rdi
  __int64 v14; // rbx
  volatile signed __int32 *v15; // rbx
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rcx
  size_t v22; // [rsp+40h] [rbp-D8h]
  char v23; // [rsp+50h] [rbp-C8h]
  __int64 v24; // [rsp+58h] [rbp-C0h] BYREF
  int v25; // [rsp+60h] [rbp-B8h]
  __int64 v26; // [rsp+68h] [rbp-B0h]
  PVOID v27; // [rsp+70h] [rbp-A8h] BYREF
  volatile signed __int32 *v28; // [rsp+78h] [rbp-A0h]
  __int64 v29; // [rsp+80h] [rbp-98h]
  volatile signed __int32 *v30; // [rsp+88h] [rbp-90h]
  _QWORD v31[12]; // [rsp+90h] [rbp-88h] BYREF
  unsigned int v32; // [rsp+138h] [rbp+20h]

  v29 = 0LL;
  v26 = 0LL;
  v30 = 0LL;
  v25 = 0;
  memset(v31, 0, 0x58uLL);
  v9 = 0LL;
  v27 = 0LL;
  v23 = 0;
  if ( a4 )
  {
    v32 = *(_DWORD *)(a3 + 136);
    v10 = *(_DWORD *)(a3 + 144);
    v11 = *(unsigned int *)(a3 + 132);
  }
  else
  {
    v32 = *(_DWORD *)(a3 + 128);
    v10 = *(_DWORD *)(a3 + 140);
    v11 = *(unsigned int *)(a3 + 124);
  }
  v24 = a3 + v11;
  v12 = *(_QWORD *)(a2 + 24);
  v29 = v12;
  v13 = *(_QWORD *)(v12 + 176);
  v26 = v13;
  v14 = a5;
  if ( a5 )
  {
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v12 + 184), 0);
    v23 = 1;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v12, 0);
  }
  else
  {
    v14 = v12;
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v14, 0);
  v15 = *(volatile signed __int32 **)(v13 + 208);
  v28 = v15;
  v30 = v15;
  v25 = *(_DWORD *)(v13 + 272);
  *(_QWORD *)(v13 + 208) = 0LL;
  v16 = NtfsCacheSharedSecurityByDescriptor(a1, v24, v32, 1);
  *(_QWORD *)(v13 + 208) = v16;
  *(_DWORD *)(v13 + 272) = *(_DWORD *)(v16 + 12);
  v17 = *(_DWORD *)(v13 + 256);
  if ( v17 && v10 && v17 != v10 )
  {
    LODWORD(v22) = 0;
    if ( !NtfsLookupInFileRecord(a1, v13, (_DWORD *)(v13 + 8), 16, 0LL, 0LL, 0, 0LL, v22, (__int64)v31) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3244144, v18, (int *)(v13 + 8), v13, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA200318070LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x318070u);
      NtfsRaiseStatusInternal(a1, -1073741566, v13 + 8, v26, 3244144LL);
    }
    v19 = *(unsigned __int16 *)(v31[0] + 20LL);
    v20 = *(_QWORD *)(v19 + v31[0] + 56);
    v24 = -v20;
    NtfsCleanupAttributeContext(v19, v31);
    NtfsUpdateFileQuota(a1, v13, &v24, 1, 0);
    v9 = *(void **)(v13 + 120);
    v27 = v9;
    *(_DWORD *)(v13 + 256) = v10;
    *(_QWORD *)(v13 + 120) = NtfsInitializeQuotaControlBlock(*(_QWORD *)(v13 + 96), v10);
    v24 = v20;
    NtfsUpdateFileQuota(a1, v13, &v24, 1, 0);
    if ( (*(_DWORD *)(a1 + 420) & 0x40) != 0 )
      TxfUnchargeQuotaFromTxfFcb(a1, v13, *(_QWORD *)(a3 + 116));
    v15 = v28;
  }
  NtfsUpdateStandardInformation(a1, v13, 0LL);
  if ( v23 )
    NtfsReleaseVcb(v21, *(_QWORD *)(v12 + 184));
  if ( v15 )
  {
    v24 = (__int64)v15;
    NtfsDereferenceSharedSecurity((volatile signed __int32 **)&v24);
  }
  if ( *(void **)(v13 + 120) != v9 && v9 )
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(v13 + 96), &v27, 0);
}
