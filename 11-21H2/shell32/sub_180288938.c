/*
 * XREFs of sub_180288938 @ 0x180288938
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall sub_180288938(void *a1, void *a2)
{
  char v2; // of

  if ( !v2 )
    JUMPOUT(0x1802888FBLL);
  __asm { rcr     byte ptr [rsi+3Dh], 1 }
  return DPA_ReleaseCB<ICategoryDescription>(a1, a2);
}
