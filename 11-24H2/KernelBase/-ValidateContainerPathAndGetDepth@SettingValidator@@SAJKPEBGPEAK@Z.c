/*
 * XREFs of ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z @ 0x1800A943C
 * Callers:
 *     ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x1800A9314 (-DeleteContainerKey@StateContainer@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     _lambda_2d2d99d07462886260c774614ead2742_::_lambda_2d2d99d07462886260c774614ead2742_ @ 0x18013C73C (_lambda_2d2d99d07462886260c774614ead2742_--_lambda_2d2d99d07462886260c774614ead2742_.c)
 *     _lambda_1d3dd5288b00af0f4e09bff4eb7e439b_::operator() @ 0x180144570 (_lambda_1d3dd5288b00af0f4e09bff4eb7e439b_--operator().c)
 */

__int64 __fastcall SettingValidator::ValidateContainerPathAndGetDepth(
        int a1,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  __int64 v4; // rax
  int v5; // ebx
  unsigned int v6; // r8d
  char *v8; // [rsp+28h] [rbp-40h]
  int v9; // [rsp+30h] [rbp-38h]
  __int64 v10; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v12; // [rsp+70h] [rbp+8h] BYREF
  const unsigned __int16 *v13; // [rsp+78h] [rbp+10h] BYREF
  unsigned int *v14; // [rsp+80h] [rbp+18h] BYREF

  v14 = a3;
  v13 = a2;
  v12 = 0;
  v4 = lambda_2d2d99d07462886260c774614ead2742_::_lambda_2d2d99d07462886260c774614ead2742_(&v10, &v14, &v13, &v12);
  v5 = lambda_1d3dd5288b00af0f4e09bff4eb7e439b_::operator()(v4);
  v6 = a1 + v12;
  if ( v5 < 0 )
  {
    v9 = a1;
    LODWORD(v8) = a1 + v12;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x54,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)(unsigned int)v5,
      (int)"Depth %u %u %ws",
      v8,
      v9,
      v13);
  }
  else
  {
    if ( v6 <= 0x20 )
    {
      *v14 = v6;
      return 0LL;
    }
    v5 = -2147024735;
    LODWORD(v8) = a1 + v12;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x57,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x800700A1LL,
      (int)"Depth %u path %ws",
      v8,
      v13);
  }
  return (unsigned int)v5;
}
