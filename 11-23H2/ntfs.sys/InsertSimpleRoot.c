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
  __int64 v4; // rsi
  __int64 v7; // r13
  unsigned __int64 v8; // r14
  unsigned __int64 *v9; // r15
  __int64 v10; // rax
  __int64 v11; // r8
  char restarted; // al
  void *v13; // r8
  __int64 v14; // rax
  __int64 v15; // rdx
  LARGE_INTEGER result; // rax
  __int64 v17; // [rsp+D8h] [rbp-48h]

  v4 = a4;
  v17 = *(_QWORD *)(a2 + 184);
  v7 = *(_QWORD *)(a4 + 8);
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
  restarted = NtfsRestartInsertSimpleRoot(a1, a3, v7, v8, v9);
  v13 = 0LL;
  if ( restarted )
  {
    if ( *(_DWORD *)(*(_QWORD *)(a2 + 280) + 4LL) )
    {
      goto LABEL_5;
    }
  }
  else
  {
    v4 = 0x12F00141EBCLL;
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
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1318588LL);
  }
  NtfsWriteLog(
    (__int64)a1,
    a2,
    v13,
    0,
    (unsigned __int64 *)v13,
    (int)v13,
    (int)v13,
    (unsigned __int64 *)v13,
    (int)v13,
    (__int64)v13,
    (__int16)v13,
    (__int16)v13,
    *(_DWORD *)(a2 + 720));
LABEL_5:
  v14 = *(_QWORD *)(a2 + 176);
  if ( *(_QWORD *)(v4 + 48) )
  {
    v15 = *(unsigned int *)(*(_QWORD *)(v4 + 32) + 16LL);
  }
  else
  {
    v15 = *(unsigned int *)(v14 + 8);
  }
  result = NtfsWriteLog(
             (__int64)a1,
             *(_QWORD *)(v17 + 48),
             *(void **)(v4 + 16),
             12,
             v9,
             *((unsigned __int16 *)v9 + 4),
             13,
             0LL,
             0,
             v15 << *(_BYTE *)(*(_QWORD *)(v14 + 96) + 492LL),
             (unsigned __int16)v8 - (unsigned __int16)v7,
             (unsigned __int16)v9 - (unsigned __int16)v8,
             *(_DWORD *)(v17 + 360));
  *(LARGE_INTEGER *)(v7 + 8) = result;
  return result;
}
