/*
 * XREFs of NtfsLookupPrimaryLink @ 0x1C0107F98
 * Callers:
 *     NtfsLookupFileNameForUsnRecord @ 0x1C00C6178 (NtfsLookupFileNameForUsnRecord.c)
 *     NtfsSetRenameInfo @ 0x1C01019D0 (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C0105E90 (NtfsRenameToPrivateDir.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C014ED88 (NtfsAcquireParentForSystemFile.c)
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

char __fastcall NtfsLookupPrimaryLink(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v4; // r14
  __int64 v7; // rbp
  __int64 v8; // rsi
  _DWORD *v9; // r8
  char result; // al
  __int64 v11; // rcx
  __int64 v12; // rdx
  _DWORD *v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // r9d
  __int64 v17; // rdx
  size_t Size; // [rsp+38h] [rbp-30h]
  size_t Sizea; // [rsp+38h] [rbp-30h]
  size_t v20; // [rsp+40h] [rbp-28h]

  v4 = a2 + 8;
  *a4 = 0LL;
  v7 = a2;
  v8 = a1;
  v9 = (_DWORD *)(a2 + 8);
LABEL_2:
  LODWORD(v20) = 0;
  for ( result = NtfsLookupInFileRecord(a1, a2, v9, 48, 0LL, 0LL, 0, 0LL, v20, (__int64)a3);
        result;
        result = NtfsLookupExternalAttribute(v8, v7, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)a3) )
  {
    v11 = *a3;
    v12 = *a3 + *(unsigned __int16 *)(*a3 + 20LL);
    *a4 = v12;
    if ( (*(_BYTE *)(v12 + 65) & 1) != 0 )
      break;
    *a4 = 0LL;
    a2 = v7;
    a1 = v8;
    if ( !a3[5] )
    {
      v9 = 0LL;
      goto LABEL_2;
    }
    LODWORD(Size) = 0;
  }
  if ( !*a4 )
  {
    NtfsCleanupAttributeContext(v11, a3);
    memset(a3, 0, 0x58uLL);
    v13 = (_DWORD *)v4;
    v14 = v7;
    v15 = v8;
LABEL_10:
    LODWORD(v20) = 0;
    for ( result = NtfsLookupInFileRecord(v15, v14, v13, 48, 0LL, 0LL, 0, 0LL, v20, (__int64)a3);
          result;
          result = NtfsLookupExternalAttribute(v8, v7, 0x30u, 0LL, 0LL, 0, 0LL, Sizea, (__int64)a3) )
    {
      v17 = *a3 + *(unsigned __int16 *)(*a3 + 20LL);
      *a4 = v17;
      if ( (*(_BYTE *)(v17 + 65) & 2) == 0 )
        break;
      *a4 = 0LL;
      v14 = v7;
      v15 = v8;
      if ( !a3[5] )
      {
        v13 = 0LL;
        goto LABEL_10;
      }
      LODWORD(Sizea) = 0;
    }
    if ( !*a4 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v8, 2, 225750, v16, v4, v7, 0);
      NtfsAttachRepairInfoPriv(v8, 256, 0LL, (_LIST_ENTRY *)0x61000371D6LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v8, 0xC0000102, 0x371D6u);
      NtfsRaiseStatusInternal(v8, -1073741566, v4, v7, 225750LL);
    }
  }
  return result;
}
