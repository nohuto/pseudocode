/*
 * XREFs of PspSetMinimalProcessName
 * Callers:
 *     PsCreateMinimalProcess
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     PspSetProcessShortName
 */

__int64 __fastcall PspSetMinimalProcessName(__int64 a1, const void **a2)
{
  _QWORD *Pool2; // rax
  _QWORD *v5; // rdi
  void *v6; // rcx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned __int16 *)a2 + 16LL, 'nIsP');
  v5 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  Pool2[1] = Pool2 + 2;
  *(_WORD *)Pool2 = *(_WORD *)a2;
  *((_WORD *)Pool2 + 1) = *(_WORD *)a2;
  memmove(Pool2 + 2, a2[1], *(unsigned __int16 *)a2);
  v6 = *(void **)(a1 + 1472);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  *(_QWORD *)(a1 + 1472) = v5;
  PspSetProcessShortName(a1, (unsigned __int16 *)a2);
  return 0LL;
}
