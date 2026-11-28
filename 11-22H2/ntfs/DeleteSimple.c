/*
 * XREFs of DeleteSimple @ 0x1C0124188
 * Callers:
 *     DeleteFromIndex @ 0x1C0123C54 (DeleteFromIndex.c)
 * Callees:
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     FindMoveableIndexRoot @ 0x1C00F866C (FindMoveableIndexRoot.c)
 *     NtfsPinMappedData @ 0x1C0125DD0 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C0167278 (NtfsRestartDeleteSimpleRoot.c)
 */

void *__fastcall DeleteSimple(__int64 a1, __int64 a2, unsigned __int16 *a3, _QWORD *a4)
{
  _QWORD *v4; // r15
  __int64 v7; // r12
  __int64 v10; // rdi
  __int64 v11; // rbx
  void *result; // rax
  __int64 MoveableIndexRoot; // rax
  __int64 v14; // r8
  __int64 v15; // r15
  __int64 v16; // r13
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  char v20; // cl
  __int64 v21; // rdx
  int v22; // [rsp+20h] [rbp-78h]

  v4 = (_QWORD *)a4[38];
  v7 = *(_QWORD *)(a2 + 184);
  if ( v4 == (_QWORD *)a4[12] )
  {
    MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, a4);
    v14 = *(_QWORD *)(a2 + 176);
    v15 = MoveableIndexRoot;
    v16 = a4[1];
    v17 = *(_QWORD *)(v14 + 96);
    if ( a4[6] )
      v18 = *(unsigned int *)(a4[4] + 16LL);
    else
      v18 = *(unsigned int *)(v14 + 8);
    NtfsPinMappedData(a1, *(_QWORD *)(v17 + 48), v18 << *(_BYTE *)(v17 + 492), *(unsigned int *)(v17 + 360), a4 + 2);
    if ( !*(_DWORD *)(*(_QWORD *)(a2 + 280) + 4LL) )
      NtfsWriteLog(a1, a2, 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 720));
    v19 = *(_QWORD *)(a2 + 176);
    v20 = *(_BYTE *)(*(_QWORD *)(v19 + 96) + 492LL);
    if ( a4[6] )
      v21 = *(unsigned int *)(a4[4] + 16LL);
    else
      v21 = *(unsigned int *)(v19 + 8);
    *(_QWORD *)(v16 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(v7 + 48),
                             a4[2],
                             13,
                             0LL,
                             0,
                             12,
                             (__int64)a3,
                             a3[4],
                             v21 << v20,
                             (unsigned __int16)v15 - (unsigned __int16)v16,
                             (unsigned __int16)a3 - (unsigned __int16)v15,
                             *(_DWORD *)(v7 + 360));
    LOBYTE(v22) = 0;
    return (void *)NtfsRestartDeleteSimpleRoot(a1, a3, v16, v15, v22);
  }
  else
  {
    v10 = v4[1];
    NtfsPinMappedData(a1, a2, *(_QWORD *)(v10 + 16) << *(_BYTE *)(a2 + 725), *(unsigned int *)(a2 + 720), v4);
    *(_QWORD *)(v10 + 8) = NtfsWriteLog(
                             a1,
                             a2,
                             *v4,
                             15,
                             0LL,
                             0,
                             14,
                             (__int64)a3,
                             a3[4],
                             *(_QWORD *)(v10 + 16) << *(_BYTE *)(a2 + 725),
                             0,
                             (unsigned __int16)a3 - (unsigned __int16)v10,
                             *(_DWORD *)(a2 + 720));
    v11 = a3[4];
    v10 += 24LL;
    result = memmove(a3, (char *)a3 + v11, v10 + *(unsigned int *)(v10 + 4) - ((_QWORD)a3 + v11));
    *(_DWORD *)(v10 + 4) -= v11;
  }
  return result;
}
