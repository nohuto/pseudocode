/*
 * XREFs of SpiMax311InitializePort
 * Callers:
 *     <none>
 * Callees:
 *     SpiMax311SetBaud
 */

char __fastcall SpiMax311InitializePort(__int64 a1, __int64 a2)
{
  *(_WORD *)(a2 + 12) = 0;
  qword_140D1B4D0 = 0LL;
  word_140D1B4D8 = *(_WORD *)(*(_QWORD *)a2 + 20LL);
  SpiMax311SetBaud(a2, *(_DWORD *)(a2 + 8), a2);
  return 1;
}
