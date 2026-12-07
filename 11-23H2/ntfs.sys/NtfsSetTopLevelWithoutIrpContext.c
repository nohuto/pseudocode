/*
 * XREFs of NtfsSetTopLevelWithoutIrpContext
 * Callers:
 *     NtfsFsdRead
 *     NtfsFsdWrite
 * Callees:
 *     <none>
 */

char __fastcall NtfsSetTopLevelWithoutIrpContext(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 32) )
  {
    return 0;
  }
  *(_BYTE *)(a1 + 2) = 1;
  *(_DWORD *)(a1 + 4) = 1397118030;
  IoSetTopLevelIrp((PIRP)a1);
  return 1;
}
