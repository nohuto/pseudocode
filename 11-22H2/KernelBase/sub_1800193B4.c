/*
 * XREFs of sub_1800193B4 @ 0x1800193B4
 * Callers:
 *     ReadStateContainerValue @ 0x180018C90 (ReadStateContainerValue.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180019458 @ 0x180019458 (sub_180019458.c)
 */

__int64 __fastcall sub_1800193B4(_QWORD **a1)
{
  __int64 v1; // r10
  _DWORD *v2; // r8
  int v3; // ebx
  __int64 result; // rax
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  if ( !**a1 )
  {
    v3 = -2147024890;
    v5 = 1410;
    goto LABEL_15;
  }
  v1 = *a1[1];
  if ( !v1 )
  {
    v3 = -2147024809;
    v5 = 1411;
    goto LABEL_15;
  }
  v2 = (_DWORD *)*a1[2];
  if ( !v2 )
  {
    v3 = -2147024809;
    v5 = 1412;
    goto LABEL_15;
  }
  if ( *v2 && !*a1[3] )
  {
    v3 = -2147024809;
    v5 = 1413;
    goto LABEL_15;
  }
  if ( *a1[3] && !*v2 )
  {
    v3 = -2147024809;
    v5 = 1414;
    goto LABEL_15;
  }
  v3 = sub_180019458(**a1, *a1[4], v1);
  result = 2147942522LL;
  if ( v3 != -2147024774 )
  {
    result = 2147946712LL;
    if ( v3 != -2147020584 )
    {
      if ( v3 >= 0 )
        return 0LL;
      v5 = 1424;
LABEL_15:
      sub_180013598((int)retaddr, v5, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v3);
      return (unsigned int)v3;
    }
  }
  return result;
}
