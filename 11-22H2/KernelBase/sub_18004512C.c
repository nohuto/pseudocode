/*
 * XREFs of sub_18004512C @ 0x18004512C
 * Callers:
 *     sub_180043874 @ 0x180043874 (sub_180043874.c)
 *     sub_180043C98 @ 0x180043C98 (sub_180043C98.c)
 *     sub_180082878 @ 0x180082878 (sub_180082878.c)
 *     sub_18008A524 @ 0x18008A524 (sub_18008A524.c)
 *     sub_1800D7E38 @ 0x1800D7E38 (sub_1800D7E38.c)
 *     sub_1800D8B7C @ 0x1800D8B7C (sub_1800D8B7C.c)
 *     sub_1800E3668 @ 0x1800E3668 (sub_1800E3668.c)
 *     sub_1800E3F94 @ 0x1800E3F94 (sub_1800E3F94.c)
 *     sub_1800E8528 @ 0x1800E8528 (sub_1800E8528.c)
 *     sub_1800E8BC8 @ 0x1800E8BC8 (sub_1800E8BC8.c)
 *     sub_1800EE8D8 @ 0x1800EE8D8 (sub_1800EE8D8.c)
 *     sub_18013885C @ 0x18013885C (sub_18013885C.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     sub_1800681C8 @ 0x1800681C8 (sub_1800681C8.c)
 */

void __fastcall sub_18004512C(__int64 *a1, __int64 a2)
{
  __int64 v2; // rsi
  ULONG LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    sub_1800681C8(v2);
    RtlSetLastWin32Error(LastError);
  }
  *a1 = a2;
}
