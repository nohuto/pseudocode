/*
 * XREFs of sub_1800F247C @ 0x1800F247C
 * Callers:
 *     CreateProcessInternalW @ 0x1800451E0 (CreateProcessInternalW.c)
 * Callees:
 *     sub_18002713C @ 0x18002713C (sub_18002713C.c)
 *     sub_1800B5F14 @ 0x1800B5F14 (sub_1800B5F14.c)
 */

void sub_1800F247C()
{
  unsigned __int8 v0; // [rsp+30h] [rbp+8h]

  if ( (dword_1803838D0 & 0x10) == 0 )
  {
    v0 = dword_1803838D0 | 1;
    sub_18002713C((__int64)&off_1803669E8, dword_1803838D0 | 1, 3u);
    sub_1800B5F14(v0, 3, (__int64)&off_1803669E8);
  }
}
