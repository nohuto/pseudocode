/*
 * XREFs of NtfsCreateCompletionRoutine @ 0x1C0027D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsCreateCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  PIRP TopLevelIrp; // rax

  if ( (*(_DWORD *)(*(_QWORD *)a3 + 12LL) & 0x100000) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    *((_QWORD *)TopLevelIrp + 4) = 0LL;
    if ( !*((_BYTE *)TopLevelIrp + 2) )
    {
      *((_DWORD *)TopLevelIrp + 1) = 0;
      IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
    }
    *(_DWORD *)(*(_QWORD *)a3 + 12LL) &= ~0x100000u;
  }
  KeSetEvent((PRKEVENT)(a3 + 8), 0, 0);
  return 3221225494LL;
}
