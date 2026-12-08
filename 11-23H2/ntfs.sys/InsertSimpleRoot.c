/*
 * XREFs of InsertSimpleRoot
 * Callers:
 *     AddToIndex
 * Callees:
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfoPriv
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsRestartDeleteSimpleRoot
 *     NtfsRestartInsertSimpleRoot
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 */

LARGE_INTEGER __fastcall InsertSimpleRoot(_LIST_ENTRY *a1, __int64 a2, const void **a3, __int64 a4)
{
  LARGE_INTEGER *v7; // r13
  unsigned __int64 v8; // r14
  unsigned __int64 *v9; // r15
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rdx
  LARGE_INTEGER result; // rax
  __int64 v15; // [rsp+D8h] [rbp-48h]

  v15 = *(_QWORD *)(a2 + 184);
  v7 = *(LARGE_INTEGER **)(a4 + 8);
  v8 = *(_QWORD *)a4;
  v9 = *(unsigned __int64 **)(*(_QWORD *)(a4 + 96) + 24LL);
  v10 = *(_QWORD *)(a2 + 176);
  if ( *(_QWORD *)(a4 + 48) )
  {
    v11 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
  }
  else
  {
    v11 = *(unsigned int *)(v10 + 8);
  }
  NtfsPinMappedData(
    (__int64)a1,
    *(_QWORD *)(*(_QWORD *)(v10 + 96) + 48LL),
    (LARGE_INTEGER)(v11 << *(_BYTE *)(*(_QWORD *)(v10 + 96) + 492LL)),
    *(unsigned int *)(*(_QWORD *)(v10 + 96) + 360LL),
    (PVOID *)(a4 + 16));
  if ( !NtfsRestartInsertSimpleRoot(a1, a3, (__int64)v7, v8, v9) )
  {
    NtfsAttachCorruption_IndexAttribute(
      (__int64)a1,
      *(_QWORD *)(a2 + 176) + 8LL,
      0x12F00141EBCLL,
      0,
      (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)(a2 + 176),
      *(_DWORD *)(a2 + 248),
      *(_WORD *)(a2 + 256) >> 1,
      *(void **)(a2 + 264));
    NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x12F00141EBCLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141EBCu);
    }
    NtfsRaiseStatusInternal(
      a1,
      0xC0000102,
      (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_LIST_ENTRY **)(a2 + 176),
      1318588LL);
  }
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 280) + 4LL) )
  {
    NtfsWriteLog((__int64)a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 720));
  }
  v12 = *(_QWORD *)(a2 + 176);
  if ( *(_QWORD *)(a4 + 48) )
  {
    v13 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
  }
  else
  {
    v13 = *(unsigned int *)(v12 + 8);
  }
  result = NtfsWriteLog(
             (__int64)a1,
             *(_QWORD *)(v15 + 48),
             *(void **)(a4 + 16),
             12,
             v9,
             *((unsigned __int16 *)v9 + 4),
             13,
             0LL,
             0,
             v13 << *(_BYTE *)(*(_QWORD *)(v12 + 96) + 492LL),
             (unsigned __int16)v8 - (unsigned __int16)v7,
             (unsigned __int16)v9 - (unsigned __int16)v8,
             *(_DWORD *)(v15 + 360));
  v7[1] = result;
  return result;
}
