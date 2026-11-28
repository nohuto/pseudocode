/*
 * XREFs of sub_180024FB8 @ 0x180024FB8
 * Callers:
 *     sub_180002590 @ 0x180002590 (sub_180002590.c)
 *     sub_180002DE0 @ 0x180002DE0 (sub_180002DE0.c)
 *     sub_180002F2C @ 0x180002F2C (sub_180002F2C.c)
 *     sub_1800030A4 @ 0x1800030A4 (sub_1800030A4.c)
 *     sub_180003454 @ 0x180003454 (sub_180003454.c)
 *     sub_1800267B0 @ 0x1800267B0 (sub_1800267B0.c)
 *     sub_180069DA0 @ 0x180069DA0 (sub_180069DA0.c)
 *     sub_1800B7124 @ 0x1800B7124 (sub_1800B7124.c)
 *     sub_1800B78D0 @ 0x1800B78D0 (sub_1800B78D0.c)
 *     sub_180156690 @ 0x180156690 (sub_180156690.c)
 *     sub_180166918 @ 0x180166918 (sub_180166918.c)
 *     sub_180166EB4 @ 0x180166EB4 (sub_180166EB4.c)
 *     sub_1801677F8 @ 0x1801677F8 (sub_1801677F8.c)
 *     sub_18016872C @ 0x18016872C (sub_18016872C.c)
 *     sub_180168A88 @ 0x180168A88 (sub_180168A88.c)
 *     sub_18016AEB0 @ 0x18016AEB0 (sub_18016AEB0.c)
 *     sub_18016AF3C @ 0x18016AF3C (sub_18016AF3C.c)
 *     sub_18016AFD0 @ 0x18016AFD0 (sub_18016AFD0.c)
 *     sub_18016B064 @ 0x18016B064 (sub_18016B064.c)
 *     sub_18016B0E4 @ 0x18016B0E4 (sub_18016B0E4.c)
 *     sub_18016B178 @ 0x18016B178 (sub_18016B178.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 */

void __fastcall sub_180024FB8(void **a1, void *a2)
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
