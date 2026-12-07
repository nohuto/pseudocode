/*
 * XREFs of PciConfigSpaceHandler
 * Callers:
 *     <none>
 * Callees:
 *     PciConfigSpaceHandlerWorker
 */

__int64 __fastcall PciConfigSpaceHandler(
        int a1,
        volatile signed __int32 *a2,
        int a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  _QWORD *Pool2; // rax
  __int64 v14; // rdx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'FpcA');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_DWORD *)Pool2 = a1;
  Pool2[1] = a2;
  dword_1C006F938 = 0;
  pszDest = 0;
  if ( (gdwfAMLI & 4) != 0 )
  {
    _InterlockedIncrement(a2 + 2);
  }
  Pool2[3] = a5;
  *((_DWORD *)Pool2 + 8) = a6;
  Pool2[5] = a7;
  Pool2[6] = a8;
  *((_DWORD *)Pool2 + 4) = a3;
  *((_DWORD *)Pool2 + 5) = a4;
  v14 = *(_QWORD *)(*(_QWORD *)a2 + 104LL);
  Pool2[7] = v14;
  if ( v14 )
  {
    dword_1C006F938 = 0;
    pszDest = 0;
    if ( (gdwfAMLI & 4) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
    }
  }
  *((_DWORD *)Pool2 + 20) = -1;
  return PciConfigSpaceHandlerWorker(Pool2[7], 0LL, 0LL, (__int64)Pool2);
}
