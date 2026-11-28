/*
 * XREFs of sub_1800FBDF0 @ 0x1800FBDF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180076344 @ 0x180076344 (sub_180076344.c)
 */

void __fastcall sub_1800FBDF0(__int64 a1)
{
  if ( *(_BYTE *)a1 )
    sub_180076344((PRTL_CRITICAL_SECTION)(a1 + 72), (_RTL_SRWLOCK *)(a1 + 32));
}
