/*
 * XREFs of TxfDoLogOldReparsePoint
 * Callers:
 *     NtfsDeleteReparsePoint
 *     NtfsRemoveReparsePoint
 *     TxfChangeReparsePoint
 * Callees:
 *     <none>
 */

bool __fastcall TxfDoLogOldReparsePoint(__int64 a1)
{
  __int64 v1; // rax
  char v2; // dl

  v1 = *(_QWORD *)(a1 + 328);
  v2 = 0;
  if ( v1 )
  {
    return (*(_DWORD *)(v1 + 4) & 0x20000) == 0;
  }
  return v2;
}
