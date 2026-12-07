/*
 * XREFs of NtfsFilterVcbForDeletion
 * Callers:
 *     <none>
 * Callees:
 *     ClearFlagInterlocked
 */

char __fastcall NtfsFilterVcbForDeletion(__int64 a1, _DWORD *a2)
{
  char result; // al
  int v3; // ecx

  result = 1;
  v3 = a2[1];
  if ( (v3 & 1) != 0 || a2[65] || a2[71] || (v3 & 0x40000800) != 0x800 )
  {
    ClearFlagInterlocked(a2 + 1, 0x40000000);
    return 0;
  }
  return result;
}
