/*
 * XREFs of sub_140B36828
 * Callers:
 *     KeCheckedKernelInitialize
 *     sub_140B1B730
 * Callees:
 *     <none>
 */

__int64 sub_140B36828()
{
  __int64 v1; // [rsp+0h] [rbp-18h] BYREF
  __int16 v2; // [rsp+8h] [rbp-10h]

  v1 = 0LL;
  v2 = 0;
  __lidt(&v1);
  return 0LL;
}
