/*
 * XREFs of HeapSummary @ 0x1801812A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

BOOL __stdcall HeapSummary(HANDLE hHeap, DWORD dwFlags, LPHEAP_SUMMARY lpSummary)
{
  int v6; // eax
  _QWORD HeapInformation[13]; // [rsp+30h] [rbp-68h] BYREF

  if ( lpSummary->cb != 40 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  *(_OWORD *)&lpSummary->cb = 0LL;
  *(_OWORD *)&lpSummary->cbCommitted = 0LL;
  lpSummary->cbMaxReserve = 0LL;
  lpSummary->cb = 40;
  memset(HeapInformation, 0, 0x58uLL);
  HeapInformation[0] = -1LL;
  HeapInformation[1] = hHeap;
  LODWORD(HeapInformation[2]) = 5;
  HeapInformation[3] = sub_1800FF4B0;
  HeapInformation[4] = lpSummary;
  v6 = RtlQueryHeapInformation(0LL, (HEAP_INFORMATION_CLASS)2, HeapInformation, 0x58uLL, 0LL);
  if ( v6 < 0 )
  {
    sub_18002BF60(v6);
    return 0;
  }
  return 1;
}
