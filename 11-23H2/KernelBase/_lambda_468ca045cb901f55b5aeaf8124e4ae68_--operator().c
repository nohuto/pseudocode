/*
 * XREFs of _lambda_468ca045cb901f55b5aeaf8124e4ae68_::operator() @ 0x180149D4C
 * Callers:
 *     GetRoamingLastObservedChangeTime @ 0x18014A690 (GetRoamingLastObservedChangeTime.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_46d0d607cdb4a20df53f11ebcaf185ae_::operator() @ 0x18014C30C (_lambda_46d0d607cdb4a20df53f11ebcaf185ae_--operator().c)
 */

__int64 __fastcall lambda_468ca045cb901f55b5aeaf8124e4ae68_::operator()(__int64 **a1)
{
  __int64 v1; // rdx
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 *v5; // rax
  int v6; // eax
  int v7[2]; // [rsp+20h] [rbp-28h] BYREF
  char *v8; // [rsp+28h] [rbp-20h]
  _QWORD **v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v11; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v12; // [rsp+58h] [rbp+10h] BYREF
  __int64 v13; // [rsp+60h] [rbp+18h]

  v1 = **a1;
  if ( !v1 )
  {
    v2 = -2147024890;
    v3 = 1134LL;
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
    v3 = 1135LL;
    goto LABEL_3;
  }
  v12 = (_QWORD *)*v5;
  v11 = 0;
  *(_QWORD *)v7 = v1;
  v8 = &v11;
  v9 = &v12;
  v6 = lambda_46d0d607cdb4a20df53f11ebcaf185ae_::operator()(v7);
  v2 = v6;
  if ( v11 )
  {
    v13 = 0x100000000LL;
    *v12 = 0x100000000LL;
  }
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A6,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v6);
    v3 = 1136LL;
    goto LABEL_3;
  }
  return 0LL;
}
