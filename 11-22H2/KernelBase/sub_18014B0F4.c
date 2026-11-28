/*
 * XREFs of sub_18014B0F4 @ 0x18014B0F4
 * Callers:
 *     sub_180011694 @ 0x180011694 (sub_180011694.c)
 *     sub_18014AB10 @ 0x18014AB10 (sub_18014AB10.c)
 * Callees:
 *     <none>
 */

char *sub_18014B0F4()
{
  char *result; // rax

  result = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x110uLL);
  if ( result )
  {
    *(_DWORD *)result = 2;
    *((_QWORD *)result + 28) = sub_18014B1B0;
    *((_QWORD *)result + 29) = sub_18014AE20;
    *((_QWORD *)result + 30) = sub_18014AF20;
    *((_QWORD *)result + 31) = sub_18014AFD0;
    *((_QWORD *)result + 1) = 0LL;
    *((_QWORD *)result + 24) = 0LL;
    *((_DWORD *)result + 54) = 256;
    *(_OWORD *)(result + 200) = xmmword_18034DE60;
    *((_QWORD *)result + 32) = sub_18014B2F0;
    *((_WORD *)result + 8) = 0;
  }
  return result;
}
