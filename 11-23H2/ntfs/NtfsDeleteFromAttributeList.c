/*
 * XREFs of NtfsDeleteFromAttributeList @ 0x1C016AB20
 * Callers:
 *     NtfsDeleteAttributeRecord @ 0x1C011F0D8 (NtfsDeleteAttributeRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0ppiddd_EtwWriteTransfer @ 0x1C0049314 (McTemplateU0ppiddd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsDeleteFromAttributeList(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r12
  int v7; // r9d
  int v8; // r15d
  int v9; // r9d
  __int64 v10; // rdx
  unsigned int v11; // r8d
  unsigned int v12; // ecx
  unsigned int v13; // r8d
  int v14; // ecx
  __int64 v15; // rax
  __int64 v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // [rsp+28h] [rbp-100h]
  __int64 v19; // [rsp+30h] [rbp-F8h]
  __int64 v20; // [rsp+38h] [rbp-F0h]
  __int64 v21[12]; // [rsp+60h] [rbp-C8h] BYREF
  __int128 v22; // [rsp+C0h] [rbp-68h]
  __int128 v23; // [rsp+D0h] [rbp-58h] BYREF

  v6 = *(_QWORD *)(a3 + 8);
  memset(v21, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x20u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v21) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 212320, v7, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4900033D60LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33D60u);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 212320LL);
  }
  v8 = *(_DWORD *)(v21[0] + 4);
  v9 = *(_DWORD *)(a1 + 16);
  if ( (v9 & 0x2000000) == 0 )
  {
    v10 = *(_QWORD *)(a3 + 56);
    if ( *(_DWORD *)v10 != 16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 212347, v9, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18600033D7BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33D7Bu);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 212347LL);
    }
    if ( !*(_BYTE *)(v10 + 6) )
    {
      v22 = 0LL;
      v23 = 0LL;
      WORD5(v23) = LastCompactedSizeSignature;
      if ( *(_BYTE *)(v21[0] + 8) )
        v11 = *(_DWORD *)(v21[0] + 56);
      else
        v11 = *(_DWORD *)(v21[0] + 16);
      if ( *(_WORD *)(v10 + 26) == LastCompactedSizeSignature )
      {
        v12 = *(_DWORD *)(v10 + 28);
        if ( v12 <= v11 )
        {
          v13 = *(unsigned __int16 *)(*(_QWORD *)(a3 + 32) + 4LL);
          if ( v12 > v13 )
            HIDWORD(v23) = v12 - v13;
        }
      }
      v14 = *(_DWORD *)(v10 + 26) - *(_DWORD *)((char *)&v23 + 10);
      if ( !v14 )
        v14 = *(unsigned __int16 *)(v10 + 30) - HIWORD(v23);
      if ( v14 )
      {
        if ( (v9 & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x10) != 0 )
        {
          LODWORD(v20) = HIDWORD(v23);
          LODWORD(v19) = *(_DWORD *)(v10 + 28);
          LODWORD(v18) = *(unsigned __int16 *)(v10 + 26);
          McTemplateU0ppiddd_EtwWriteTransfer(
            (unsigned int)v19,
            &attrsup_c15783,
            *(_QWORD *)(a2 + 96),
            a1,
            *(_QWORD *)(a2 + 8),
            v18,
            v19,
            v20);
        }
        NtfsChangeAttributeValue(a1, a2, 0x1Au, (char *)&v23 + 10, 6u, 0, 1, 0, 1, v21);
      }
    }
  }
  v15 = *(_QWORD *)(a3 + 32);
  v16 = *(unsigned __int16 *)(v15 + 4);
  NtfsChangeAttributeValue(
    a1,
    a2,
    v15 - *(_DWORD *)(a3 + 56),
    (char *)(v15 + v16),
    *(_DWORD *)(a3 + 64) - (v15 + v16),
    1,
    1,
    0,
    1,
    v21);
  if ( !*(_QWORD *)(v6 + 32) )
    *(_QWORD *)a3 += *(_DWORD *)(v21[0] + 4) - v8;
  *(_QWORD *)(a3 + 64) += -(int)v16;
  NtfsCleanupAttributeContext(v17, v21);
}
