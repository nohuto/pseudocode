/*
 * XREFs of ??$MakePoolPtr@UNDIS_IF_UPDATE_CONTEXT@@@@YA?AV?$unique_ptr@UNDIS_IF_UPDATE_CONTEXT@@U?$KFreePool@UNDIS_IF_UPDATE_CONTEXT@@@@@wistd@@K@Z
 * Callers:
 *     NdisIfUpdateInterface
 * Callees:
 *     <none>
 */

_QWORD *__fastcall MakePoolPtr<NDIS_IF_UPDATE_CONTEXT>(_QWORD *a1)
{
  _OWORD *Pool2; // rax
  _OWORD *v3; // rdx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'fiDN');
  v3 = 0LL;
  if ( Pool2 )
  {
    *Pool2 = 0LL;
    v3 = Pool2;
    Pool2[1] = 0LL;
    *((_QWORD *)Pool2 + 4) = 0LL;
  }
  *a1 = v3;
  return a1;
}
