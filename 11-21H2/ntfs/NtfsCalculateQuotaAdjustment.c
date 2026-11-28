/*
 * XREFs of NtfsCalculateQuotaAdjustment @ 0x1C0248694
 * Callers:
 *     NtfsFixupQuota @ 0x1C0249D4C (NtfsFixupQuota.c)
 *     NtfsRepairPerFileQuota @ 0x1C024B5B0 (NtfsRepairPerFileQuota.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsCalculateQuotaAdjustment(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // r9
  char v7; // al
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  size_t Size; // [rsp+38h] [rbp-90h]
  size_t v12; // [rsp+40h] [rbp-88h]
  size_t v13; // [rsp+40h] [rbp-88h]
  __int64 v14[12]; // [rsp+50h] [rbp-78h] BYREF
  __int64 v15; // [rsp+D8h] [rbp+10h] BYREF

  v15 = 0LL;
  if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
  {
    memset(v14, 0, 0x58uLL);
    LODWORD(v12) = 0;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, v12, (__int64)v14) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 2752868, v6, (int *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8B002A0164LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2A0164u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2752868LL);
    }
    if ( *(_DWORD *)v14[0] != 16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 2752880, v6, (int *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8C002A0170LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2A0170u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2752880LL);
    }
    *a3 = -*(_QWORD *)(*(unsigned __int16 *)(v14[0] + 20) + v14[0] + 56);
    while ( 1 )
    {
      if ( v14[5] )
      {
        LODWORD(Size) = 0;
        v7 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, &v15, 0, 0LL, Size, (__int64)v14);
      }
      else
      {
        LODWORD(v13) = 0;
        v7 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, (__int64)&v15, 0, 0LL, v13, (__int64)v14);
      }
      if ( !v7 )
        break;
      v9 = v14[0];
      if ( *(_DWORD *)v14[0] == 128
        || *(_DWORD *)v14[0] == 144
        && 2LL * *(unsigned __int8 *)(v14[0] + 9) == 8
        && *(_QWORD *)(*(unsigned __int16 *)(v14[0] + 10) + v14[0]) == 0x30003300490024LL )
      {
        v10 = *a3 + *(int *)(*(_QWORD *)(a2 + 96) + 360LL);
        *a3 = v10;
        if ( *(_BYTE *)(v9 + 8) )
          *a3 = v10 + *(_QWORD *)(v9 + 40);
      }
    }
    NtfsCleanupAttributeContext(v8, v14);
  }
  else
  {
    *a3 = 0LL;
  }
}
