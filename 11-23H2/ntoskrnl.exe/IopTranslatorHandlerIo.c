/*
 * XREFs of IopTranslatorHandlerIo
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall IopTranslatorHandlerIo(__int64 a1, _OWORD *a2, __int64 a3, _DWORD *a4, _QWORD *a5)
{
  _OWORD *Pool2; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'ddpP');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *a4 = 1;
  *Pool2 = *a2;
  Pool2[1] = a2[1];
  *a5 = Pool2;
  return 0LL;
}
