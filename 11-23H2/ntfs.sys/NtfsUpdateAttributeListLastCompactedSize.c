/*
 * XREFs of NtfsUpdateAttributeListLastCompactedSize
 * Callers:
 *     NtfsConsolidateAllFileRecords
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0ppiddd_EtwWriteTransfer
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsUpdateAttributeListLastCompactedSize(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  __int64 v8; // rax
  unsigned int v9; // ecx
  unsigned int v10; // esi
  __int64 v11; // r14
  __int64 *v12; // r12
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 *v15; // rsi
  __int64 v16; // [rsp+28h] [rbp-F0h]
  __int64 v17; // [rsp+30h] [rbp-E8h]
  __int64 v18; // [rsp+38h] [rbp-E0h]
  __int64 v19[12]; // [rsp+50h] [rbp-C8h] BYREF
  __int128 v20; // [rsp+B0h] [rbp-68h]
  __int128 v21; // [rsp+C0h] [rbp-58h] BYREF

  if ( !a3[5] )
  {
    return 0LL;
  }
  v8 = a3[6];
  if ( *(_BYTE *)(v8 + 8) )
  {
    v9 = *(_DWORD *)(v8 + 56);
  }
  else
  {
    v9 = *(_DWORD *)(v8 + 16);
  }
  v10 = (unsigned int)a4 < v9 ? v9 - a4 : 0;
  v11 = a3[7];
  if ( *(_DWORD *)v11 != 16 )
  {
    v15 = (__int64 *)(a2 + 8);
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x1870003728FLL, a4, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1870003728FLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x3728Fu);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000102, v15, a2, 225935LL);
  }
  if ( *(_WORD *)(v11 + 26) != LastCompactedSizeSignature || *(_DWORD *)(v11 + 28) != v10 )
  {
    memset(v19, 0, 0x58uLL);
    v12 = (__int64 *)(a2 + 8);
    if ( !NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            a2,
            (int *)(a2 + 8),
            32LL,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v19) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x189000372B1LL, v14, v12, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x189000372B1LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x372B1u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, v12, a2, 225969LL);
    }
    if ( !*(_BYTE *)(a3[7] + 6LL) )
    {
      v20 = 0LL;
      v21 = 0LL;
      WORD5(v21) = LastCompactedSizeSignature;
      HIDWORD(v21) = v10;
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10) != 0 )
      {
        LODWORD(v18) = v10;
        LODWORD(v17) = *(_DWORD *)(v11 + 28);
        LODWORD(v16) = *(unsigned __int16 *)(v11 + 26);
        McTemplateU0ppiddd_EtwWriteTransfer(
          *(unsigned __int16 *)(v11 + 26),
          &attrsup_c29376,
          *(_QWORD *)(a2 + 96),
          a1,
          *v12,
          v16,
          v17,
          v18);
      }
      NtfsChangeAttributeValue((_LIST_ENTRY *)a1, a2, 0x1Au, (char *)&v21 + 10, 6u, 0, 1, 0, 1, v19);
    }
    NtfsCleanupAttributeContext(v13, v19);
  }
  return v10;
}
