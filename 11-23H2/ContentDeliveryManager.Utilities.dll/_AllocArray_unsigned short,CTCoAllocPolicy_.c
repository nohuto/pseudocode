/*
 * XREFs of ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 * Callers:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 */

__int64 __fastcall _AllocArray<unsigned short,CTCoAllocPolicy>(
        unsigned __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        _QWORD *a4)
{
  __int64 result; // rax
  __int64 v5; // rdx
  void *v6; // rcx
  void **v7; // r9
  unsigned __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = a1;
  *a4 = 0LL;
  result = ULongLongMult(a3, 2uLL, &v8);
  if ( (int)result >= 0 )
  {
    return CTCoAllocPolicy::Alloc(v6, v5, v8, v7);
  }
  return result;
}
