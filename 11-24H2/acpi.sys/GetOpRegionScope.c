/*
 * XREFs of GetOpRegionScope
 * Callers:
 *     PciConfigSpaceHandlerWorker
 * Callees:
 *     AMLIGetParent
 *     AMLIReferenceHandleEx
 *     GetOpRegionScopeWorker
 */

__int64 __fastcall GetOpRegionScope(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *Pool2; // rax
  __int64 v8; // rbx
  __int64 v10; // rcx
  __int64 v11; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'FpcA');
  v8 = (__int64)Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *Pool2 = a1;
  AMLIReferenceHandleEx(a1);
  v11 = AMLIGetParent(v10);
  *(_DWORD *)(v8 + 24) = -1;
  *(_QWORD *)(v8 + 8) = v11;
  *(_QWORD *)(v8 + 40) = a3;
  *(_QWORD *)(v8 + 32) = PciConfigSpaceHandlerWorker;
  *(_QWORD *)(v8 + 48) = a4;
  return GetOpRegionScopeWorker(a1, 0, 0LL, v8);
}
