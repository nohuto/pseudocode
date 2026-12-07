/*
 * XREFs of CmGetVisibleSubkeyCount
 * Callers:
 *     CmDeleteKey
 *     CmpQueryKeyDataFromCache
 *     CmpQueryKeyDataFromNode
 * Callees:
 *     CmEqualTrans
 *     CmListGetNextElement
 */

__int64 __fastcall CmGetVisibleSubkeyCount(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  _QWORD **v6; // rbp
  int v7; // eax
  char *NextElement; // rax
  char *v9; // rdi
  _QWORD *v10; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(_DWORD *)(a2 + 20) + *(_DWORD *)(a2 + 24);
  v10 = 0LL;
  if ( a1 && a3 )
  {
    v6 = (_QWORD **)(a1 + 208);
    while ( 1 )
    {
      NextElement = CmListGetNextElement(v6, &v10, 32);
      v9 = NextElement;
      if ( !NextElement )
      {
        break;
      }
      if ( CmEqualTrans(*((_QWORD *)NextElement + 7), a3) )
      {
        v7 = *((_DWORD *)v9 + 17);
        if ( v7 == 1 )
        {
          ++v4;
        }
        else if ( v7 == 3 )
        {
          --v4;
        }
      }
    }
  }
  return v4;
}
