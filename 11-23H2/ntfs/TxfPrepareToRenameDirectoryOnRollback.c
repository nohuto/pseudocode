/*
 * XREFs of TxfPrepareToRenameDirectoryOnRollback @ 0x1C028CC10
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1C02898A4 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsGetNextChildLcb @ 0x1C000CC74 (NtfsGetNextChildLcb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     TxfPTRDORCheckBufferSize @ 0x1C0069FB8 (TxfPTRDORCheckBufferSize.c)
 *     NtfsGetNextScb @ 0x1C00E21A8 (NtfsGetNextScb.c)
 *     NtfsRemoveHashEntry @ 0x1C012FA80 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C01335B0 (NtfsRemovePrefix.c)
 */

_QWORD *__fastcall TxfPrepareToRenameDirectoryOnRollback(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        char a5,
        __int64 a6)
{
  __int64 v9; // rsi
  unsigned int v10; // eax
  unsigned __int64 v11; // rcx
  __int16 v12; // r12
  __int64 v13; // rcx
  __int64 v14; // rdi
  _QWORD *NextChildLcb; // rax
  __int64 v16; // rcx
  unsigned int v17; // edx
  char i; // di
  unsigned __int16 *v19; // r8
  unsigned __int16 *v20; // r9
  int v21; // r10d
  __int64 v22; // rcx
  _QWORD *result; // rax
  unsigned __int16 v25; // [rsp+80h] [rbp+18h]
  __int64 v26; // [rsp+88h] [rbp+20h]

  v9 = a1;
  v10 = *(unsigned __int16 *)(a3 + 640) + *a4 + 2;
  if ( *(_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL) == 5 )
    v10 = *(unsigned __int16 *)(a3 + 640) + *a4;
  if ( v10 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000106, 0x3159F9u);
    NtfsRaiseStatusInternal(v9, -1073741562, 0, 0, 3234297LL);
  }
  TxfPTRDORCheckBufferSize((unsigned __int16 *)a6, v10);
  memmove(*(void **)(a6 + 8), *(const void **)(a3 + 648), *(unsigned __int16 *)(a3 + 640));
  v11 = *(unsigned __int16 *)(a3 + 640);
  *(_WORD *)a6 = v11;
  if ( *(_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL) != 5 )
  {
    *(_WORD *)(*(_QWORD *)(a6 + 8) + 2 * (v11 >> 1)) = 92;
    *(_WORD *)a6 += 2;
    LOWORD(v11) = *(_WORD *)a6;
  }
  memmove((void *)(*(_QWORD *)(a6 + 8) + (unsigned __int16)v11), *((const void **)a4 + 1), *a4);
  *(_WORD *)a6 += *a4;
  v25 = *(_WORD *)a6;
  v12 = *(_WORD *)a6 - *(_WORD *)(a2 + 640);
  v26 = a2;
  do
  {
    NtfsAcquireExclusiveScbEx(v9, v26, 0);
    if ( !a5 && v26 != a2 && *(_QWORD *)(*(_QWORD *)(v26 + 176) + 320LL) )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v26 + 176) + 320LL) + 136LL), 1u);
      if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 176) + 320LL) + 152LL) )
      {
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(*(_QWORD *)(v26 + 176) + 320LL) + 152LL), 0);
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 176) + 320LL) + 152LL) = 0LL;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v26 + 176) + 320LL) + 136LL));
    }
    v13 = 1795LL;
    if ( *(_WORD *)v26 == 1795 )
    {
      v14 = 0LL;
      while ( 1 )
      {
        NextChildLcb = NtfsGetNextChildLcb(v13, (_WORD *)v26, (_QWORD *)v14);
        v14 = (__int64)NextChildLcb;
        if ( !NextChildLcb )
          break;
        NtfsRemovePrefix(v16, (__int64)NextChildLcb);
        if ( (*(_DWORD *)(v14 + 4) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(
            v9,
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 48) + 96LL) + 5008LL),
            *(_DWORD *)(v14 + 184),
            v14);
          *(_DWORD *)(v14 + 184) = 0;
          ClearFlagInterlocked((_DWORD *)(v14 + 4), 32);
        }
      }
      if ( *(_WORD *)(v26 + 640) )
      {
        v17 = v12 + *(unsigned __int16 *)(v26 + 640);
        if ( v17 > 0xFFFE )
        {
          NtfsReleaseFcbEx(v9, *(_QWORD *)(v26 + 176), 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v9, 0xC0000106, 0x315A86u);
          NtfsRaiseStatusInternal(v9, -1073741562, 0, 0, 3234438LL);
        }
        TxfPTRDORCheckBufferSize((unsigned __int16 *)(v26 + 640), v17);
        if ( !a5 )
        {
          for ( i = 0; ; i = 1 )
          {
            if ( v12 > 0 == i )
            {
              memmove(*(void **)(v26 + 648), *(const void **)(a6 + 8), v25);
            }
            else if ( v26 != a2 )
            {
              memmove(
                (void *)(*(_QWORD *)(v26 + 648) + v25),
                (const void *)(*(_QWORD *)(v26 + 648) + v25 - v12),
                v12 + *(unsigned __int16 *)(v26 + 640) - v25);
            }
            if ( i )
              break;
          }
          v9 = a1;
          *(_WORD *)(v26 + 640) += v12;
          *(_DWORD *)(v26 + 656) = 0;
          v19 = *(unsigned __int16 **)(v26 + 648);
          v20 = (unsigned __int16 *)((char *)v19 + *(unsigned __int16 *)(v26 + 640));
          v21 = *(_DWORD *)(v26 + 656);
          while ( v19 < v20 )
            v21 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v26 + 184) + 784LL) + 2LL * *v19++) + 37 * v21;
          *(_DWORD *)(v26 + 656) = v21;
        }
      }
    }
    NtfsReleaseFcbEx(v9, *(_QWORD *)(v26 + 176), 0);
    result = NtfsGetNextScb(v22, v26, a2, 0);
    v26 = (__int64)result;
  }
  while ( result );
  return result;
}
