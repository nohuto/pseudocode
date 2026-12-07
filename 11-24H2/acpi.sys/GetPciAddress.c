/*
 * XREFs of GetPciAddress
 * Callers:
 *     GetPciAddressWorker
 *     PciConfigSpaceHandlerWorker
 * Callees:
 *     AMLIReferenceHandleEx
 *     GetPciAddressWorker
 */

__int64 __fastcall GetPciAddress(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _QWORD *Pool2; // rax
  __int64 v10; // r9
  __int64 v11; // rcx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'FpcA');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *Pool2 = a1;
  AMLIReferenceHandleEx(a1);
  *(_DWORD *)(v10 + 48) = -1;
  *(_QWORD *)(v10 + 16) = a5;
  *(_QWORD *)(v10 + 56) = a2;
  *(_QWORD *)(v10 + 64) = a3;
  *(_QWORD *)(v10 + 8) = a4;
  return GetPciAddressWorker(v11, 0, 0LL, v10);
}
