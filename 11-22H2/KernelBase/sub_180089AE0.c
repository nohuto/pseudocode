/*
 * XREFs of sub_180089AE0 @ 0x180089AE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180076344 @ 0x180076344 (sub_180076344.c)
 */

void __fastcall sub_180089AE0(__int64 a1)
{
  if ( *(_BYTE *)a1 )
    sub_180076344((PRTL_CRITICAL_SECTION)(a1 + 152), (_RTL_SRWLOCK *)(a1 + 32));
}
