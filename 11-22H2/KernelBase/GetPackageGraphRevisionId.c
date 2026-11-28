/*
 * XREFs of GetPackageGraphRevisionId @ 0x180157CD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8C70 @ 0x1800B8C70 (sub_1800B8C70.c)
 *     sub_180138300 @ 0x180138300 (sub_180138300.c)
 */

__int64 GetPackageGraphRevisionId()
{
  unsigned int v0; // ebx
  _RTL_SRWLOCK *v2; // [rsp+30h] [rbp+8h] BYREF

  sub_1800B8C70((__int64)&v2);
  v0 = dword_180385030;
  sub_180138300(&v2);
  return v0;
}
