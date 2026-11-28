/*
 * XREFs of NtfsScanFileMetadataUsage @ 0x1C01FAD0C
 * Callers:
 *     NtfsQueryFileMetadataOptimization @ 0x1C022E6E0 (NtfsQueryFileMetadataOptimization.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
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
  size_t Size; // [rsp+38h] [rbp-150h]
  size_t v17; // [rsp+40h] [rbp-148h]
  size_t v18; // [rsp+40h] [rbp-148h]
  BOOLEAN NewElement[8]; // [rsp+50h] [rbp-138h] BYREF
  __int64 Buffer; // [rsp+58h] [rbp-130h] BYREF
  _DWORD *v21; // [rsp+60h] [rbp-128h]
  _DWORD *v22; // [rsp+68h] [rbp-120h]
  __int64 v23[12]; // [rsp+70h] [rbp-118h] BYREF
  _RTL_AVL_TABLE Table; // [rsp+D0h] [rbp-B8h] BYREF

  v22 = a4;
  v21 = a6;
  memset(&Table, 0, sizeof(Table));
  Buffer = 0LL;
  NewElement[0] = 0;
  *a5 = 0;
  *a4 = 0;
  *a3 = 0;
  *a8 = 0;
  *a7 = 0;
  *v21 = 0;
  RtlInitializeGenericTableAvl(
    &Table,
    (PRTL_AVL_COMPARE_ROUTINE)NtfsFrsTableCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsFrsTableAllocateEntry,
    (PRTL_AVL_FREE_ROUTINE)TxfFreeTableSpace,
    0LL);
  memset(v23, 0, 0x58uLL);
  LODWORD(v17) = 0;
  v12 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, v17, (__int64)v23);
  while ( v12 )
  {
    if ( *(_BYTE *)(v23[0] + 8) )
    {
      if ( !*(_QWORD *)(v23[0] + 16) )
        ++*a8;
    }
    else
    {
      ++*a7;
    }
    v13 = v23[1];
    WORD2(Buffer) = *(_WORD *)(v23[1] + 42);
    LODWORD(Buffer) = *(_DWORD *)(v23[1] + 44);
    HIWORD(Buffer) = *(_WORD *)(v23[1] + 16);
    RtlInsertElementGenericTableAvl(&Table, &Buffer, 8u, NewElement);
    if ( NewElement[0] )
    {
      ++*v21;
      *a3 += *(_DWORD *)(v13 + 24);
      *v22 += *(_DWORD *)(v13 + 28);
    }
    if ( v23[5] )
    {
      LODWORD(Size) = 0;
      v12 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v23);
    }
    else
    {
      LODWORD(v18) = 0;
      v12 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, v18, (__int64)v23);
    }
  }
  if ( v23[5] )
  {
    if ( *(_BYTE *)(v23[6] + 8) )
    {
      *a5 = *(_DWORD *)(v23[6] + 48);
      ++*a8;
    }
    else
    {
      *a5 = *(_DWORD *)(v23[6] + 16);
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
  NtfsCleanupAttributeContext(v15, v23);
}
