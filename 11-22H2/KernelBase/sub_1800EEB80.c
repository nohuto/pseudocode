/*
 * XREFs of sub_1800EEB80 @ 0x1800EEB80
 * Callers:
 *     <none>
 * Callees:
 *     TrySubmitThreadpoolCallback @ 0x18006B650 (TrySubmitThreadpoolCallback.c)
 *     sub_1800ED5C4 @ 0x1800ED5C4 (sub_1800ED5C4.c)
 */

__int64 __fastcall sub_1800EEB80(WNF_STATE_NAME a1, __int64 a2, PWNF_TYPE_ID a3, PVOID a4)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  int v6; // r9d
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !TrySubmitThreadpoolCallback(pfns, 0LL, 0LL) )
    sub_1800ED5C4((int)retaddr, v4, v5, v6);
  return 0LL;
}
