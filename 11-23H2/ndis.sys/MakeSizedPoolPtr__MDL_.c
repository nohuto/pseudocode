/*
 * XREFs of ??$MakeSizedPoolPtr@U_MDL@@@@YA?AV?$unique_ptr@U_MDL@@U?$KFreePool@U_MDL@@@@@wistd@@K_K@Z
 * Callers:
 *     ?ndisAllocateNumaStripedPages@@YAPEAXXZ
 * Callees:
 *     <none>
 */

_QWORD *__fastcall MakeSizedPoolPtr<_MDL>(_QWORD *a1, __int64 a2, SIZE_T a3)
{
  _OWORD *Pool2; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, a3, 'mMDN');
  if ( Pool2 )
  {
    *a1 = Pool2;
    *Pool2 = 0LL;
    Pool2[1] = 0LL;
    Pool2[2] = 0LL;
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
