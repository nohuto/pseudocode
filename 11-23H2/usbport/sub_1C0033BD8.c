/*
 * XREFs of sub_1C0033BD8 @ 0x1C0033BD8
 * Callers:
 *     DllUnload @ 0x1C003B230 (DllUnload.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C0033BD8(struct _KBUGCHECK_REASON_CALLBACK_RECORD *P)
{
  if ( P )
  {
    if ( KeDeregisterBugCheckReasonCallback(P) )
      ExFreePoolWithTag(P, 0);
  }
}
