/*
 * XREFs of NtfsSetTopLevelWithoutIrpContext @ 0x1C00584CC
 * Callers:
 *     NtfsFsdRead @ 0x1C0013E80 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C001FB60 (NtfsFsdWrite.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsSetTopLevelWithoutIrpContext(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 32) )
    return 0;
  *(_BYTE *)(a1 + 2) = 1;
  *(_DWORD *)(a1 + 4) = 1397118030;
  IoSetTopLevelIrp((PIRP)a1);
  return 1;
}
