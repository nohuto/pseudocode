/*
 * XREFs of ??0?$CComTaskThread@VCCscUiComTaskContext@@@@AEAA@PEAVCCscUiComTaskContext@@@Z @ 0x1805406DC
 * Callers:
 *     ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@@Z @ 0x1805409B4 (-CreateInstance@-$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CComTaskThread<CCscUiComTaskContext>::CComTaskThread<CCscUiComTaskContext>(__int64 a1, __int64 a2)
{
  *(_DWORD *)a1 = 1;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 56) = a2;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  return a1;
}
