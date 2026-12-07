/*
 * XREFs of IopResetEvent
 * Callers:
 *     IopCloseFile
 * Callees:
 *     KeResetEvent
 */

LONG __fastcall IopResetEvent(__int64 a1)
{
  LONG result; // eax

  if ( (*(_DWORD *)(a1 + 80) & 0x4000000) == 0 )
  {
    return KeResetEvent((PRKEVENT)(a1 + 152));
  }
  return result;
}
