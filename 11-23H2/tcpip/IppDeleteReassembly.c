/*
 * XREFs of IppDeleteReassembly @ 0x1C019C7E8
 * Callers:
 *     IppReassemblyInterfaceCleanup @ 0x1C0089780 (IppReassemblyInterfaceCleanup.c)
 *     IppDeleteFromReassemblySet @ 0x1C019C7B8 (IppDeleteFromReassemblySet.c)
 *     IppReassemblyNetBufferListsComplete @ 0x1C019CFA0 (IppReassemblyNetBufferListsComplete.c)
 *     IppReassemblyTimeout @ 0x1C019D004 (IppReassemblyTimeout.c)
 * Callees:
 *     IPsecDestroyReassemblyContext @ 0x1C01A322C (IPsecDestroyReassemblyContext.c)
 */

void __fastcall IppDeleteReassembly(_QWORD *P)
{
  __int64 v2; // rcx
  _QWORD *v3; // rdi
  void *v4; // rcx
  _QWORD *v5; // rdi
  void *v6; // rcx
  void *v7; // rcx

  v2 = P[26];
  if ( v2 )
  {
    WfpFreeReassemblyContext(v2);
    P[26] = 0LL;
  }
  IPsecDestroyReassemblyContext(P + 24);
  v3 = (_QWORD *)P[12];
  while ( v3 )
  {
    v4 = v3;
    v3 = (_QWORD *)*v3;
    ExFreePoolWithTag(v4, 0);
  }
  v5 = (_QWORD *)P[14];
  while ( v5 )
  {
    v6 = v5;
    v5 = (_QWORD *)*v5;
    ExFreePoolWithTag(v6, 0);
  }
  v7 = (void *)P[16];
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  ExFreePoolWithTag(P, 0);
}
