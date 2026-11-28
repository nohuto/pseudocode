/*
 * XREFs of NtfsScanMftBitmap @ 0x1C01AA844
 * Callers:
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0dd_EtwWriteTransfer @ 0x1C00476E8 (McTemplateU0dd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsPinStream @ 0x1C013F848 (NtfsPinStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsScanMftBitmap(__int64 a1, __int64 a2)
{
  char v4; // si
  int v5; // r9d
  __int64 v6; // rcx
  __int64 v7; // rax
  const UNICODE_STRING *v8; // r9
  unsigned int v9; // r8d
  __int64 v10; // rdx
  char v11; // al
  int v12; // r9d
  __int64 v13; // rdx
  __int64 v14; // rcx
  _WORD *v15; // rdx
  unsigned int i; // ebx
  PVOID v17; // rcx
  size_t Size; // [rsp+38h] [rbp-A0h]
  size_t v19; // [rsp+40h] [rbp-98h]
  size_t v20; // [rsp+40h] [rbp-98h]
  _WORD *v21; // [rsp+58h] [rbp-80h] BYREF
  __int64 v22[15]; // [rsp+60h] [rbp-78h] BYREF
  _DWORD v23[2]; // [rsp+F0h] [rbp+18h]
  PVOID BcbVoid; // [rsp+F8h] [rbp+20h] BYREF

  BcbVoid = 0LL;
  v21 = 0LL;
  v4 = 0;
  memset(v22, 0, 0x58uLL);
  LODWORD(v19) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL) + 8LL),
          *(_DWORD *)(*(_QWORD *)(a2 + 48) + 248LL),
          (PCUNICODE_STRING)(*(_QWORD *)(a2 + 48) + 256LL),
          0LL,
          0,
          0LL,
          v19,
          (__int64)v22) )
  {
    v6 = *(_QWORD *)(a2 + 48);
    if ( (*(_DWORD *)(v6 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 275686, v5, *(_QWORD *)(v6 + 176) + 8LL, *(_QWORD *)(v6 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000434E6LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x434E6u);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL) + 8,
        *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL),
        275686LL);
    }
  }
  v7 = *(_QWORD *)(a2 + 48);
  v8 = (const UNICODE_STRING *)(v7 + 256);
  v9 = *(_DWORD *)(v7 + 248);
  v10 = *(_QWORD *)(v7 + 176);
  if ( v22[5] )
  {
    LODWORD(Size) = 0;
    v11 = NtfsLookupExternalAttribute(a1, v10, v9, v8, 0LL, 0, 0LL, Size, (__int64)v22);
  }
  else
  {
    LODWORD(v20) = 0;
    v11 = NtfsLookupInFileRecord(a1, v10, 0LL, v9, v8, 0LL, 0, 0LL, v20, (__int64)v22);
  }
  if ( v11 )
    *(_DWORD *)(a2 + 5272) |= 2u;
  v13 = *(_QWORD *)(a2 + 48);
  if ( (unsigned int)(*(__int64 *)(v13 + 32) >> *(_BYTE *)(a2 + 492)) < 0x10 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 275718, v12, *(_QWORD *)(v13 + 176) + 8LL, *(_QWORD *)(v13 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD400043506LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x43506u);
    NtfsRaiseStatusInternal(
      a1,
      -1073741774,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL) + 8,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL),
      275718LL);
  }
  NtfsPinStream(a1, *(_QWORD *)(a2 + 208), 0LL, 2u, &BcbVoid, (PVOID *)&v21);
  v14 = 0LL;
  v15 = v21;
  while ( (unsigned int)v14 < 2 )
  {
    if ( *((_BYTE *)v15 + (unsigned int)v14) != 0xFF )
    {
      if ( !v4 )
      {
        LOWORD(v23[0]) = *v15;
        v4 = 1;
      }
      *((_BYTE *)v15 + (unsigned int)v14) = -1;
      v15 = v21;
    }
    v14 = (unsigned int)(v14 + 1);
  }
  if ( v4 )
  {
    for ( i = 0; i < 2; i += 4 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 1) != 0 )
      {
        McTemplateU0dd_EtwWriteTransfer(v14, &bitmpsup_c13647, i, v23[(unsigned __int64)i >> 2]);
      }
    }
    CcSetDirtyPinnedData(BcbVoid, 0LL);
  }
  v17 = BcbVoid;
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v17, v22);
}
