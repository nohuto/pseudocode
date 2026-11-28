/*
 * XREFs of sub_180019B54 @ 0x180019B54
 * Callers:
 *     CreateStateSubcontainer @ 0x180019A90 (CreateStateSubcontainer.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180019BF0 @ 0x180019BF0 (sub_180019BF0.c)
 */

__int64 __fastcall sub_180019B54(__int64 **a1)
{
  __int64 v2; // rcx
  _WORD *v3; // rdx
  __int64 v4; // r8
  int v5; // edi
  __int64 result; // rax
  unsigned int v7; // ebx
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = **a1;
  if ( !v2 )
  {
    v7 = -2147024890;
    v8 = 1256;
LABEL_11:
    sub_180013598((int)retaddr, v8, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v7);
    return v7;
  }
  v3 = (_WORD *)*a1[1];
  if ( !v3 )
  {
    v7 = -2147024809;
    v8 = 1257;
    goto LABEL_11;
  }
  if ( !*v3 )
  {
    v7 = -2147024735;
    v8 = 1258;
    goto LABEL_11;
  }
  v4 = *(unsigned int *)a1[2];
  if ( (unsigned int)(v4 - 1) > 1 )
  {
    v7 = -2147024809;
    v8 = 1259;
    goto LABEL_11;
  }
  v10 = 0LL;
  v5 = sub_180019BF0(v2, v3, v4, &v10);
  result = 2147946712LL;
  if ( v5 != -2147020584 )
  {
    if ( v5 >= 0 )
    {
      *a1[3] = v10;
      return 0LL;
    }
LABEL_15:
    sub_180013598((int)retaddr, 1271, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v5);
    return (unsigned int)v5;
  }
  if ( *(_DWORD *)a1[2] != 2 )
    goto LABEL_15;
  return result;
}
