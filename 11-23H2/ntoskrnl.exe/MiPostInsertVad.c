/*
 * XREFs of MiPostInsertVad
 * Callers:
 *     MiPerformVadSplitting
 * Callees:
 *     MiAweViewInserter
 *     MiManageSubsectionView
 */

void __fastcall MiPostInsertVad(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  if ( (*(_DWORD *)(a1 + 48) & 0x200000) == 0 )
  {
    *(_QWORD *)(a1 + 112) = (__int64)KeGetCurrentThread()->ApcState.Process | 1;
    MiManageSubsectionView(*(__int64 **)(a1 + 72), (_QWORD *)(a1 + 96), 3);
  }
  if ( a3 )
  {
    MiAweViewInserter((__int64)KeGetCurrentThread()->ApcState.Process, a3);
  }
}
