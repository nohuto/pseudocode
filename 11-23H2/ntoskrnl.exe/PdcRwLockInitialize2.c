/*
 * XREFs of PdcRwLockInitialize2
 * Callers:
 *     Pdcv2ActivationClientRegister
 * Callees:
 *     ExAllocatePool2
 *     KeInitializeMutex
 */

__int64 __fastcall PdcRwLockInitialize2(__int64 a1)
{
  unsigned int v2; // ebx
  _KMUTANT *Pool2; // rdi

  v2 = 0;
  Pool2 = (_KMUTANT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'LcdP');
  if ( Pool2 )
  {
    *(_OWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    KeInitializeMutex(Pool2, 0);
    *(_QWORD *)a1 = Pool2;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v2;
}
