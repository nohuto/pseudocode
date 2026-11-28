/*
 * XREFs of sub_1800B5FF8 @ 0x1800B5FF8
 * Callers:
 *     sub_180050104 @ 0x180050104 (sub_180050104.c)
 * Callees:
 *     sub_18002713C @ 0x18002713C (sub_18002713C.c)
 *     sub_1800B5F14 @ 0x1800B5F14 (sub_1800B5F14.c)
 */

void sub_1800B5FF8()
{
  unsigned __int8 v0; // [rsp+30h] [rbp+8h]

  if ( (dword_180383888 & 0x10) == 0 )
  {
    v0 = dword_180383888 | 1;
    sub_18002713C((__int64)&off_180366860, dword_180383888 | 1, 3u);
    sub_1800B5F14(v0, 3, (__int64)&off_180366860);
  }
}
