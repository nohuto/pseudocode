/*
 * XREFs of NtfsRestoreTopLevelIrp @ 0x1C0027630
 * Callers:
 *     NtfsCreateCompletionRoutine @ 0x1C00275E0 (NtfsCreateCompletionRoutine.c)
 *     NtfsOplockPrePostIrp @ 0x1C020ED50 (NtfsOplockPrePostIrp.c)
 * Callees:
 *     <none>
 */

void NtfsRestoreTopLevelIrp()
{
  PIRP TopLevelIrp; // rax

  TopLevelIrp = IoGetTopLevelIrp();
  *((_QWORD *)TopLevelIrp + 4) = 0LL;
  if ( !*((_BYTE *)TopLevelIrp + 2) )
  {
    *((_DWORD *)TopLevelIrp + 1) = 0;
    IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
  }
}
