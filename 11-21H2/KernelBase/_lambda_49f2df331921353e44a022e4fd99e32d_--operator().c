/*
 * XREFs of _lambda_49f2df331921353e44a022e4fd99e32d_::operator() @ 0x180117A48
 * Callers:
 *     GetRoamingLastObservedChangeTime @ 0x180118EC0 (GetRoamingLastObservedChangeTime.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_cfb5f7a693a7fa87e1adb136e0ae2be4_::operator() @ 0x18011C770 (_lambda_cfb5f7a693a7fa87e1adb136e0ae2be4_--operator().c)
 */

__int64 __fastcall lambda_49f2df331921353e44a022e4fd99e32d_::operator()(__int64 **a1)
{
  __int64 v1; // rdx
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 *v5; // rax
  int v6; // eax
  const char *v7; // [rsp+28h] [rbp-30h]
  _QWORD v8[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char v10; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v11; // [rsp+68h] [rbp+10h] BYREF
  __int64 v12; // [rsp+70h] [rbp+18h]

  v1 = **a1;
  if ( !v1 )
  {
    v2 = -2147024890;
    v3 = 1150LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v2);
    return v2;
  }
  v5 = a1[1];
  if ( !*v5 )
  {
    v2 = -2147024809;
    v3 = 1151LL;
    goto LABEL_3;
  }
  v11 = (_QWORD *)*v5;
  v10 = 0;
  v8[0] = v1;
  v8[1] = &v10;
  v8[2] = &v11;
  v6 = lambda_cfb5f7a693a7fa87e1adb136e0ae2be4_::operator()(v8);
  v2 = v6;
  if ( v10 )
  {
    v12 = 0x100000000LL;
    *v11 = 0x100000000LL;
  }
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4B1,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v6);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x482,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v2,
      (unsigned __int64)"GetRoamingLastObservedChangeTime",
      v7);
    return v2;
  }
  return 0LL;
}
