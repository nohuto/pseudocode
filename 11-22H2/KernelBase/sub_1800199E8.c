/*
 * XREFs of sub_1800199E8 @ 0x1800199E8
 * Callers:
 *     ReadStateAtomValue @ 0x180019200 (ReadStateAtomValue.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_1800192C8 @ 0x1800192C8 (sub_1800192C8.c)
 */

__int64 __fastcall sub_1800199E8(__int64 a1)
{
  _RTL_SRWLOCK *v2; // r10
  __int64 v3; // r8
  _DWORD *v4; // rcx
  void *v5; // r9
  __int64 result; // rax
  unsigned int v7; // edi
  unsigned int v8; // ebx
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v2 = **(_RTL_SRWLOCK ***)a1;
  if ( !v2 )
  {
    v8 = -2147024890;
    v9 = 1709;
LABEL_15:
    sub_180013598((int)retaddr, v9, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v8);
    return v8;
  }
  v3 = **(_QWORD **)(a1 + 8);
  if ( !v3 )
  {
    v8 = -2147024809;
    v9 = 1710;
    goto LABEL_15;
  }
  v4 = **(_DWORD ***)(a1 + 16);
  if ( !v4 )
  {
    v8 = -2147024809;
    v9 = 1711;
    goto LABEL_15;
  }
  if ( *v4 && !**(_QWORD **)(a1 + 24) )
  {
    v8 = -2147024809;
    v9 = 1712;
    goto LABEL_15;
  }
  v5 = **(void ***)(a1 + 24);
  if ( v5 && !*v4 )
  {
    v8 = -2147024809;
    v9 = 1713;
    goto LABEL_15;
  }
  result = sub_1800192C8(v2, **(_QWORD **)(a1 + 32), v3, v5, v4);
  v7 = result;
  if ( (_DWORD)result != -2147024774 && (_DWORD)result != -2147024894 )
  {
    if ( (int)result < 0 )
    {
      sub_180015A00(
        (int)retaddr,
        1722,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        result,
        "ReadSettingFromAtom %ws",
        **(_QWORD **)(a1 + 32));
      return v7;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
