/*
 * XREFs of DifCreateAPIThunkContext
 * Callers:
 *     DifRegisterPlugin
 * Callees:
 *     ExAllocatePool2
 */

_QWORD *__fastcall DifCreateAPIThunkContext(__int64 a1, int a2, int a3)
{
  _QWORD *result; // rax
  __int64 v7; // rcx

  result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'pAfD');
  if ( result )
  {
    if ( a2 )
    {
      v7 = *(_QWORD *)(a1 + 16);
    }
    else
    {
      v7 = *(_QWORD *)(a1 + 24);
    }
    result[1] = v7;
    *((_BYTE *)result + 4) = a2 != 0;
    *(_DWORD *)result = a3;
  }
  return result;
}
