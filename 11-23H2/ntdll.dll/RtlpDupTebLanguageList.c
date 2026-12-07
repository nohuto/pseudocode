/*
 * XREFs of RtlpDupTebLanguageList
 * Callers:
 *     RtlSetThreadPreferredUILanguages2
 * Callees:
 *     RtlAllocateHeap
 *     RtlpFreeTebLanguageList
 *     RtlpMuiRegDupLanguageConfigList
 *     RtlpMuiRegDupLanguageList
 */

void **__fastcall RtlpDupTebLanguageList(__int64 *a1)
{
  void **Heap; // rbx
  _QWORD *v3; // rax
  __int64 v4; // rcx
  _QWORD *v6; // rax

  if ( !a1 )
  {
    return 0LL;
  }
  Heap = (void **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x10uLL);
  if ( !Heap )
  {
    return 0LL;
  }
  if ( *a1 && (v3 = RtlpMuiRegDupLanguageList(*a1), (*Heap = v3) == 0LL)
    || (v4 = a1[1]) != 0 && (v6 = RtlpMuiRegDupLanguageConfigList(v4), (Heap[1] = v6) == 0LL) )
  {
    RtlpFreeTebLanguageList(Heap);
    return 0LL;
  }
  return Heap;
}
