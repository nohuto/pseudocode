/*
 * XREFs of __FC_Unsubscribe @ 0x1800F22B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ED9A4 @ 0x1800ED9A4 (sub_1800ED9A4.c)
 *     sub_1800F13D0 @ 0x1800F13D0 (sub_1800F13D0.c)
 */

void __fastcall _FC_Unsubscribe(__int64 a1)
{
  _RTL_SRWLOCK *v2; // rcx

  if ( sub_1800ED9A4(dword_180384720) )
    sub_1800F13D0(v2, a1);
}
