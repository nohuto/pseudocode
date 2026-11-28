/*
 * XREFs of GetStateFolder @ 0x180119310
 * Callers:
 *     _lambda_59fa14f92ee8f3295a10b36e67501e47_::operator() @ 0x180143004 (_lambda_59fa14f92ee8f3295a10b36e67501e47_--operator().c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800AED54 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012361C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_edf1b288f597d11a110e12f8606a15ee_::operator() @ 0x18013E9B8 (_lambda_edf1b288f597d11a110e12f8606a15ee_--operator().c)
 */

__int64 GetStateFolder(__int64 a1, int a2, ...)
{
  int v2; // eax
  unsigned int v3; // ebx
  DWORD v4; // ecx
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+10h]
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF
  int v9; // [rsp+68h] [rbp+20h] BYREF
  __int64 v10; // [rsp+70h] [rbp+28h] BYREF
  va_list va; // [rsp+70h] [rbp+28h]
  va_list va1; // [rsp+78h] [rbp+30h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v10 = va_arg(va1, _QWORD);
  v9 = a2;
  v8 = a1;
  v6[0] = &v8;
  v6[1] = &v9;
  va_copy((va_list)&v6[2], va1);
  va_copy((va_list)&v6[3], va);
  v2 = lambda_edf1b288f597d11a110e12f8606a15ee_::operator()(v6);
  v3 = v2;
  if ( v2 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    if ( v2 == -2147024774 )
    {
      v4 = 122;
    }
    else
    {
      Logging::LogApiSetError((char *)L"GetStateFolder", v2);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x166,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v3);
      if ( (v3 & 0x1FFF0000) != 0x70000 )
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          (void *)0x166,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
          (const char *)v3,
          v6[0]);
      v4 = (unsigned __int16)v3;
    }
    SetLastError_0(v4);
    return 0LL;
  }
}
