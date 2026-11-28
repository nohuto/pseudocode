/*
 * XREFs of _lambda_48dca837b4ed63d9abbf6cc066cb0502_::operator() @ 0x18000DA68
 * Callers:
 *     CreateStateContainer @ 0x18000D9F0 (CreateStateContainer.c)
 * Callees:
 *     _lambda_7403c5f8f4deec35af43d4d572d2ee66_::operator() @ 0x18000DB1C (_lambda_7403c5f8f4deec35af43d4d572d2ee66_--operator().c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_48dca837b4ed63d9abbf6cc066cb0502_::operator()(__int64 **a1)
{
  __int64 v2; // r8
  int v3; // edx
  int v4; // ecx
  __int64 *v5; // rax
  unsigned int v6; // edi
  unsigned int v8; // ebx
  int v9; // [rsp+20h] [rbp-50h]
  char *v10; // [rsp+28h] [rbp-48h]
  char *v11; // [rsp+28h] [rbp-48h]
  int v12; // [rsp+38h] [rbp-38h]
  __int64 *v13; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v14[5]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  int v16; // [rsp+90h] [rbp+20h] BYREF
  char *v17; // [rsp+98h] [rbp+28h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v19; // [rsp+A8h] [rbp+38h] BYREF

  v2 = **a1;
  if ( !v2 )
  {
    v8 = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4D4,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL,
      v9);
    return v8;
  }
  v3 = *(_DWORD *)a1[1];
  if ( (unsigned int)(v3 - 1) > 3 )
  {
    LODWORD(v10) = *(_DWORD *)a1[1];
    v8 = -2147024809;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x4D6,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070057LL,
      (int)"IsPersistAttribInRange %u",
      v10);
    return v8;
  }
  v4 = *(_DWORD *)a1[2];
  if ( (unsigned int)(v4 - 1) > 1 )
  {
    v8 = -2147024809;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x4D8,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070057LL,
      (int)"IsCreateDispositionInRange",
      v10);
    return v8;
  }
  v19 = 0LL;
  v13 = &v19;
  v5 = a1[3];
  v16 = v4;
  LODWORD(v17) = v3;
  v18 = *v5;
  v14[0] = v2;
  v14[1] = &v17;
  v14[2] = &v18;
  v14[3] = &v16;
  v14[4] = &v13;
  v6 = lambda_7403c5f8f4deec35af43d4d572d2ee66_::operator()(v14);
  if ( (v6 & 0x80000000) != 0 )
  {
    v12 = v16;
    LODWORD(v10) = (_DWORD)v17;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x53,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v6,
      (int)"Attrib %u %ws %u",
      v10,
      v18,
      v12);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x4DF,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v6,
      (int)"Create",
      v11);
    return v6;
  }
  else
  {
    *a1[4] = v19;
    return 0LL;
  }
}
