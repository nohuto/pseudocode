/*
 * XREFs of InsertSimpleRoot @ 0x1C014EF10
 * Callers:
 *     AddToIndex @ 0x1C00E493C (AddToIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinMappedData @ 0x1C00E73B8 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C014EE7C (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C014F18C (NtfsRestartInsertSimpleRoot.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C02068F8 (NtfsAttachCorruption_IndexAttribute.c)
 */

LARGE_INTEGER __fastcall InsertSimpleRoot(__int64 a1, __int64 a2, __int64 a3, PVOID *a4)
{
  __int64 v7; // r12
  LARGE_INTEGER *v8; // r13
  PVOID v9; // r14
  __int64 v10; // r15
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rdx
  char v14; // cl
  __int64 v15; // rdx
  LARGE_INTEGER result; // rax
  void **v17; // [rsp+80h] [rbp-48h]

  v7 = *(_QWORD *)(a2 + 184);
  v8 = (LARGE_INTEGER *)a4[1];
  v9 = *a4;
  v10 = *((_QWORD *)a4[12] + 3);
  v11 = *(_QWORD *)(a2 + 176);
  if ( a4[6] )
    v12 = *((unsigned int *)a4[4] + 4);
  else
    v12 = *(unsigned int *)(v11 + 8);
  v17 = a4 + 2;
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(v11 + 96) + 48LL),
    (LARGE_INTEGER)(v12 << *(_BYTE *)(*(_QWORD *)(v11 + 96) + 492LL)),
    *(_DWORD *)(*(_QWORD *)(v11 + 96) + 360LL),
    a4 + 2);
  if ( !(unsigned __int8)NtfsRestartInsertSimpleRoot(a1, a3, v8, v9, v10) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 176) + 8,
      1318570,
      0,
      *(_QWORD *)(a2 + 176) + 8LL,
      *(_QWORD *)(a2 + 176),
      *(_DWORD *)(a2 + 248),
      *(_WORD *)(a2 + 256) >> 1,
      *(void **)(a2 + 264));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12F00141EAALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141EAAu);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1318570LL);
  }
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 280) + 4LL) )
    NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 720));
  v13 = *(_QWORD *)(a2 + 176);
  v14 = *(_BYTE *)(*(_QWORD *)(v13 + 96) + 492LL);
  if ( a4[6] )
    v15 = *((unsigned int *)a4[4] + 4);
  else
    v15 = *(unsigned int *)(v13 + 8);
  result = NtfsWriteLog(
             a1,
             *(_QWORD *)(v7 + 48),
             *v17,
             12,
             (__int64 *)v10,
             *(unsigned __int16 *)(v10 + 8),
             13,
             0LL,
             0,
             v15 << v14,
             (unsigned __int16)v9 - (unsigned __int16)v8,
             (unsigned __int16)v10 - (unsigned __int16)v9,
             *(_DWORD *)(v7 + 360));
  v8[1] = result;
  return result;
}
