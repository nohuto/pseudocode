/*
 * XREFs of CmpSearchForTrans
 * Callers:
 *     CmpTransSearchAddTrans
 * Callees:
 *     CmListGetNextElement
 *     CmpTransUowIsEqual
 */

char *__fastcall CmpSearchForTrans(__int64 a1, __int64 a2, const void *a3)
{
  _QWORD **v3; // rbp
  char *NextElement; // rax
  char *v7; // rdi
  _QWORD *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  v3 = (_QWORD **)(a1 + 16);
  while ( 1 )
  {
    NextElement = CmListGetNextElement(v3, &v9, 0);
    v7 = NextElement;
    if ( !NextElement )
    {
      break;
    }
    if ( a2 && a2 == *((_QWORD *)NextElement + 7) || a3 && CmpTransUowIsEqual(a3, NextElement + 88) )
    {
      return v7;
    }
  }
  return 0LL;
}
