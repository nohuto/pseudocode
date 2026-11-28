/*
 * XREFs of sub_180151404 @ 0x180151404
 * Callers:
 *     GetRoamingLastObservedChangeTime @ 0x180151D50 (GetRoamingLastObservedChangeTime.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1801539CC @ 0x1801539CC (sub_1801539CC.c)
 */

__int64 __fastcall sub_180151404(__int64 **a1)
{
  __int64 v1; // rdx
  unsigned int v2; // ebx
  int v3; // edx
  __int64 *v5; // rax
  int v6; // eax
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  char v9; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v10; // [rsp+58h] [rbp+10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h]

  v1 = **a1;
  if ( !v1 )
  {
    v2 = -2147024890;
    v3 = 1134;
LABEL_3:
    sub_180013598((int)retaddr, v3, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v2);
    return v2;
  }
  v5 = a1[1];
  if ( !*v5 )
  {
    v2 = -2147024809;
    v3 = 1135;
    goto LABEL_3;
  }
  v10 = (_QWORD *)*v5;
  v9 = 0;
  v7[0] = v1;
  v7[1] = &v9;
  v7[2] = &v10;
  v6 = sub_1801539CC(v7);
  v2 = v6;
  if ( v9 )
  {
    v11 = 0x100000000LL;
    *v10 = 0x100000000LL;
  }
  if ( v6 < 0 )
  {
    sub_180013598((int)retaddr, 1190, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp", v6);
    v3 = 1136;
    goto LABEL_3;
  }
  return 0LL;
}
