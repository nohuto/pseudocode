/*
 * XREFs of ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180021ADC
 * Callers:
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180022C04 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x1800591E8 (-SetSize@ShStrA@@QEAAJK@Z.c)
 * Callees:
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 */

__int64 __fastcall CTLocalAllocPolicy::Alloc(void *a1, __int64 a2, SIZE_T a3, void **a4)
{
  HLOCAL v5; // rax

  v5 = LocalAlloc(0x40u, a3);
  *a4 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
