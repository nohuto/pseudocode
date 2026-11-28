/*
 * XREFs of sub_1802D7618 @ 0x1802D7618
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall sub_1802D7618(void *a1, void *a2)
{
  char v2; // of

  if ( !v2 )
    JUMPOUT(0x1802D75DBLL);
  __asm { rcr     byte ptr [rsi+3Dh], 1 }
  return DPA_ReleaseCB<ICategoryDescription>(a1, a2);
}
