/*
 * XREFs of KeInitializeProcessUserCetLogging
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall KeInitializeProcessUserCetLogging(__int64 a1)
{
  _QWORD *Pool2; // rax
  unsigned int v3; // edx

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0xC0uLL, 'LTEC');
  v3 = 0;
  if ( Pool2 )
  {
    *Pool2 = 0LL;
    Pool2[1] = Pool2 + 11;
    *((_DWORD *)Pool2 + 5) = 5;
    Pool2[4] = Pool2 + 16;
    Pool2[7] = Pool2 + 21;
    *((_DWORD *)Pool2 + 11) = 5;
    *((_DWORD *)Pool2 + 17) = 3;
    *(_QWORD *)(a1 + 1048) = Pool2;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v3;
}
