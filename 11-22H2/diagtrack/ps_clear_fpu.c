/*
 * XREFs of ps_clear_fpu @ 0x1803703C2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ps_clear_fpu()
{
  __int16 v0; // fps
  unsigned int v2; // [rsp+0h] [rbp-18h]

  LOWORD(v2) = v0;
  __asm { fnclex }
  return v2;
}
