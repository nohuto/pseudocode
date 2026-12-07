/*
 * XREFs of PciConfigInternal
 * Callers:
 *     IsPciBusAsyncWorker
 *     IsPciDeviceWorker
 * Callees:
 *     PciConfigSpaceHandlerWorker
 */

__int64 __fastcall PciConfigInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  _QWORD *Pool2; // rax
  __int64 v9; // r9
  char v11; // al

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'FpcA');
  v9 = (__int64)Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_DWORD *)Pool2 = 0;
  Pool2[1] = 0LL;
  *((_DWORD *)Pool2 + 4) = 0;
  *((_DWORD *)Pool2 + 5) = 15;
  Pool2[3] = a7;
  Pool2[5] = a5;
  Pool2[6] = a6;
  v11 = gdwfAMLI;
  *(_DWORD *)(v9 + 32) = 0;
  *(_QWORD *)(v9 + 56) = a2;
  dword_1C006F938 = 0;
  pszDest = 0;
  if ( (v11 & 4) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 8));
  }
  *(_DWORD *)(v9 + 80) = -1;
  *(_DWORD *)(v9 + 72) = 1;
  return PciConfigSpaceHandlerWorker(a2, 0LL, 0LL, v9);
}
