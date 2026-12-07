/*
 * XREFs of GetOpRegionScope
 * Callers:
 *     PciConfigSpaceHandlerWorker
 * Callees:
 *     AMLIGetParent
 *     GetOpRegionScopeWorker
 */

__int64 __fastcall GetOpRegionScope(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *Pool2; // rax
  __int64 v8; // rdi
  __int64 v10; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'FpcA');
  v8 = (__int64)Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *Pool2 = a1;
  dword_1C006F938 = 0;
  pszDest = 0;
  if ( (gdwfAMLI & 4) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
  }
  v10 = AMLIGetParent(a1);
  *(_DWORD *)(v8 + 24) = -1;
  *(_QWORD *)(v8 + 8) = v10;
  *(_QWORD *)(v8 + 40) = a3;
  *(_QWORD *)(v8 + 32) = &PciConfigSpaceHandlerWorker;
  *(_QWORD *)(v8 + 48) = a4;
  return GetOpRegionScopeWorker(a1, 0, 0LL, v8);
}
