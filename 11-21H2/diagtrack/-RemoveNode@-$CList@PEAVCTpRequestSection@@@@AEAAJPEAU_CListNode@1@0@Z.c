/*
 * XREFs of ?RemoveNode@?$CList@PEAVCTpRequestSection@@@@AEAAJPEAU_CListNode@1@0@Z @ 0x18015C37C
 * Callers:
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x18010B484 (--1CTpRequestMessage@@UEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CList<CTpRequestSection *>::RemoveNode(__int64 a1, _QWORD *a2)
{
  if ( a2 == *(_QWORD **)a1 )
    *(_QWORD *)a1 = a2[1];
  if ( a2 == *(_QWORD **)(a1 + 8) )
    *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 40) = -1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  operator delete(a2, 0x10uLL);
  --*(_DWORD *)(a1 + 16);
  return 0LL;
}
