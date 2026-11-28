/*
 * XREFs of __FC_Query_Config @ 0x1800F20E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ED9A4 @ 0x1800ED9A4 (sub_1800ED9A4.c)
 *     sub_1800EF550 @ 0x1800EF550 (sub_1800EF550.c)
 */

__int64 __fastcall _FC_Query_Config(unsigned int a1, int a2, __int64 a3)
{
  void *v6; // rcx

  if ( sub_1800ED9A4(dword_180384720) )
    return sub_1800EF550(v6, a1, a2, a3);
  else
    return 2147500033LL;
}
