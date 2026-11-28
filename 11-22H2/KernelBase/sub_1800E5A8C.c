/*
 * XREFs of sub_1800E5A8C @ 0x1800E5A8C
 * Callers:
 *     sub_1800D7B90 @ 0x1800D7B90 (sub_1800D7B90.c)
 *     sub_1800E59E8 @ 0x1800E59E8 (sub_1800E59E8.c)
 * Callees:
 *     sub_1800681E8 @ 0x1800681E8 (sub_1800681E8.c)
 *     sub_180068218 @ 0x180068218 (sub_180068218.c)
 *     sub_18006CCA8 @ 0x18006CCA8 (sub_18006CCA8.c)
 *     sub_1800E6030 @ 0x1800E6030 (sub_1800E6030.c)
 *     sub_1800E770C @ 0x1800E770C (sub_1800E770C.c)
 *     sub_1800E7764 @ 0x1800E7764 (sub_1800E7764.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall sub_1800E5A8C(void **a1, const void *a2)
{
  void *v4; // rax
  void *v5; // rsi
  _QWORD *v7; // rax
  size_t Size; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
    return 0LL;
  Size = 0LL;
  if ( (unsigned __int8)sub_1800E6030(a2, &Size) )
  {
    v4 = (void *)sub_1800E770C(Size);
    v5 = v4;
    if ( v4 )
    {
      memcpy(v4, a2, Size);
      sub_180068218(a1, v5);
      return 0LL;
    }
  }
  else
  {
    v7 = sub_18006CCA8(&Size, (__int64)a2, -1LL);
    sub_1800681E8(a1, v7);
    if ( Size )
      sub_1800E7764((PVOID)Size);
    if ( *a1 )
      return 0LL;
  }
  return 2147942414LL;
}
