/*
 * XREFs of ??0?$CComTaskThread@VCCscComTaskContext@@@@AEAA@PEAVCCscComTaskContext@@@Z @ 0x180298038
 * Callers:
 *     ?CreateInstance@?$CComTaskThread@VCCscComTaskContext@@@@SAJPEAVCCscComTaskContext@@PEAPEAV1@@Z @ 0x180298B90 (-CreateInstance@-$CComTaskThread@VCCscComTaskContext@@@@SAJPEAVCCscComTaskContext@@PEAPEAV1@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CComTaskThread<CCscComTaskContext>::CComTaskThread<CCscComTaskContext>(__int64 a1, __int64 a2)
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
