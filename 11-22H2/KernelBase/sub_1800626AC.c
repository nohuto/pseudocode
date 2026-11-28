/*
 * XREFs of sub_1800626AC @ 0x1800626AC
 * Callers:
 *     sub_180002590 @ 0x180002590 (sub_180002590.c)
 *     sub_180061CEC @ 0x180061CEC (sub_180061CEC.c)
 *     sub_180069F38 @ 0x180069F38 (sub_180069F38.c)
 *     sub_1800E8528 @ 0x1800E8528 (sub_1800E8528.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 */

void __fastcall sub_1800626AC(void **a1, void *a2)
{
  void *v2; // rsi
  ULONG LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    LocalFree(v2);
    RtlSetLastWin32Error(LastError);
  }
  *a1 = a2;
}
