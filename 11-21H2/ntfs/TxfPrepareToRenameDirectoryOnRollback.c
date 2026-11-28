/*
 * XREFs of TxfPrepareToRenameDirectoryOnRollback @ 0x1C027F7D0
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1C027C5E0 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsGetNextChildLcb @ 0x1C000D5E8 (NtfsGetNextChildLcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     TxfPTRDORCheckBufferSize @ 0x1C0066C88 (TxfPTRDORCheckBufferSize.c)
 *     NtfsGetNextScb @ 0x1C00FD014 (NtfsGetNextScb.c)
 *     NtfsRemoveHashEntry @ 0x1C01266C8 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C01275C0 (NtfsRemovePrefix.c)
 */

_QWORD *__fastcall TxfPrepareToRenameDirectoryOnRollback(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        char a5,
        __int64 a6)
{
  _QWORD *v9; // rbp
  unsigned int v10; // eax
  unsigned __int64 v11; // rcx
  __int16 v12; // r12
  __int64 v13; // rcx
  _QWORD *i; // r8
  _QWORD *NextChildLcb; // rax
  __int64 v16; // rcx
  __int64 v17; // rdi
  unsigned int v18; // edx
  char j; // di
  unsigned __int16 *v20; // r8
  unsigned __int16 *v21; // r9
  int v22; // r10d
  __int64 v23; // rcx
  _QWORD *result; // rax
  unsigned __int16 v26; // [rsp+80h] [rbp+18h]
  __int64 v27; // [rsp+88h] [rbp+20h]

  v9 = (_QWORD *)a1;
  v10 = *(unsigned __int16 *)(a3 + 640) + *a4 + 2;
  if ( *(_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL) == 5 )
    v10 = *(unsigned __int16 *)(a3 + 640) + *a4;
  if ( v10 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000106, 0x3159FCu);
    NtfsRaiseStatusInternal((__int64)v9, -1073741562, 0, 0, 3234300LL);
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
  v26 = *(_WORD *)a6;
  v12 = *(_WORD *)a6 - *(_WORD *)(a2 + 640);
  v27 = a2;
  do
  {
    NtfsAcquireExclusiveScbEx(v9, v27, 0);
    if ( !a5 && v27 != a2 && *(_QWORD *)(*(_QWORD *)(v27 + 176) + 320LL) )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v27 + 176) + 320LL) + 136LL), 1u);
      if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 176) + 320LL) + 152LL) )
      {
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(*(_QWORD *)(v27 + 176) + 320LL) + 152LL), 0);
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 176) + 320LL) + 152LL) = 0LL;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v27 + 176) + 320LL) + 136LL));
    }
    v13 = 1795LL;
    if ( *(_WORD *)v27 == 1795 )
    {
      for ( i = 0LL; ; i = (_QWORD *)v17 )
      {
        NextChildLcb = NtfsGetNextChildLcb(v13, (_WORD *)v27, i);
        v17 = (__int64)NextChildLcb;
        if ( !NextChildLcb )
          break;
        NtfsRemovePrefix(v16, (__int64)NextChildLcb);
        if ( (*(_DWORD *)(v17 + 4) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(
            (__int64)v9,
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v17 + 48) + 96LL) + 4992LL),
            *(_DWORD *)(v17 + 184),
            v17);
          *(_DWORD *)(v17 + 184) = 0;
          ClearFlagInterlocked((_DWORD *)(v17 + 4), 32);
        }
      }
      if ( *(_WORD *)(v27 + 640) )
      {
        v18 = v12 + *(unsigned __int16 *)(v27 + 640);
        if ( v18 > 0xFFFE )
        {
          NtfsReleaseFcbEx((__int64)v9, *(_QWORD *)(v27 + 176), 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v9, 0xC0000106, 0x315A89u);
          NtfsRaiseStatusInternal((__int64)v9, -1073741562, 0, 0, 3234441LL);
        }
        TxfPTRDORCheckBufferSize((unsigned __int16 *)(v27 + 640), v18);
        if ( !a5 )
        {
          for ( j = 0; ; j = 1 )
          {
            if ( v12 > 0 == j )
            {
              memmove(*(void **)(v27 + 648), *(const void **)(a6 + 8), v26);
            }
            else if ( v27 != a2 )
            {
              memmove(
                (void *)(*(_QWORD *)(v27 + 648) + v26),
                (const void *)(*(_QWORD *)(v27 + 648) + v26 - v12),
                v12 + *(unsigned __int16 *)(v27 + 640) - v26);
            }
            if ( j )
              break;
          }
          v9 = (_QWORD *)a1;
          *(_WORD *)(v27 + 640) += v12;
          *(_DWORD *)(v27 + 656) = 0;
          v20 = *(unsigned __int16 **)(v27 + 648);
          v21 = (unsigned __int16 *)((char *)v20 + *(unsigned __int16 *)(v27 + 640));
          v22 = *(_DWORD *)(v27 + 656);
          while ( v20 < v21 )
            v22 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v27 + 184) + 784LL) + 2LL * *v20++) + 37 * v22;
          *(_DWORD *)(v27 + 656) = v22;
        }
      }
    }
    NtfsReleaseFcbEx((__int64)v9, *(_QWORD *)(v27 + 176), 0);
    result = NtfsGetNextScb(v23, v27, a2, 0);
    v27 = (__int64)result;
  }
  while ( result );
  return result;
}
