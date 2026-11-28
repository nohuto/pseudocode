/*
 * XREFs of ??0?$CWinHttpConnectionT@VCEmptyType@@@@IEAA@XZ @ 0x180210D58
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x18021309C (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
_DWORD *__fastcall CWinHttpConnectionT<CEmptyType>::CWinHttpConnectionT<CEmptyType>(_DWORD *a1)
{
  void *v2; // rdi
  HANDLE ProcessHeap; // rax

  memset_0(a1, 0, 0xE8uLL);
  *a1 = 1;
  *((_QWORD *)a1 + 2) = 0LL;
  *((_QWORD *)a1 + 3) = 0LL;
  *((_QWORD *)a1 + 5) = 0LL;
  *((_QWORD *)a1 + 6) = 0LL;
  *((_QWORD *)a1 + 7) = 0LL;
  *((_QWORD *)a1 + 8) = 0LL;
  *((_QWORD *)a1 + 12) = 0LL;
  *((_QWORD *)a1 + 13) = 0LL;
  *((_QWORD *)a1 + 14) = 0LL;
  *((_QWORD *)a1 + 15) = 0LL;
  *((_QWORD *)a1 + 16) = 0LL;
  *((_QWORD *)a1 + 17) = 0LL;
  v2 = (void *)*((_QWORD *)a1 + 17);
  if ( v2 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v2);
    *((_QWORD *)a1 + 17) = 0LL;
  }
  *((_QWORD *)a1 + 18) = 0LL;
  *(_OWORD *)(a1 + 38) = 0LL;
  *(_OWORD *)(a1 + 42) = 0LL;
  *(_OWORD *)(a1 + 46) = 0LL;
  *((_QWORD *)a1 + 25) = 0LL;
  *((_QWORD *)a1 + 20) = 0LL;
  *((_QWORD *)a1 + 21) = 0LL;
  *((_QWORD *)a1 + 22) = 0LL;
  *((_QWORD *)a1 + 23) = 0LL;
  *((_QWORD *)a1 + 24) = 0LL;
  *((_QWORD *)a1 + 25) = 0LL;
  *((_QWORD *)a1 + 27) = 0LL;
  return a1;
}
