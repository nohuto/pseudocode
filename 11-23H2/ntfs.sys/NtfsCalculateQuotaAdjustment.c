/*
 * XREFs of NtfsCalculateQuotaAdjustment
 * Callers:
 *     NtfsFixupQuota
 *     NtfsRepairPerFileQuota
 * Callees:
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsCalculateQuotaAdjustment(_LIST_ENTRY *a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // r9
  char v7; // al
  __int64 v8; // rcx
  unsigned int *v9; // rdx
  __int64 v10; // r8
  size_t v11; // [rsp+38h] [rbp-90h]
  unsigned int *v12[12]; // [rsp+50h] [rbp-78h] BYREF
  __int64 v13; // [rsp+D8h] [rbp+10h] BYREF

  v13 = 0LL;
  if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
  {
    memset(v12, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (int *)(a2 + 8), 0LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v12) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x8B002A0164LL, v6, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x8B002A0164LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2A0164u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 2752868LL);
    }
    if ( *v12[0] != 16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x8C002A0170LL, v6, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x8C002A0170LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2A0170u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 2752880LL);
    }
    *a3 = -*(_QWORD *)((char *)v12[0] + *((unsigned __int16 *)v12[0] + 10) + 56);
    while ( 1 )
    {
      if ( v12[5] )
      {
        LODWORD(v11) = 0;
        v7 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, &v13, 0, 0LL, v11, v12);
      }
      else
      {
        v7 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0LL, &v13, 0, 0LL, 0, (unsigned __int64)v12);
      }
      if ( !v7 )
      {
        break;
      }
      v9 = v12[0];
      if ( *v12[0] == 128
        || *v12[0] == 144
        && 2LL * *((unsigned __int8 *)v12[0] + 9) == 8
        && *(_QWORD *)((char *)v12[0] + *((unsigned __int16 *)v12[0] + 5)) == 0x30003300490024LL )
      {
        v10 = *a3 + *(int *)(*(_QWORD *)(a2 + 96) + 360LL);
        *a3 = v10;
        if ( *((_BYTE *)v9 + 8) )
        {
          *a3 = v10 + *((_QWORD *)v9 + 5);
        }
      }
    }
    NtfsCleanupAttributeContext(v8, v12);
  }
  else
  {
    *a3 = 0LL;
  }
}
