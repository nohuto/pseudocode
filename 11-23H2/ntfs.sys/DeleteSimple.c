/*
 * XREFs of DeleteSimple
 * Callers:
 *     DeleteFromIndex
 * Callees:
 *     FindMoveableIndexRoot
 *     memmove
 *     NtfsPinMappedData
 *     NtfsRestartDeleteSimpleRoot
 *     NtfsWriteLog
 */

char __fastcall DeleteSimple(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  __int64 v7; // r12
  LARGE_INTEGER *v10; // rdi
  __int64 v11; // rbx
  char result; // al
  __int64 MoveableIndexRoot; // rax
  __int64 v14; // r8
  unsigned __int64 v15; // r15
  LARGE_INTEGER *v16; // r13
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  char v20; // cl
  __int64 v21; // rdx

  v4 = *(_QWORD *)(a4 + 304);
  v7 = *(_QWORD *)(a2 + 184);
  if ( v4 == *(_QWORD *)(a4 + 96) )
  {
    MoveableIndexRoot = FindMoveableIndexRoot((__int64)a1, a2, (_QWORD *)a4);
    v14 = *(_QWORD *)(a2 + 176);
    v15 = MoveableIndexRoot;
    v16 = *(LARGE_INTEGER **)(a4 + 8);
    v17 = *(_QWORD *)(v14 + 96);
    if ( *(_QWORD *)(a4 + 48) )
    {
      v18 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    }
    else
    {
      v18 = *(unsigned int *)(v14 + 8);
    }
    NtfsPinMappedData(
      (__int64)a1,
      *(_QWORD *)(v17 + 48),
      (LARGE_INTEGER)(v18 << *(_BYTE *)(v17 + 492)),
      *(unsigned int *)(v17 + 360),
      (PVOID *)(a4 + 16));
    if ( !*(_DWORD *)(*(_QWORD *)(a2 + 280) + 4LL) )
    {
      NtfsWriteLog((__int64)a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 720));
    }
    v19 = *(_QWORD *)(a2 + 176);
    v20 = *(_BYTE *)(*(_QWORD *)(v19 + 96) + 492LL);
    if ( *(_QWORD *)(a4 + 48) )
    {
      v21 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    }
    else
    {
      v21 = *(unsigned int *)(v19 + 8);
    }
    v16[1] = NtfsWriteLog(
               (__int64)a1,
               *(_QWORD *)(v7 + 48),
               *(void **)(a4 + 16),
               13,
               0LL,
               0,
               12,
               (unsigned __int64 *)a3,
               *(unsigned __int16 *)(a3 + 8),
               v21 << v20,
               (unsigned __int16)v15 - (unsigned __int16)v16,
               (unsigned __int16)a3 - (unsigned __int16)v15,
               *(_DWORD *)(v7 + 360));
    return NtfsRestartDeleteSimpleRoot(a1, (unsigned __int16 *)a3, (__int64)v16, v15, 0);
  }
  else
  {
    v10 = *(LARGE_INTEGER **)(v4 + 8);
    NtfsPinMappedData(
      (__int64)a1,
      a2,
      (LARGE_INTEGER)(v10[2].QuadPart << *(_BYTE *)(a2 + 725)),
      *(unsigned int *)(a2 + 720),
      (PVOID *)v4);
    v10[1] = NtfsWriteLog(
               (__int64)a1,
               a2,
               *(void **)v4,
               15,
               0LL,
               0,
               14,
               (unsigned __int64 *)a3,
               *(unsigned __int16 *)(a3 + 8),
               v10[2].QuadPart << *(_BYTE *)(a2 + 725),
               0,
               (unsigned __int16)a3 - (unsigned __int16)v10,
               *(_DWORD *)(a2 + 720));
    v11 = *(unsigned __int16 *)(a3 + 8);
    v10 += 3;
    result = (unsigned __int8)memmove(
                                (void *)a3,
                                (const void *)(a3 + v11),
                                (size_t)v10 + (unsigned int)v10->HighPart - (a3 + v11));
    v10->HighPart -= v11;
  }
  return result;
}
