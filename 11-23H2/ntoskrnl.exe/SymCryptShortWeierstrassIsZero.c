/*
 * XREFs of SymCryptShortWeierstrassIsZero
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptModElementIsZero
 */

__int64 __fastcall SymCryptShortWeierstrassIsZero(__int64 a1, __int64 a2)
{
  return SymCryptModElementIsZero(*(_QWORD *)(a1 + 616), (_DWORD *)((unsigned int)(2 * *(_DWORD *)(a1 + 36)) + a2 + 32));
}
