/*
 * XREFs of ?Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x18000EFBC
 * Callers:
 *     _lambda_97061bb48d9640afbc81a945ea1be6e8_::operator() @ 0x18000EF18 (_lambda_97061bb48d9640afbc81a945ea1be6e8_--operator().c)
 * Callees:
 *     _lambda_00da2d6245fac3de08f794a295b2f3b3_::operator() @ 0x18000F054 (_lambda_00da2d6245fac3de08f794a295b2f3b3_--operator().c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 StateContainer::Create(__int64 a1, char *a2, int a3, ...)
{
  int v4; // ebx
  _QWORD v6[4]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  char *v8; // [rsp+88h] [rbp+28h] BYREF
  int v9; // [rsp+90h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+38h] BYREF

  va_start(va, a3);
  v9 = a3;
  v8 = a2;
  v6[0] = a1;
  v6[1] = &v8;
  v6[2] = &v9;
  va_copy((va_list)&v6[3], va);
  v4 = lambda_00da2d6245fac3de08f794a295b2f3b3_::operator()(v6);
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x80,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
    (const char *)(unsigned int)v4,
    (int)"Path %ws %u %u",
    v8,
    v9,
    *(_DWORD *)(a1 + 8));
  return (unsigned int)v4;
}
