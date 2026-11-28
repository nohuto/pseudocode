/*
 * XREFs of BasepMoveFileCopyProgress @ 0x180111590
 * Callers:
 *     <none>
 * Callees:
 *     FlushFileBuffers @ 0x1800ED4C0 (FlushFileBuffers.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BasepMoveFileCopyProgress(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        HANDLE hFile,
        __int64 a9)
{
  unsigned int v15; // ebx
  HANDLE CurrentTransaction; // [rsp+B0h] [rbp+48h]

  if ( (*(_BYTE *)a9 & 8) != 0 && !a6 && a4 == a3 )
    FlushFileBuffers(hFile);
  if ( !*(_QWORD *)(a9 + 8) )
    return 0LL;
  CurrentTransaction = RtlGetCurrentTransaction();
  RtlSetCurrentTransaction(0LL);
  v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, int, __int64, HANDLE, _QWORD))(a9 + 8))(
          a1,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7,
          hFile,
          *(_QWORD *)(a9 + 16));
  RtlSetCurrentTransaction(CurrentTransaction);
  return v15;
}
