/*
 * XREFs of NtfsUpdateAttributeListLastCompactedSize @ 0x1C01FB1A8
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1C01F4D00 (NtfsConsolidateAllFileRecords.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppiddd_EtwWriteTransfer @ 0x1C0046668 (McTemplateU0ppiddd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsUpdateAttributeListLastCompactedSize(__int64 a1, __int64 a2, _QWORD *a3, unsigned int a4)
{
  __int64 v8; // rax
  unsigned int v9; // ecx
  unsigned int v10; // edi
  __int64 v11; // r14
  int v12; // edi
  __int64 v13; // rcx
  int v14; // r9d
  __int64 v15; // [rsp+28h] [rbp-F0h]
  __int64 v16; // [rsp+30h] [rbp-E8h]
  __int64 v17; // [rsp+38h] [rbp-E0h]
  size_t v18; // [rsp+40h] [rbp-D8h]
  __int64 v19[12]; // [rsp+50h] [rbp-C8h] BYREF
  __int128 v20; // [rsp+B0h] [rbp-68h]
  __int128 v21; // [rsp+C0h] [rbp-58h] BYREF

  if ( !a3[5] )
    return 0LL;
  v8 = a3[6];
  if ( *(_BYTE *)(v8 + 8) )
    v9 = *(_DWORD *)(v8 + 56);
  else
    v9 = *(_DWORD *)(v8 + 16);
  v10 = a4 < v9 ? v9 - a4 : 0;
  v11 = a3[7];
  if ( *(_DWORD *)v11 != 16 )
  {
    v12 = a2 + 8;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 225907, a4, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18700037273LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x37273u);
    NtfsRaiseStatusInternal(a1, -1073741566, v12, a2, 225907LL);
  }
  if ( *(_WORD *)(v11 + 26) != LastCompactedSizeSignature || *(_DWORD *)(v11 + 28) != v10 )
  {
    memset(v19, 0, 0x58uLL);
    LODWORD(v18) = 0;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, v18, (__int64)v19) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 225941, v14, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18900037295LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x37295u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 225941LL);
    }
    if ( !*(_BYTE *)(a3[7] + 6LL) )
    {
      v20 = 0LL;
      v21 = 0LL;
      WORD5(v21) = LastCompactedSizeSignature;
      HIDWORD(v21) = v10;
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10) != 0 )
      {
        LODWORD(v17) = v10;
        LODWORD(v16) = *(_DWORD *)(v11 + 28);
        LODWORD(v15) = *(unsigned __int16 *)(v11 + 26);
        McTemplateU0ppiddd_EtwWriteTransfer(
          *(unsigned __int16 *)(v11 + 26),
          &attrsup_c29348,
          *(_QWORD *)(a2 + 96),
          a1,
          *(_QWORD *)(a2 + 8),
          v15,
          v16,
          v17);
      }
      NtfsChangeAttributeValue(a1, a2, 0x1Au, (char *)&v21 + 10, 6u, 0, 1u, 0, 1, v19);
    }
    NtfsCleanupAttributeContext(v13, v19);
  }
  return v10;
}
