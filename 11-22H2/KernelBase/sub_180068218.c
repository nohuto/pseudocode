/*
 * XREFs of sub_180068218 @ 0x180068218
 * Callers:
 *     sub_1800681E8 @ 0x1800681E8 (sub_1800681E8.c)
 *     sub_1800E5A8C @ 0x1800E5A8C (sub_1800E5A8C.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     sub_1800E7764 @ 0x1800E7764 (sub_1800E7764.c)
 */

void __fastcall sub_180068218(void **a1, void *a2)
{
  void *v2; // rsi
  ULONG LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    sub_1800E7764(v2);
    RtlSetLastWin32Error(LastError);
  }
  *a1 = a2;
}
