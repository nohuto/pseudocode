/*
 * XREFs of MiVadBitToUserVa
 * Callers:
 *     MiClearVadCellBits
 * Callees:
 *     <none>
 */

__int64 __fastcall MiVadBitToUserVa(__int64 a1, __int64 a2)
{
  return (a2 + 8 * (*(_QWORD *)(a1 + 8) - qword_140C67128)) << 16;
}
