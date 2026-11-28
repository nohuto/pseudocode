/*
 * XREFs of sub_1801516C8 @ 0x1801516C8
 * Callers:
 *     GetStateSettingsFolder @ 0x180151F60 (GetStateSettingsFolder.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800A951C @ 0x1800A951C (sub_1800A951C.c)
 */

__int64 __fastcall sub_1801516C8(__int64 **a1)
{
  int v1; // ebx
  int v2; // edx
  __int64 result; // rax
  _DWORD *v4; // r8
  __int64 v5; // rdx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**a1 )
  {
    v1 = -2147024890;
    v2 = 673;
LABEL_3:
    sub_180013598((int)retaddr, v2, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v1);
    return (unsigned int)v1;
  }
  v4 = (_DWORD *)*a1[1];
  if ( !v4 )
  {
    v1 = -2147024809;
    v2 = 674;
    goto LABEL_3;
  }
  if ( *v4 && !*a1[2] )
  {
    v1 = -2147024809;
    v2 = 677;
    goto LABEL_3;
  }
  v5 = *a1[2];
  if ( v5 && !*v4 )
  {
    v1 = -2147024809;
    v2 = 680;
    goto LABEL_3;
  }
  v1 = sub_1800A951C(**a1, v5, (__int64)v4);
  result = 2147942522LL;
  if ( v1 != -2147024774 )
  {
    if ( v1 < 0 )
    {
      v2 = 686;
      goto LABEL_3;
    }
    return 0LL;
  }
  return result;
}
