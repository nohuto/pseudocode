/*
 * XREFs of EditionSynthesizeMouseWheel
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EditionSynthesizeMouseWheel(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v6; // [rsp+20h] [rbp-18h]

  LODWORD(v6) = a5;
  return SynthesizeMouseInput(a1, a2, a3, a4, v6);
}
