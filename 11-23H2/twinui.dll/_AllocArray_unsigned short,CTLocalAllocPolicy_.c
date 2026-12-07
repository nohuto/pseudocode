/*
 * XREFs of ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 * Callers:
 *     ?_InitializeChunkBuffer@CGrep@@AEAAJXZ
 *     ?GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z
 *     ?SetSize@ShStrW@@QEAAJK@Z
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 */

__int64 __fastcall _AllocArray<unsigned short,CTLocalAllocPolicy>(void *a1, char a2, unsigned __int64 a3, void **a4)
{
  *a4 = 0LL;
  if ( is_mul_ok(a3, 2uLL) )
  {
    return CTLocalAllocPolicy::Alloc(a1, a2, 2 * a3, a4);
  }
  else
  {
    return 2147942934LL;
  }
}
