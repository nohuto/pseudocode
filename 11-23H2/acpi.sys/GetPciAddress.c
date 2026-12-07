/*
 * XREFs of GetPciAddress
 * Callers:
 *     GetPciAddressWorker
 *     PciConfigSpaceHandlerWorker
 * Callees:
 *     GetPciAddressWorker
 */

__int64 __fastcall GetPciAddress(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _DWORD *Pool2; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'FpcA');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_QWORD *)Pool2 = a1;
  dword_1C006F938 = 0;
  pszDest = 0;
  if ( (gdwfAMLI & 4) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
  }
  Pool2[12] = -1;
  *((_QWORD *)Pool2 + 2) = a5;
  *((_QWORD *)Pool2 + 7) = a2;
  *((_QWORD *)Pool2 + 8) = a3;
  *((_QWORD *)Pool2 + 1) = a4;
  return GetPciAddressWorker(a1, 0, 0LL, (__int64)Pool2);
}
