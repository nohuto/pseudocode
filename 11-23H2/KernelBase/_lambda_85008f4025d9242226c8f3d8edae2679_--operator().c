/*
 * XREFs of _lambda_85008f4025d9242226c8f3d8edae2679_::operator() @ 0x180018998
 * Callers:
 *     CreateStateContainer @ 0x180018920 (CreateStateContainer.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     _lambda_7403c5f8f4deec35af43d4d572d2ee66_::operator() @ 0x180018A50 (_lambda_7403c5f8f4deec35af43d4d572d2ee66_--operator().c)
 */

__int64 __fastcall lambda_85008f4025d9242226c8f3d8edae2679_::operator()(__int64 **a1)
{
  __int64 v2; // rdx
  int v3; // r8d
  int v4; // ecx
  __int64 *v5; // rax
  unsigned int v6; // edi
  unsigned int v8; // ebx
  __int64 v9; // rdx
  char *v10; // [rsp+28h] [rbp-48h]
  int v11; // [rsp+38h] [rbp-38h]
  __int64 *v12; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v13[5]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  int v15; // [rsp+90h] [rbp+20h] BYREF
  char *v16; // [rsp+98h] [rbp+28h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+38h] BYREF

  v2 = **a1;
  if ( !v2 )
  {
    v8 = -2147024890;
    v9 = 1217LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v8);
    return v8;
  }
  v3 = *(_DWORD *)a1[1];
  if ( (unsigned int)(v3 - 1) > 3 )
  {
    v8 = -2147024809;
    v9 = 1218LL;
    goto LABEL_8;
  }
  v4 = *(_DWORD *)a1[2];
  if ( (unsigned int)(v4 - 1) > 1 )
  {
    v8 = -2147024809;
    v9 = 1219LL;
    goto LABEL_8;
  }
  v18 = 0LL;
  v12 = &v18;
  v5 = a1[3];
  v15 = v4;
  LODWORD(v16) = v3;
  v17 = *v5;
  v13[0] = v2;
  v13[1] = &v16;
  v13[2] = &v17;
  v13[3] = &v15;
  v13[4] = &v12;
  v6 = lambda_7403c5f8f4deec35af43d4d572d2ee66_::operator()(v13);
  if ( (v6 & 0x80000000) != 0 )
  {
    v11 = v15;
    LODWORD(v10) = (_DWORD)v16;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x53,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v6,
      (unsigned __int64)"Attrib %u %ws %u",
      v10,
      v17,
      v11);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4CA,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v6);
    return v6;
  }
  else
  {
    *a1[4] = v18;
    return 0LL;
  }
}
