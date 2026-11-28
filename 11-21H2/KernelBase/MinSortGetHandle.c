/*
 * XREFs of MinSortGetHandle @ 0x180110D14
 * Callers:
 *     MakeSortHashNode @ 0x18008E354 (MakeSortHashNode.c)
 *     InitializeOrdinalSort @ 0x180110730 (InitializeOrdinalSort.c)
 * Callees:
 *     <none>
 */

char *MinSortGetHandle()
{
  char *result; // rax

  result = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x110uLL);
  if ( result )
  {
    *(_DWORD *)result = 2;
    *((_QWORD *)result + 28) = MinSortGetSortKey;
    *((_QWORD *)result + 29) = MinSortChangeCase;
    *((_QWORD *)result + 30) = MinSortCompareString;
    *((_QWORD *)result + 31) = MinSortFindString;
    *((_QWORD *)result + 1) = 0LL;
    *((_QWORD *)result + 24) = 0LL;
    *((_DWORD *)result + 54) = 256;
    *(GUID *)(result + 200) = GUID_DEFAULT;
    *((_QWORD *)result + 32) = MinSortIsDefinedString;
    *((_WORD *)result + 8) = 0;
  }
  return result;
}
