/*
 * XREFs of TlsSetValue @ 0x180058150
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall TlsSetValue(DWORD dwTlsIndex, LPVOID lpTlsValue)
{
  struct _TEB *v2; // rsi
  __int64 v5; // rbx
  PVOID *TlsExpansionSlots; // rcx
  PVOID *Heap; // rax

  v2 = NtCurrentTeb();
  if ( dwTlsIndex < 0x40 )
  {
    v2->TlsSlots[dwTlsIndex] = lpTlsValue;
    return 1;
  }
  v5 = dwTlsIndex - 64;
  if ( (unsigned int)v5 >= 0x400 )
  {
    sub_18002BF60(-1073741811);
    return 0;
  }
  else
  {
    TlsExpansionSlots = v2->TlsExpansionSlots;
    if ( TlsExpansionSlots )
    {
LABEL_6:
      TlsExpansionSlots[v5] = lpTlsValue;
      return 1;
    }
    Heap = (PVOID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, Flags | 8, 0x2000uLL);
    TlsExpansionSlots = Heap;
    if ( Heap )
    {
      v2->TlsExpansionSlots = Heap;
      goto LABEL_6;
    }
    sub_18002BF60(-1073741801);
    return 0;
  }
}
