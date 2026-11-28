/*
 * XREFs of NtfsUpgradeFileSecurity @ 0x1C0028E88
 * Callers:
 *     TxfOverwriteAttribute @ 0x1C00631A4 (TxfOverwriteAttribute.c)
 *     NtfsDeleteReparsePoint @ 0x1C00CBB68 (NtfsDeleteReparsePoint.c)
 *     TxfOpenFileProcessing @ 0x1C010D920 (TxfOpenFileProcessing.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0146710 (NtfsCommonSetSecurityInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C001D354 (NtfsDereferenceSharedSecurity.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0ppwwpi_EtwWriteTransfer @ 0x1C00529CC (McTemplateU0ppwwpi_EtwWriteTransfer.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C0112620 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C011F0D8 (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0146FC4 (NtfsLoadSecurityDescriptor.c)
 *     NtfsGrowStandardInformation @ 0x1C0182FB4 (NtfsGrowStandardInformation.c)
 */

__int64 __fastcall NtfsUpgradeFileSecurity(__int64 a1, __int64 a2)
{
  __int64 v5; // r9
  __int64 v6; // rsi
  ULONG v7; // eax
  int v8; // r9d
  __int64 v9; // r14
  __int64 v10; // r9
  int v11; // esi
  __int64 Scb; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned __int16 v15; // cx
  __int64 v16; // [rsp+58h] [rbp-A0h] BYREF
  const WCHAR *v17; // [rsp+60h] [rbp-98h]
  _BYTE v18[136]; // [rsp+70h] [rbp-88h] BYREF
  volatile signed __int32 *v19; // [rsp+110h] [rbp+18h] BYREF
  __int64 v20; // [rsp+118h] [rbp+20h]

  v19 = 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x1F065Fu);
  if ( !*(_QWORD *)(a2 + 208) )
    NtfsLoadSecurityDescriptor(a1, a2);
  if ( !*(_DWORD *)(a2 + 272) || (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
  {
    v5 = *(_QWORD *)(a2 + 96);
    if ( !*(_QWORD *)(v5 + 104) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
      {
        v14 = *(_QWORD *)(v5 + 248);
        v15 = *(_WORD *)(v14 + 6);
        if ( v15 > 0x40u || (v15 & 1) != 0 )
          v15 = 0;
        v17 = (const WCHAR *)(v14 + 32);
        McTemplateU0ppwwpi_EtwWriteTransfer(
          v15 >> 1,
          (unsigned int)&secursup_c1666,
          (unsigned int)KeGetCurrentThread(),
          v5,
          *(_WORD *)(v5 + 7952) >> 1,
          *(_QWORD *)(v5 + 7960),
          v15 >> 1,
          v14 + 32,
          a2,
          *(_QWORD *)(a2 + 8));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1F068Eu);
      NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 2033294LL);
    }
    v6 = *(_QWORD *)(a2 + 208);
    v7 = RtlLengthSecurityDescriptor((PSECURITY_DESCRIPTOR)(v6 + 28));
    if ( !v7 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1F069Au);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2033306LL);
    }
    LOBYTE(v8) = 1;
    v9 = NtfsCacheSharedSecurityByDescriptor(a1, (int)v6 + 28, v7, v8, 0);
    v20 = v9;
    memset(v18, 0, 0x58uLL);
    v19 = *(volatile signed __int32 **)(a2 + 208);
    v11 = *(_DWORD *)(a2 + 272);
    *(_QWORD *)(a2 + 208) = v9;
    *(_DWORD *)(a2 + 272) = *(_DWORD *)(v9 + 12);
    if ( (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
      NtfsGrowStandardInformation(a1, a2);
    if ( !v11 )
    {
      if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v18) )
      {
        v16 = 0x20000LL;
        v17 = &word_1C00761D0;
        NtfsDeleteAttributeRecord(a1, a2, 7LL, v18);
        Scb = NtfsCreateScb(a1, a2, 80, (unsigned int)&v16, 1, 0LL, 0LL);
        if ( Scb )
          *(_DWORD *)(Scb + 496) |= 0x40u;
      }
    }
    NtfsUpdateStandardInformation(a1, a2, 0LL, v10);
    NtfsCommitCurrentTransaction(a1);
    NtfsCleanupAttributeContext(v13, v18);
    NtfsDereferenceSharedSecurity(&v19);
  }
  return 0LL;
}
