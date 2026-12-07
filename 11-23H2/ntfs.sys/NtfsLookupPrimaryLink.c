/*
 * XREFs of NtfsLookupPrimaryLink
 * Callers:
 *     NtfsAcquireParentForSystemFile
 *     NtfsLookupFileNameForUsnRecord
 *     NtfsRenameToPrivateDir
 *     NtfsSetRenameInfo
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

char __fastcall NtfsLookupPrimaryLink(_LIST_ENTRY *a1, __int64 a2, unsigned __int64 a3, _QWORD *a4)
{
  int *v4; // r14
  __int64 v7; // rbp
  _LIST_ENTRY *v8; // rsi
  int *v9; // r8
  char result; // al
  unsigned int *v11; // rcx
  __int64 v12; // rdx
  int *v13; // r8
  __int64 v14; // rdx
  _LIST_ENTRY *v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rdx
  size_t v18; // [rsp+38h] [rbp-30h]
  size_t v19; // [rsp+38h] [rbp-30h]

  v4 = (int *)(a2 + 8);
  *a4 = 0LL;
  v7 = a2;
  v8 = a1;
  v9 = (int *)(a2 + 8);
LABEL_2:
  for ( result = NtfsLookupInFileRecord(a1, a2, v9, 48LL, 0LL, 0LL, 0, 0LL, 0, a3);
        result;
        result = NtfsLookupExternalAttribute(v8, v7, 0x30u, 0LL, 0LL, 0, 0LL, v18, (unsigned int **)a3) )
  {
    v11 = *(unsigned int **)a3;
    v12 = *(_QWORD *)a3 + *(unsigned __int16 *)(*(_QWORD *)a3 + 20LL);
    *a4 = v12;
    if ( (*(_BYTE *)(v12 + 65) & 1) != 0 )
    {
      break;
    }
    *a4 = 0LL;
    a2 = v7;
    a1 = v8;
    if ( !*(_QWORD *)(a3 + 40) )
    {
      v9 = 0LL;
      goto LABEL_2;
    }
    LODWORD(v18) = 0;
  }
  if ( !*a4 )
  {
    NtfsCleanupAttributeContext((__int64)v11, (_QWORD *)a3);
    memset((void *)a3, 0, 0x58uLL);
    v13 = v4;
    v14 = v7;
    v15 = v8;
LABEL_10:
    for ( result = NtfsLookupInFileRecord(v15, v14, v13, 48LL, 0LL, 0LL, 0, 0LL, 0, a3);
          result;
          result = NtfsLookupExternalAttribute(v8, v7, 0x30u, 0LL, 0LL, 0, 0LL, v19, (unsigned int **)a3) )
    {
      v17 = *(_QWORD *)a3 + *(unsigned __int16 *)(*(_QWORD *)a3 + 20LL);
      *a4 = v17;
      if ( (*(_BYTE *)(v17 + 65) & 2) == 0 )
      {
        break;
      }
      *a4 = 0LL;
      v14 = v7;
      v15 = v8;
      if ( !*(_QWORD *)(a3 + 40) )
      {
        v13 = 0LL;
        goto LABEL_10;
      }
      LODWORD(v19) = 0;
    }
    if ( !*a4 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)v8, 2, 0x61000371F2LL, v16, v4, v7, 0);
      NtfsAttachRepairInfoPriv((__int64)v8, 256, 0LL, (_LIST_ENTRY *)0x61000371F2LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(v8, 0xC0000102, 0x371F2u);
      }
      NtfsRaiseStatusInternal((__int64)v8, 0xC0000102, (__int64 *)v4, v7, 225778LL);
    }
  }
  return result;
}
