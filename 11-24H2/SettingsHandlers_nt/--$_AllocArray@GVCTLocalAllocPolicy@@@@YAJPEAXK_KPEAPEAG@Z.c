/*
 * XREFs of ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18015AE34
 * Callers:
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z @ 0x18016B110 (-_EscapeField@@YAJPEBGPEAPEAG@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18026032C (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?_InitializeChunkBuffer@CGrep@@AEAAJXZ @ 0x180270F94 (-_InitializeChunkBuffer@CGrep@@AEAAJXZ.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180039510 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18015E9C0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

int __fastcall _AllocArray<unsigned short,CTLocalAllocPolicy>(__int64 a1, __int64 a2, unsigned __int64 a3, _QWORD *a4)
{
  int result; // eax
  void *v5; // rcx
  void **v6; // r9
  unsigned int v7; // r10d
  unsigned __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0LL;
  v8 = 0LL;
  result = ULongLongMult(a3, 2uLL, &v8);
  if ( result >= 0 )
    return CTLocalAllocPolicy::Alloc(v5, v7, v8, v6);
  return result;
}
