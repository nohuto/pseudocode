/*
 * XREFs of NtfsCreateCompletionRoutine @ 0x1C00275E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsRestoreTopLevelIrp @ 0x1C0027630 (NtfsRestoreTopLevelIrp.c)
 */

__int64 __fastcall NtfsCreateCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (*(_DWORD *)(*(_QWORD *)a3 + 12LL) & 0x100000) != 0 )
  {
    NtfsRestoreTopLevelIrp();
    *(_DWORD *)(*(_QWORD *)a3 + 12LL) &= ~0x100000u;
  }
  KeSetEvent((PRKEVENT)(a3 + 8), 0, 0);
  return 3221225494LL;
}
