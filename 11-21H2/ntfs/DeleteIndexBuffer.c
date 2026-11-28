/*
 * XREFs of DeleteIndexBuffer @ 0x1C0130A0C
 * Callers:
 *     PruneIndex @ 0x1C0130834 (PruneIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsInitializeRecordAllocation @ 0x1C01335DC (NtfsInitializeRecordAllocation.c)
 *     NtfsDeallocateRecord @ 0x1C013D34C (NtfsDeallocateRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C0188F28 (NtfsUninitializeRecordAllocation.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C02068F8 (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall DeleteIndexBuffer(__int64 a1, __int64 a2, __int64 a3)
{
  _WORD *v6; // r15
  bool v7; // r14
  __int64 v8; // rsi
  __int64 v9; // rcx
  int v10; // edx
  ULONG v11; // ecx
  unsigned int v12; // r9d
  unsigned int v13; // eax
  unsigned int v14; // eax
  void *v16; // [rsp+40h] [rbp-A8h]
  int v17[34]; // [rsp+60h] [rbp-88h] BYREF
  unsigned int v18; // [rsp+108h] [rbp+20h]

  memset(v17, 0, 0x58uLL);
  v6 = (_WORD *)(a2 + 256);
  LODWORD(v16) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 176),
          (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          176,
          (PCUNICODE_STRING)(a2 + 256),
          0LL,
          0,
          0LL,
          (size_t)v16,
          (__int64)v17) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 176) + 8,
      1315972,
      0,
      *(_QWORD *)(a2 + 176) + 8LL,
      *(_QWORD *)(a2 + 176),
      *(_DWORD *)(a2 + 248),
      *v6 >> 1,
      *(void **)(a2 + 264));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11B00141484LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141484u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1315972LL);
  }
  v7 = *(_BYTE *)(*(_QWORD *)v17 + 8LL) == 0;
  if ( *(_BYTE *)(a2 + 726) )
  {
    v8 = a2 + 576;
  }
  else
  {
    v10 = 1;
    v11 = 4;
    v12 = *(_DWORD *)(a2 + 720);
    v13 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 356LL);
    if ( v12 < v13 )
    {
      v14 = v13 / v12;
      v10 = v14;
      if ( v14 > 4 )
        v11 = v14;
    }
    v8 = a2 + 576;
    NtfsInitializeRecordAllocation(a1, a2, (int)v17, v12, v10, v11, a2 + 576);
  }
  if ( (unsigned __int64)(a3 / *(unsigned __int8 *)(a2 + 724)) >> 32 )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 176) + 8,
      1316025,
      0,
      *(_QWORD *)(a2 + 176) + 8LL,
      *(_QWORD *)(a2 + 176),
      *(_DWORD *)(a2 + 248),
      *v6 >> 1,
      *(void **)(a2 + 264));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11C001414B9LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1414B9u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1316025LL);
  }
  v18 = NtfsDeallocateRecord(a1, v8);
  if ( v18 )
  {
    if ( NtfsStatusDebugFlags
      && (((v18 - 294) & 0xFFFFFFFA) != 0 || v18 == 295)
      && v18 < 0xFFFFFFED
      && v18 != -1073741608
      && v18 != -1073741802
      && v18 != -1073741807
      && v18 + 2147483643 > 1
      && v18 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v18, 0x1414CCu);
    }
    NtfsRaiseStatusInternal(a1, v18, 0, 0, 1316044LL);
  }
  if ( v7 && *(_BYTE *)(*(_QWORD *)v17 + 8LL) )
  {
    NtfsUninitializeRecordAllocation(v8);
    *(_BYTE *)(a2 + 726) = 0;
  }
  return NtfsCleanupAttributeContext(v9, v17);
}
