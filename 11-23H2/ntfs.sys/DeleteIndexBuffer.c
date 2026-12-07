/*
 * XREFs of DeleteIndexBuffer
 * Callers:
 *     PruneIndex
 * Callees:
 *     memset
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsDeallocateRecord
 *     NtfsInitializeRecordAllocation
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUninitializeRecordAllocation
 */

void __fastcall DeleteIndexBuffer(_LIST_ENTRY *a1, __int64 a2, __int64 a3)
{
  _WORD *v6; // r15
  bool v7; // r14
  __int64 *v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // edx
  ULONG v12; // ecx
  unsigned int v13; // r9d
  unsigned int v14; // eax
  unsigned int v15; // eax
  int v16[34]; // [rsp+60h] [rbp-88h] BYREF
  unsigned int v17; // [rsp+108h] [rbp+20h]

  memset(v16, 0, 0x58uLL);
  v6 = (_WORD *)(a2 + 256);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 176),
          (int *)(*(_QWORD *)(a2 + 176) + 8LL),
          176LL,
          (PCUNICODE_STRING)(a2 + 256),
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)v16) )
  {
    NtfsAttachCorruption_IndexAttribute(
      (__int64)a1,
      *(_QWORD *)(a2 + 176) + 8LL,
      0x11B00141496LL,
      0,
      (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)(a2 + 176),
      *(_DWORD *)(a2 + 248),
      *v6 >> 1,
      *(void **)(a2 + 264));
    NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x11B00141496LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141496u);
    }
    NtfsRaiseStatusInternal(
      (__int64)a1,
      0xC0000102,
      (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)(a2 + 176),
      1315990LL);
  }
  v7 = *(_BYTE *)(*(_QWORD *)v16 + 8LL) == 0;
  if ( *(_BYTE *)(a2 + 726) )
  {
    v8 = (__int64 *)(a2 + 576);
  }
  else
  {
    v11 = 1;
    v12 = 4;
    v13 = *(_DWORD *)(a2 + 720);
    v14 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 356LL);
    if ( v13 < v14 )
    {
      v15 = v14 / v13;
      v11 = v15;
      if ( v15 > 4 )
      {
        v12 = v15;
      }
    }
    v8 = (__int64 *)(a2 + 576);
    NtfsInitializeRecordAllocation(a1, a2, (__int64 *)v16, v13, v11, v12, a2 + 576);
  }
  v9 = a3 / *(unsigned __int8 *)(a2 + 724);
  if ( HIDWORD(v9) )
  {
    NtfsAttachCorruption_IndexAttribute(
      (__int64)a1,
      *(_QWORD *)(a2 + 176) + 8LL,
      0x11C001414CBLL,
      0,
      (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)(a2 + 176),
      *(_DWORD *)(a2 + 248),
      *v6 >> 1,
      *(void **)(a2 + 264));
    NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x11C001414CBLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1414CBu);
    }
    NtfsRaiseStatusInternal(
      (__int64)a1,
      0xC0000102,
      (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)(a2 + 176),
      1316043LL);
  }
  v17 = NtfsDeallocateRecord((__int64)a1, (__int64)v8, v9, (__int64 *)v16);
  if ( v17 )
  {
    if ( NtfsStatusDebugFlags
      && (((v17 - 294) & 0xFFFFFFFA) != 0 || v17 == 295)
      && v17 < 0xFFFFFFED
      && v17 != -1073741608
      && v17 != -1073741802
      && v17 != -1073741807
      && v17 + 2147483643 > 1
      && v17 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v17, 0x1414DEu);
    }
    NtfsRaiseStatusInternal((__int64)a1, v17, 0LL, 0LL, 1316062LL);
  }
  if ( v7 && *(_BYTE *)(*(_QWORD *)v16 + 8LL) )
  {
    NtfsUninitializeRecordAllocation(v8);
    *(_BYTE *)(a2 + 726) = 0;
  }
  NtfsCleanupAttributeContext(v10, v16);
}
