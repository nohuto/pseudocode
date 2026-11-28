/*
 * XREFs of NtfsUpgradeFileSecurity @ 0x1C0030D38
 * Callers:
 *     TxfOverwriteAttribute @ 0x1C005FDF4 (TxfOverwriteAttribute.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00CD980 (NtfsCommonSetSecurityInfo.c)
 *     TxfOpenFileProcessing @ 0x1C00DEE90 (TxfOpenFileProcessing.c)
 *     NtfsDeleteReparsePoint @ 0x1C024D51C (NtfsDeleteReparsePoint.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C00057C4 (NtfsDereferenceSharedSecurity.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppwwpi_EtwWriteTransfer @ 0x1C004FE84 (McTemplateU0ppwwpi_EtwWriteTransfer.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00CE2F4 (NtfsLoadSecurityDescriptor.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00E381C (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F7760 (NtfsCommitCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C0126290 (NtfsUpdateStandardInformation.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsGrowStandardInformation @ 0x1C0178560 (NtfsGrowStandardInformation.c)
 */

__int64 __fastcall NtfsUpgradeFileSecurity(__int64 a1, __int64 a2)
{
  __int64 v5; // r9
  __int64 v6; // rdx
  unsigned __int16 v7; // cx
  __int64 v8; // r14
  __int64 v9; // r9
  int v10; // esi
  __int64 Scb; // rcx
  __int64 v12; // rcx
  __int64 v13; // [rsp+58h] [rbp-A0h] BYREF
  const WCHAR *v14; // [rsp+60h] [rbp-98h]
  _BYTE v15[136]; // [rsp+70h] [rbp-88h] BYREF
  volatile signed __int32 *v16; // [rsp+110h] [rbp+18h] BYREF
  __int64 v17; // [rsp+118h] [rbp+20h]

  v16 = 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x1F06A9u);
  if ( !*(_QWORD *)(a2 + 208) )
    NtfsLoadSecurityDescriptor(a1, a2);
  if ( !*(_DWORD *)(a2 + 272) || (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
  {
    v5 = *(_QWORD *)(a2 + 96);
    if ( !*(_QWORD *)(v5 + 104) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v6 = *(_QWORD *)(v5 + 248);
        v7 = *(_WORD *)(v6 + 6);
        if ( v7 > 0x40u || (v7 & 1) != 0 )
          v7 = 0;
        v14 = (const WCHAR *)(v6 + 32);
        McTemplateU0ppwwpi_EtwWriteTransfer(
          v7 >> 1,
          (unsigned int)&secursup_c1740,
          (unsigned int)KeGetCurrentThread(),
          v5,
          *(_WORD *)(v5 + 7936) >> 1,
          *(_QWORD *)(v5 + 7944),
          v7 >> 1,
          v6 + 32,
          a2,
          *(_QWORD *)(a2 + 8),
          0);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1F06D8u);
      NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 2033368LL);
    }
    if ( !RtlLengthSecurityDescriptor((PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 208) + 28LL)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1F06E4u);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2033380LL);
    }
    v8 = NtfsCacheSharedSecurityByDescriptor(a1);
    v17 = v8;
    memset(v15, 0, 0x58uLL);
    v16 = *(volatile signed __int32 **)(a2 + 208);
    v10 = *(_DWORD *)(a2 + 272);
    *(_QWORD *)(a2 + 208) = v8;
    *(_DWORD *)(a2 + 272) = *(_DWORD *)(v8 + 12);
    if ( (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
      NtfsGrowStandardInformation(a1, a2);
    if ( !v10 )
    {
      if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v15) )
      {
        v13 = 0x20000LL;
        v14 = &word_1C0073888;
        NtfsDeleteAttributeRecord(a1, a2, 7LL, v15);
        Scb = NtfsCreateScb(a1, a2, 80, (unsigned int)&v13, 1, 0LL, 0LL);
        if ( Scb )
          *(_DWORD *)(Scb + 496) |= 0x40u;
      }
    }
    NtfsUpdateStandardInformation(a1, a2, 0LL, v9);
    NtfsCommitCurrentTransaction(a1);
    NtfsCleanupAttributeContext(v12, v15);
    NtfsDereferenceSharedSecurity(&v16);
  }
  return 0LL;
}
