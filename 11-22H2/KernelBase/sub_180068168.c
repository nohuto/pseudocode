/*
 * XREFs of sub_180068168 @ 0x180068168
 * Callers:
 *     sub_180042D98 @ 0x180042D98 (sub_180042D98.c)
 *     sub_180068138 @ 0x180068138 (sub_180068138.c)
 *     sub_180080DF0 @ 0x180080DF0 (sub_180080DF0.c)
 *     sub_1800E3668 @ 0x1800E3668 (sub_1800E3668.c)
 *     sub_1800E3F94 @ 0x1800E3F94 (sub_1800E3F94.c)
 *     sub_180138444 @ 0x180138444 (sub_180138444.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     sub_18003E9C4 @ 0x18003E9C4 (sub_18003E9C4.c)
 */

void __fastcall sub_180068168(void **a1, void *a2)
{
  void *v2; // rsi
  ULONG LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    sub_18003E9C4(v2);
    RtlSetLastWin32Error(LastError);
  }
  *a1 = a2;
}
