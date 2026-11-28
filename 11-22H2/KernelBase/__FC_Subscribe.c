/*
 * XREFs of __FC_Subscribe @ 0x1800F2240
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ED9A4 @ 0x1800ED9A4 (sub_1800ED9A4.c)
 *     sub_1800F0EF4 @ 0x1800F0EF4 (sub_1800F0EF4.c)
 */

__int64 __fastcall _FC_Subscribe(int a1, int a2, __int64 a3, __int64 a4)
{
  _RTL_SRWLOCK *v8; // rcx

  if ( sub_1800ED9A4(dword_180384720) )
    return sub_1800F0EF4(v8, a1, a2, a3, a4);
  else
    return 0LL;
}
