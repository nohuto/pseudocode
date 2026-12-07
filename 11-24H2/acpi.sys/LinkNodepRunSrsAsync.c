/*
 * XREFs of LinkNodepRunSrsAsync
 * Callers:
 *     LinkNodepRestoreIrqRoutingWorker
 *     LinkNodepRunSrs
 * Callees:
 *     LinkNodepRunSrsWorker
 */

__int64 __fastcall LinkNodepRunSrsAsync(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  _DWORD *Pool2; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'ApcA');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2[8] = 0;
  Pool2[9] = -1;
  *(_QWORD *)Pool2 = a1;
  Pool2[2] = a2;
  *((_QWORD *)Pool2 + 10) = a3;
  *((_QWORD *)Pool2 + 11) = a4;
  return LinkNodepRunSrsWorker(a1, 0, 0LL, (__int64 **)Pool2);
}
