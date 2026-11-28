/*
 * XREFs of DeleteIndexBuffer @ 0x1C0119300
 * Callers:
 *     PruneIndex @ 0x1C0125E48 (PruneIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsDeallocateRecord @ 0x1C0114048 (NtfsDeallocateRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsInitializeRecordAllocation @ 0x1C011AF90 (NtfsInitializeRecordAllocation.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C018A128 (NtfsUninitializeRecordAllocation.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C020FE80 (NtfsAttachCorruption_IndexAttribute.c)
 */

void __fastcall DeleteIndexBuffer(__int64 a1, __int64 a2, __int64 a3)
{
  _WORD *v6; // r15
  bool v7; // r14
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // edx
  ULONG v15; // ecx
  unsigned int v16; // r9d
  unsigned int v17; // eax
  unsigned int v18; // eax
  int v19[34]; // [rsp+60h] [rbp-88h] BYREF
  unsigned int v20; // [rsp+108h] [rbp+20h]

  memset(v19, 0, 0x58uLL);
  v6 = (_WORD *)(a2 + 256);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 176),
          (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          0xB0u,
          (PCUNICODE_STRING)(a2 + 256),
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)v19) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 176) + 8,
      1315990,
      0,
      *(_QWORD *)(a2 + 176) + 8LL,
      *(_QWORD *)(a2 + 176),
      *(_DWORD *)(a2 + 248),
      *v6 >> 1,
      *(void **)(a2 + 264));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11B00141496LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141496u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1315990LL);
  }
  v7 = *(_BYTE *)(*(_QWORD *)v19 + 8LL) == 0;
  if ( *(_BYTE *)(a2 + 726) )
  {
    v8 = a2 + 576;
  }
  else
  {
    v14 = 1;
    v15 = 4;
    v16 = *(_DWORD *)(a2 + 720);
    v17 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 356LL);
    if ( v16 < v17 )
    {
      v18 = v17 / v16;
      v14 = v18;
      if ( v18 > 4 )
        v15 = v18;
    }
    v8 = a2 + 576;
    NtfsInitializeRecordAllocation(a1, a2, (int)v19, v16, v14, v15, a2 + 576);
  }
  v9 = a3 / *(unsigned __int8 *)(a2 + 724);
  if ( HIDWORD(v9) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 176) + 8,
      1316043,
      0,
      *(_QWORD *)(a2 + 176) + 8LL,
      *(_QWORD *)(a2 + 176),
      *(_DWORD *)(a2 + 248),
      *v6 >> 1,
      *(void **)(a2 + 264));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11C001414CBLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1414CBu);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1316043LL);
  }
  v20 = NtfsDeallocateRecord(a1, v8, v9, (__int64 *)v19);
  if ( v20 )
  {
    if ( NtfsStatusDebugFlags
      && (((v20 - 294) & 0xFFFFFFFA) != 0 || v20 == 295)
      && v20 < 0xFFFFFFED
      && v20 != -1073741608
      && v20 != -1073741802
      && v20 != -1073741807
      && v20 + 2147483643 > 1
      && v20 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v20, 0x1414DEu);
    }
    NtfsRaiseStatusInternal(a1, v20, 0, 0, 1316062LL);
  }
  if ( v7 && *(_BYTE *)(*(_QWORD *)v19 + 8LL) )
  {
    NtfsUninitializeRecordAllocation(v8, v10, v12, v13);
    *(_BYTE *)(a2 + 726) = 0;
  }
  NtfsCleanupAttributeContext(v11, v19);
}
