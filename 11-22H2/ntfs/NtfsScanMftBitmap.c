/*
 * XREFs of NtfsScanMftBitmap @ 0x1C01B3554
 * Callers:
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateU0dd_EtwWriteTransfer @ 0x1C004A1D4 (McTemplateU0dd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsPinStream @ 0x1C0115334 (NtfsPinStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsScanMftBitmap(__int64 a1, __int64 a2)
{
  char v4; // si
  int v5; // r9d
  __int64 v6; // rcx
  __int64 v7; // rdx
  char v8; // al
  int v9; // r9d
  __int64 v10; // rdx
  __int64 v11; // rcx
  _WORD *v12; // rdx
  unsigned int i; // ebx
  PVOID v14; // rcx
  size_t v15; // [rsp+38h] [rbp-A0h]
  _WORD *v16; // [rsp+58h] [rbp-80h] BYREF
  _QWORD v17[15]; // [rsp+60h] [rbp-78h] BYREF
  _DWORD v18[2]; // [rsp+F0h] [rbp+18h]
  PVOID BcbVoid; // [rsp+F8h] [rbp+20h] BYREF

  BcbVoid = 0LL;
  v16 = 0LL;
  v4 = 0;
  memset(v17, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL) + 8LL),
          *(_DWORD *)(*(_QWORD *)(a2 + 48) + 248LL),
          (PCUNICODE_STRING)(*(_QWORD *)(a2 + 48) + 256LL),
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)v17) )
  {
    v6 = *(_QWORD *)(a2 + 48);
    if ( (*(_DWORD *)(v6 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 275972, v5, *(_QWORD *)(v6 + 176) + 8LL, *(_QWORD *)(v6 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900043604LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x43604u);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL) + 8,
        *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL),
        275972LL);
    }
  }
  v7 = *(_QWORD *)(a2 + 48);
  if ( v17[5] )
  {
    LODWORD(v15) = 0;
    v8 = NtfsLookupExternalAttribute(
           a1,
           *(_QWORD *)(v7 + 176),
           *(_DWORD *)(v7 + 248),
           (PCUNICODE_STRING)(v7 + 256),
           0LL,
           0,
           0LL,
           v15,
           (__int64)v17);
  }
  else
  {
    v8 = NtfsLookupInFileRecord(
           a1,
           *(_QWORD *)(v7 + 176),
           0LL,
           *(_DWORD *)(v7 + 248),
           (PCUNICODE_STRING)(v7 + 256),
           0LL,
           0,
           0LL,
           0,
           (unsigned __int64)v17);
  }
  if ( v8 )
    *(_DWORD *)(a2 + 5288) |= 2u;
  v10 = *(_QWORD *)(a2 + 48);
  if ( (unsigned int)(*(__int64 *)(v10 + 32) >> *(_BYTE *)(a2 + 492)) < 0x10 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 276004, v9, *(_QWORD *)(v10 + 176) + 8LL, *(_QWORD *)(v10 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD400043624LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x43624u);
    NtfsRaiseStatusInternal(
      a1,
      -1073741774,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL) + 8,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL),
      276004LL);
  }
  NtfsPinStream(a1, *(_QWORD *)(a2 + 208), 0LL, 2u, &BcbVoid, (PVOID *)&v16);
  v11 = 0LL;
  v12 = v16;
  while ( (unsigned int)v11 < 2 )
  {
    if ( *((_BYTE *)v12 + (unsigned int)v11) != 0xFF )
    {
      if ( !v4 )
      {
        LOWORD(v18[0]) = *v12;
        v4 = 1;
      }
      *((_BYTE *)v12 + (unsigned int)v11) = -1;
      v12 = v16;
    }
    v11 = (unsigned int)(v11 + 1);
  }
  if ( v4 )
  {
    for ( i = 0; i < 2; i += 4 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 1) != 0 )
      {
        McTemplateU0dd_EtwWriteTransfer(v11, &bitmpsup_c13933, i, v18[(unsigned __int64)i >> 2]);
      }
    }
    CcSetDirtyPinnedData(BcbVoid, 0LL);
  }
  v14 = BcbVoid;
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v14, v17);
}
