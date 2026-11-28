/*
 * XREFs of NtfsCalculateFcbAllocatedClusterCount @ 0x1C0001650
 * Callers:
 *     NtfsChangeStorageReserveId @ 0x1C01679D4 (NtfsChangeStorageReserveId.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0048FCC (McTemplateU0p_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  char v12; // cl
  __int64 v13; // rax
  size_t v15; // [rsp+38h] [rbp-90h]
  _QWORD v16[12]; // [rsp+60h] [rbp-68h] BYREF

  v4 = 0LL;
  memset(v16, 0, 0x58uLL);
  v5 = (_QWORD *)(a2 + 8);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v16) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 1) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(v6, &attrsup_c2370, *v5);
    }
    v4 = 0x20E0003094DLL;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198989, v7, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256LL, v16[0], 0x20E0003094DLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198989LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 198989LL);
    goto LABEL_23;
  }
  LOWORD(v5) = -32513;
  do
  {
    v8 = v16[0];
    if ( *(_BYTE *)(v16[0] + 8LL) && !*(_QWORD *)(v16[0] + 16LL) )
    {
      v12 = *(_BYTE *)(*(_QWORD *)(a2 + 96) + 488LL);
      if ( ((unsigned __int16)v5 & *(_WORD *)(v16[0] + 12LL)) != 0 )
LABEL_23:
        v13 = *(_QWORD *)(v8 + 64);
      else
        v13 = *(_QWORD *)(v16[0] + 40LL);
      v4 += v13 >> v12;
    }
    if ( v16[5] )
    {
      LODWORD(v15) = 0;
      v9 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, v15, (__int64)v16);
    }
    else
    {
      v9 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v16);
    }
  }
  while ( v9 );
  if ( v16[5] && *(_BYTE *)(v16[6] + 8LL) && !*(_QWORD *)(v16[6] + 16LL) )
  {
    v10 = (unsigned int)*(char *)(*(_QWORD *)(a2 + 96) + 488LL);
    if ( ((unsigned __int16)v5 & *(_WORD *)(v16[6] + 12LL)) != 0 )
      v11 = *(_QWORD *)(v16[6] + 64LL);
    else
      v11 = *(_QWORD *)(v16[6] + 40LL);
    v4 += v11 >> *(_BYTE *)(*(_QWORD *)(a2 + 96) + 488LL);
  }
  NtfsCleanupAttributeContext(v10, v16);
  return v4;
}
