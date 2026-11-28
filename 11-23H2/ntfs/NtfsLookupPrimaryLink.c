/*
 * XREFs of NtfsLookupPrimaryLink @ 0x1C00CEC10
 * Callers:
 *     NtfsLookupFileNameForUsnRecord @ 0x1C00C9F60 (NtfsLookupFileNameForUsnRecord.c)
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C00ED848 (NtfsRenameToPrivateDir.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C0160E38 (NtfsAcquireParentForSystemFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsLookupPrimaryLink(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v4; // r14
  __int64 v7; // rbp
  __int64 v8; // rsi
  __int64 result; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // edx
  int v13; // ecx
  int v14; // r9d
  __int64 v15; // rdx
  size_t v16; // [rsp+38h] [rbp-30h]
  size_t v17; // [rsp+38h] [rbp-30h]

  v4 = a2 + 8;
  *a4 = 0LL;
  v7 = a2;
  v8 = a1;
LABEL_2:
  for ( result = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (_DWORD)a3);
        (_BYTE)result;
        result = NtfsLookupExternalAttribute(v8, v7, 48, 0LL, 0LL, 0, 0LL, v16, (__int64)a3) )
  {
    v10 = *a3;
    v11 = *a3 + *(unsigned __int16 *)(*a3 + 20LL);
    *a4 = v11;
    if ( (*(_BYTE *)(v11 + 65) & 1) != 0 )
      break;
    *a4 = 0LL;
    LODWORD(a2) = v7;
    LODWORD(a1) = v8;
    if ( !a3[5] )
      goto LABEL_2;
    LODWORD(v16) = 0;
  }
  if ( !*a4 )
  {
    NtfsCleanupAttributeContext(v10, a3);
    memset(a3, 0, 0x58uLL);
    v12 = v7;
    v13 = v8;
LABEL_10:
    for ( result = NtfsLookupInFileRecord(v13, v12, 0LL, 0LL, 0, 0LL, 0, (_DWORD)a3);
          (_BYTE)result;
          result = NtfsLookupExternalAttribute(v8, v7, 48, 0LL, 0LL, 0, 0LL, v17, (__int64)a3) )
    {
      v15 = *a3 + *(unsigned __int16 *)(*a3 + 20LL);
      *a4 = v15;
      if ( (*(_BYTE *)(v15 + 65) & 2) == 0 )
        break;
      *a4 = 0LL;
      v12 = v7;
      v13 = v8;
      if ( !a3[5] )
        goto LABEL_10;
      LODWORD(v17) = 0;
    }
    if ( !*a4 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v8, 2, 225764, v14, v4, v7, 0);
      NtfsAttachRepairInfoPriv(v8, 256, 0LL, (_LIST_ENTRY *)0x61000371E4LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v8, 0xC0000102, 0x371E4u);
      NtfsRaiseStatusInternal(v8, -1073741566, v4, v7, 225764LL);
    }
  }
  return result;
}
