/*
 * XREFs of sub_18006A058 @ 0x18006A058
 * Callers:
 *     sub_180069F38 @ 0x180069F38 (sub_180069F38.c)
 * Callees:
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall sub_18006A058(__int64 a1, void *a2)
{
  ULONG v4; // eax

  RtlSetLastWin32Error(0);
  v4 = RtlLengthSid(a2);
  memcpy((void *)(a1 + 8), a2, v4);
  *(_QWORD *)(a1 + 80) = a1 + 8;
  return 0LL;
}
