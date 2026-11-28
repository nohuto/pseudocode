/*
 * XREFs of sub_180151610 @ 0x180151610
 * Callers:
 *     GetSharedLocalFolder @ 0x180151E00 (GetSharedLocalFolder.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180153E54 @ 0x180153E54 (sub_180153E54.c)
 */

__int64 __fastcall sub_180151610(_QWORD **a1)
{
  int v1; // ebx
  int v2; // edx
  __int64 result; // rax
  _DWORD *v4; // r8
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**a1 )
  {
    v1 = -2147024890;
    v2 = 298;
LABEL_3:
    sub_180013598((int)retaddr, v2, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v1);
    return (unsigned int)v1;
  }
  v4 = (_DWORD *)*a1[1];
  if ( !v4 )
  {
    v1 = -2147024809;
    v2 = 299;
    goto LABEL_3;
  }
  if ( *v4 && !*a1[2] )
  {
    v1 = -2147024809;
    v2 = 302;
    goto LABEL_3;
  }
  if ( *a1[2] && !*v4 )
  {
    v1 = -2147024809;
    v2 = 305;
    goto LABEL_3;
  }
  v1 = sub_180153E54(**a1);
  result = 2147942522LL;
  if ( v1 != -2147024774 )
  {
    if ( v1 < 0 )
    {
      v2 = 311;
      goto LABEL_3;
    }
    return 0LL;
  }
  return result;
}
