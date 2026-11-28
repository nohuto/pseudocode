/*
 * XREFs of ReadStateContainerValue @ 0x1800A4AE0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     ?LogReadSettingStart@Logging@@SAJXZ @ 0x1800A4BD4 (-LogReadSettingStart@Logging@@SAJXZ.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800AED54 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012361C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::scope_exit__lambda_7fe577f9b04e2cee25f82b8e2ce634de___ @ 0x18013C72C (wil--scope_exit__lambda_7fe577f9b04e2cee25f82b8e2ce634de___.c)
 *     _lambda_2f5d7658ec62ba543db52ed5a90b9564_::_lambda_2f5d7658ec62ba543db52ed5a90b9564_ @ 0x18013C798 (_lambda_2f5d7658ec62ba543db52ed5a90b9564_--_lambda_2f5d7658ec62ba543db52ed5a90b9564_.c)
 *     wil::details::lambda_call__lambda_3fea1148b4a7b592c77e118a68c6b5f5___::_lambda_call__lambda_3fea1148b4a7b592c77e118a68c6b5f5___ @ 0x18013C7F4 (wil--details--lambda_call__lambda_3fea1148b4a7b592c77e118a68c6b5f5___--_lambda_call__lambda_3fea.c)
 *     _lambda_e0018aa6991928190e5b84fd7d506650_::operator() @ 0x18013E3BC (_lambda_e0018aa6991928190e5b84fd7d506650_--operator().c)
 */

__int64 __fastcall ReadStateContainerValue(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // [rsp+20h] [rbp-48h]
  int v10; // [rsp+20h] [rbp-48h]
  _BYTE v11[8]; // [rsp+30h] [rbp-38h] BYREF
  char v12; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+10h]
  __int64 v14; // [rsp+80h] [rbp+18h] BYREF
  __int64 v15; // [rsp+88h] [rbp+20h] BYREF
  __int64 v16; // [rsp+90h] [rbp+28h] BYREF
  __int64 v17; // [rsp+98h] [rbp+30h] BYREF

  v17 = a4;
  v16 = a3;
  v15 = a2;
  v14 = a1;
  Logging::LogReadSettingStart();
  wil::scope_exit__lambda_7fe577f9b04e2cee25f82b8e2ce634de___(v11);
  v5 = lambda_2f5d7658ec62ba543db52ed5a90b9564_::_lambda_2f5d7658ec62ba543db52ed5a90b9564_(
         (unsigned int)&v12,
         (unsigned int)&v14,
         (unsigned int)&v16,
         (unsigned int)&a5,
         (__int64)&v17,
         (__int64)&v15);
  v6 = lambda_e0018aa6991928190e5b84fd7d506650_::operator()(v5);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( v6 != -2147024774 && v6 != -2147020584 )
    {
      Logging::LogApiSetError((char *)L"ReadStateContainerValue", v6);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x63A,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v7,
        v9);
      if ( (v7 & 0x1FFF0000) != 0x70000 )
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          (void *)0x63A,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
          (const char *)v7,
          v10);
    }
    SetLastError_0((unsigned __int16)v7);
    wil::details::lambda_call__lambda_3fea1148b4a7b592c77e118a68c6b5f5___::_lambda_call__lambda_3fea1148b4a7b592c77e118a68c6b5f5___(v11);
    return 0LL;
  }
  else
  {
    SetLastError_0(0);
    wil::details::lambda_call__lambda_3fea1148b4a7b592c77e118a68c6b5f5___::_lambda_call__lambda_3fea1148b4a7b592c77e118a68c6b5f5___(v11);
    return 1LL;
  }
}
