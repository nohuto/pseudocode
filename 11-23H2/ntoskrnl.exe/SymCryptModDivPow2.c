/*
 * XREFs of SymCryptModDivPow2
 * Callers:
 *     SymCryptEckeySetValue
 *     SymCryptEcurveAllocate
 *     SymCryptFdefModInvGeneric
 * Callees:
 *     SymCryptFdefModDivPow2
 */

void __fastcall SymCryptModDivPow2(
        __int64 a1,
        unsigned int *a2,
        unsigned int a3,
        unsigned int *a4,
        __int64 a5,
        __int64 a6)
{
  SymCryptFdefModDivPow2(a1, a2, a3, a4, a5, a6);
}
