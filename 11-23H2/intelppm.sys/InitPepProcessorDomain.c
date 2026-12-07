/*
 * XREFs of InitPepProcessorDomain
 * Callers:
 *     InitPepPerfStates
 * Callees:
 *     <none>
 */

__int64 __fastcall InitPepProcessorDomain(__int64 a1, int a2, int a3)
{
  char *Pool2; // rax
  unsigned int v7; // r9d

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, (ULONG)1919119952);
  v7 = 0;
  if ( Pool2 )
  {
    *(_QWORD *)(Pool2 + 4) = 5LL;
    *(_DWORD *)Pool2 = 1;
    *((_DWORD *)Pool2 + 4) = 1;
    *((_DWORD *)Pool2 + 3) = a2;
    *((_DWORD *)Pool2 + 5) = a3;
    *(_QWORD *)(a1 + 1208) = Pool2;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v7;
}
