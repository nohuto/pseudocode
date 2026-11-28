/*
 * XREFs of TxfDoLogOldReparsePoint @ 0x1C0278C6C
 * Callers:
 *     NtfsDeleteReparsePoint @ 0x1C00CBB68 (NtfsDeleteReparsePoint.c)
 *     NtfsRemoveReparsePoint @ 0x1C021881C (NtfsRemoveReparsePoint.c)
 *     TxfChangeReparsePoint @ 0x1C02771E4 (TxfChangeReparsePoint.c)
 * Callees:
 *     <none>
 */

bool __fastcall TxfDoLogOldReparsePoint(__int64 a1)
{
  __int64 v1; // rax
  char v2; // dl

  v1 = *(_QWORD *)(a1 + 320);
  v2 = 0;
  if ( v1 )
    return (*(_DWORD *)(v1 + 4) & 0x20000) == 0;
  return v2;
}
