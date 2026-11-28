/*
 * XREFs of NtfsCalculateFcbAllocatedClusterCount @ 0x1C000258C
 * Callers:
 *     NtfsChangeStorageReserveId @ 0x1C0155A30 (NtfsChangeStorageReserveId.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0046400 (McTemplateU0p_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsCalculateFcbAllocatedClusterCount(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  _QWORD *v5; // r14
  __int64 v6; // rcx
  int v7; // r9d
  __int64 v8; // rdx
  char v9; // al
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  size_t Size; // [rsp+38h] [rbp-90h]
  size_t v15; // [rsp+40h] [rbp-88h]
  __int64 v16[12]; // [rsp+60h] [rbp-68h] BYREF

  v4 = 0LL;
  memset(v16, 0, 0x58uLL);
  v5 = (_QWORD *)(a2 + 8);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v16) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 1) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(v6, &attrsup_c2368, *v5);
    }
    v4 = 0x20E0003094BLL;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198987, v7, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256LL, v16[0], 0x20E0003094BLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198987LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 198987LL);
    goto LABEL_19;
  }
  LOWORD(v5) = -32513;
  do
  {
    v8 = v16[0];
    if ( *(_BYTE *)(v16[0] + 8) )
    {
LABEL_19:
      if ( !*(_QWORD *)(v8 + 16) )
      {
        if ( ((unsigned __int16)v5 & *(_WORD *)(v8 + 12)) != 0 )
          v12 = *(_QWORD *)(v8 + 64);
        else
          v12 = *(_QWORD *)(v8 + 40);
        v4 += v12 >> *(_BYTE *)(*(_QWORD *)(a2 + 96) + 488LL);
      }
    }
    if ( v16[5] )
    {
      LODWORD(Size) = 0;
      v9 = NtfsLookupExternalAttribute(a1, a2, 0LL, 0, 0LL, Size, (__int64)v16);
    }
    else
    {
      LODWORD(v15) = 0;
      v9 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, v15, (__int64)v16);
    }
  }
  while ( v9 );
  if ( v16[5] && *(_BYTE *)(v16[6] + 8) && !*(_QWORD *)(v16[6] + 16) )
  {
    v10 = (unsigned int)*(char *)(*(_QWORD *)(a2 + 96) + 488LL);
    if ( ((unsigned __int16)v5 & *(_WORD *)(v16[6] + 12)) != 0 )
      v11 = *(_QWORD *)(v16[6] + 64);
    else
      v11 = *(_QWORD *)(v16[6] + 40);
    v4 += v11 >> *(_BYTE *)(*(_QWORD *)(a2 + 96) + 488LL);
  }
  NtfsCleanupAttributeContext(v10, v16);
  return v4;
}
