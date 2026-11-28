/*
 * XREFs of __FC_Query_System @ 0x1800F2140
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ED9A4 @ 0x1800ED9A4 (sub_1800ED9A4.c)
 */

__int64 _FC_Query_System()
{
  if ( sub_1800ED9A4(dword_180384720) )
    return *(unsigned int *)(*(_QWORD *)(qword_180383DC8 + 72) + 16LL);
  else
    return 0LL;
}
