/*
 * XREFs of sub_180155D6C @ 0x180155D6C
 * Callers:
 *     sub_180019D10 @ 0x180019D10 (sub_180019D10.c)
 * Callees:
 *     sub_1800199A0 @ 0x1800199A0 (sub_1800199A0.c)
 */

void __fastcall sub_180155D6C(void **a1, void **a2)
{
  void *v2; // rbx
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  *a1 = 0LL;
  if ( a1 != a2 )
  {
    sub_1800199A0(a1, *a2);
    *a2 = 0LL;
  }
  if ( a2 == (void **)&v4 )
  {
    if ( v2 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
  }
  else
  {
    sub_1800199A0(a2, v2);
  }
}
