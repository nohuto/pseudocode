/*
 * XREFs of SymCryptTwistedEdwardsIsZero
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptModElementIsEqual
 *     SymCryptModElementIsZero
 */

__int64 __fastcall SymCryptTwistedEdwardsIsZero(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rbx
  int IsZero; // edi

  v2 = *(_QWORD *)(a1 + 616);
  v4 = *(unsigned int *)(a1 + 36);
  IsZero = SymCryptModElementIsZero(v2, (_DWORD *)(a2 + 32));
  return IsZero & (unsigned int)SymCryptModElementIsEqual(
                                  v2,
                                  v4 + a2 + 32,
                                  (_DWORD *)((unsigned int)(2 * v4) + a2 + 32));
}
