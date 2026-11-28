/*
 * XREFs of _lambda_eb0d64eb273800acde1f5779cb477eaa_::operator() @ 0x18013E82C
 * Callers:
 *     CreateStateContainer @ 0x1801188D0 (CreateStateContainer.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x1800FB56C (-Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DI.c)
 */

__int64 __fastcall lambda_eb0d64eb273800acde1f5779cb477eaa_::operator()(__int64 **a1)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // rdx
  int v6; // edx
  int v7; // r9d
  __int64 *v8; // r8
  int v9; // eax
  unsigned int v10; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = **a1;
  if ( !v2 )
  {
    v3 = -2147024890;
    v4 = 1363LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v3);
    return v3;
  }
  v6 = *(_DWORD *)a1[1];
  if ( (unsigned int)(v6 - 1) > 3 )
  {
    v3 = -2147024809;
    v4 = 1364LL;
    goto LABEL_3;
  }
  v7 = *(_DWORD *)a1[2];
  if ( (unsigned int)(v7 - 1) > 1 )
  {
    v3 = -2147024809;
    v4 = 1365LL;
    goto LABEL_3;
  }
  v8 = a1[3];
  v12 = 0LL;
  v9 = StateContainer::Create(v2, v6, *v8, v7, &v12);
  v10 = v9;
  if ( v9 >= 0 )
  {
    *a1[4] = v12;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x55C,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
}
