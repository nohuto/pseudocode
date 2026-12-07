/*
 * XREFs of SymCryptFdefIntToModulus
 * Callers:
 *     SymCryptIntToModulus
 * Callees:
 *     _guard_dispatch_icall_nop
 *     SymCryptFdefDecideModulusType
 *     SymCryptIntToDivisor
 */

__int64 __fastcall SymCryptFdefIntToModulus(__int64 a1, _DWORD *a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  char v6; // bl
  unsigned int v8; // edi

  v6 = a4;
  a2[3] = a4;
  v8 = a3;
  SymCryptIntToDivisor(a1, (__int64)(a2 + 16), a3, a4 & 1, a5, a6);
  *a2 = SymCryptFdefDecideModulusType(a1, a2[1], v8, v6);
  return (*(__int64 (__fastcall **)(_DWORD *, __int64, __int64))((char *)&off_1400064E8
                                                               + (*a2 & (unsigned int)g_SymCryptModFnsMask)))(
           a2,
           a5,
           a6);
}
