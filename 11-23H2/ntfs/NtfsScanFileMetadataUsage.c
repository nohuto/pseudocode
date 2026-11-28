/*
 * XREFs of NtfsScanFileMetadataUsage @ 0x1C0204290
 * Callers:
 *     NtfsQueryFileMetadataOptimization @ 0x1C02374F4 (NtfsQueryFileMetadataOptimization.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsScanFileMetadataUsage(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8)
{
  char v12; // al
  __int64 v13; // rbx
  PVOID v14; // rax
  __int64 v15; // rcx
  size_t v16; // [rsp+38h] [rbp-150h]
  BOOLEAN NewElement[8]; // [rsp+50h] [rbp-138h] BYREF
  __int64 Buffer; // [rsp+58h] [rbp-130h] BYREF
  _DWORD *v19; // [rsp+60h] [rbp-128h]
  _DWORD *v20; // [rsp+68h] [rbp-120h]
  _QWORD v21[12]; // [rsp+70h] [rbp-118h] BYREF
  _RTL_AVL_TABLE Table; // [rsp+D0h] [rbp-B8h] BYREF

  v20 = a4;
  v19 = a6;
  memset(&Table, 0, sizeof(Table));
  Buffer = 0LL;
  NewElement[0] = 0;
  *a5 = 0;
  *a4 = 0;
  *a3 = 0;
  *a8 = 0;
  *a7 = 0;
  *v19 = 0;
  RtlInitializeGenericTableAvl(
    &Table,
    (PRTL_AVL_COMPARE_ROUTINE)NtfsFrsTableCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsFrsTableAllocateEntry,
    (PRTL_AVL_FREE_ROUTINE)TxfFreeTableSpace,
    0LL);
  memset(v21, 0, 0x58uLL);
  v12 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v21);
  while ( v12 )
  {
    if ( *(_BYTE *)(v21[0] + 8LL) )
    {
      if ( !*(_QWORD *)(v21[0] + 16LL) )
        ++*a8;
    }
    else
    {
      ++*a7;
    }
    v13 = v21[1];
    WORD2(Buffer) = *(_WORD *)(v21[1] + 42LL);
    LODWORD(Buffer) = *(_DWORD *)(v21[1] + 44LL);
    HIWORD(Buffer) = *(_WORD *)(v21[1] + 16LL);
    RtlInsertElementGenericTableAvl(&Table, &Buffer, 8u, NewElement);
    if ( NewElement[0] )
    {
      ++*v19;
      *a3 += *(_DWORD *)(v13 + 24);
      *v20 += *(_DWORD *)(v13 + 28);
    }
    if ( v21[5] )
    {
      LODWORD(v16) = 0;
      v12 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, v16, (__int64)v21);
    }
    else
    {
      v12 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v21);
    }
  }
  if ( v21[5] )
  {
    if ( *(_BYTE *)(v21[6] + 8LL) )
    {
      *a5 = *(_DWORD *)(v21[6] + 48LL);
      ++*a8;
    }
    else
    {
      *a5 = *(_DWORD *)(v21[6] + 16LL);
      ++*a7;
    }
  }
  while ( 1 )
  {
    v14 = RtlEnumerateGenericTableAvl(&Table, 1u);
    if ( !v14 )
      break;
    RtlDeleteElementGenericTableAvl(&Table, v14);
  }
  NtfsCleanupAttributeContext(v15, v21);
}
