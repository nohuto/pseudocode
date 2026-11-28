/*
 * XREFs of sub_18003E9C4 @ 0x18003E9C4
 * Callers:
 *     sub_180041AB4 @ 0x180041AB4 (sub_180041AB4.c)
 *     sub_180042D98 @ 0x180042D98 (sub_180042D98.c)
 *     sub_180043874 @ 0x180043874 (sub_180043874.c)
 *     sub_180068168 @ 0x180068168 (sub_180068168.c)
 *     sub_180080DF0 @ 0x180080DF0 (sub_180080DF0.c)
 *     sub_180082878 @ 0x180082878 (sub_180082878.c)
 *     sub_180138444 @ 0x180138444 (sub_180138444.c)
 * Callees:
 *     ReleaseMutex @ 0x18003BEC0 (ReleaseMutex.c)
 *     sub_18013A384 @ 0x18013A384 (sub_18013A384.c)
 */

BOOL __fastcall sub_18003E9C4(void *a1)
{
  BOOL result; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  result = ReleaseMutex(a1);
  if ( !result )
    sub_18013A384(retaddr, 2369LL);
  return result;
}
