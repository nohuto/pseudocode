/*
 * XREFs of InsertSimpleRoot @ 0x1C01224B0
 * Callers:
 *     AddToIndex @ 0x1C01231A4 (AddToIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C01222D8 (NtfsRestartInsertSimpleRoot.c)
 *     NtfsPinMappedData @ 0x1C0125DD0 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C0167268 (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C020FE80 (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall InsertSimpleRoot(__int64 a1, __int64 a2, const void **a3, __int64 *a4)
{
  __int64 v7; // r13
  __int64 v8; // r14
  _WORD *v9; // r15
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 result; // rax
  __int64 v15; // [rsp+D8h] [rbp-48h]

  v15 = *(_QWORD *)(a2 + 184);
  v7 = a4[1];
  v8 = *a4;
  v9 = *(_WORD **)(a4[12] + 24);
  v10 = *(_QWORD *)(a2 + 176);
  if ( a4[6] )
    v11 = *(unsigned int *)(a4[4] + 16);
  else
    v11 = *(unsigned int *)(v10 + 8);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(v10 + 96) + 48LL),
    v11 << *(_BYTE *)(*(_QWORD *)(v10 + 96) + 492LL),
    *(unsigned int *)(*(_QWORD *)(v10 + 96) + 360LL),
    a4 + 2);
  if ( !NtfsRestartInsertSimpleRoot(a1, a3, v7, v8, v9) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 176) + 8,
      1318588,
      0,
      *(_QWORD *)(a2 + 176) + 8LL,
      *(_QWORD *)(a2 + 176),
      *(_DWORD *)(a2 + 248),
      *(_WORD *)(a2 + 256) >> 1,
      *(void **)(a2 + 264));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12F00141EBCLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141EBCu);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1318588LL);
  }
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 280) + 4LL) )
    NtfsWriteLog(a1, a2, 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 720));
  v12 = *(_QWORD *)(a2 + 176);
  if ( a4[6] )
    v13 = *(unsigned int *)(a4[4] + 16);
  else
    v13 = *(unsigned int *)(v12 + 8);
  result = NtfsWriteLog(
             a1,
             *(_QWORD *)(v15 + 48),
             a4[2],
             12,
             (__int64)v9,
             (unsigned __int16)v9[4],
             13,
             0LL,
             0,
             v13 << *(_BYTE *)(*(_QWORD *)(v12 + 96) + 492LL),
             (unsigned __int16)v8 - (unsigned __int16)v7,
             (unsigned __int16)v9 - (unsigned __int16)v8,
             *(_DWORD *)(v15 + 360));
  *(_QWORD *)(v7 + 8) = result;
  return result;
}
