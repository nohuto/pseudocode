/*
 * XREFs of sub_18013C518 @ 0x18013C518
 * Callers:
 *     sub_18013C4EC @ 0x18013C4EC (sub_18013C4EC.c)
 *     CloseIoRing @ 0x18013CE00 (CloseIoRing.c)
 * Callees:
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     sub_18013BE60 @ 0x18013BE60 (sub_18013BE60.c)
 *     sub_18013C460 @ 0x18013C460 (sub_18013C460.c)
 */

int __fastcall sub_18013C518(HANDLE *a1)
{
  unsigned __int64 v2; // rax

  sub_18013BE60((__int64)a1);
  sub_18013C460(a1 + 8);
  v2 = (unsigned __int64)*a1 - 1;
  if ( v2 <= 0xFFFFFFFFFFFFFFFDuLL )
    LODWORD(v2) = CloseHandle(*a1);
  return v2;
}
