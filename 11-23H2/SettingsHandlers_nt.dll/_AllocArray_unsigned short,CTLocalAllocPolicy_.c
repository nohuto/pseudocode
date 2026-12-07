/*
 * XREFs of ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 * Callers:
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z
 *     ?_InitializeChunkBuffer@CGrep@@AEAAJXZ
 *     ?SetSize@ShStrW@@QEAAJK@Z
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 */

__int64 __fastcall _AllocArray<unsigned short,CTLocalAllocPolicy>(
        unsigned __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        _QWORD *a4)
{
  __int64 result; // rax
  void *v5; // rcx
  void **v6; // r9
  char v7; // r10
  unsigned __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = a1;
  *a4 = 0LL;
  result = ULongLongMult(a3, 2uLL, &v8);
  if ( (int)result >= 0 )
  {
    return CTLocalAllocPolicy::Alloc(v5, v7, v8, v6);
  }
  return result;
}
