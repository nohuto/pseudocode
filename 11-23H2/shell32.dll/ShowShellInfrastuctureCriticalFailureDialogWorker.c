/*
 * XREFs of ?ShowShellInfrastuctureCriticalFailureDialogWorker@@YAJI@Z
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8954b91db140d870a6a5ce7b42f13af0___::Run
 * Callees:
 *     ?CreateShellInfraDialogOwnerWindow@@YAJPEAPEAUHWND__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowShellInfraCriticalFailureDialogAndWait@@YAJIPEAUHWND__@@@Z
 *     wil::details::ScopeExitFn__lambda_bb06d29a6f0406ac6a81678bb50516a1___::_ScopeExitFn__lambda_bb06d29a6f0406ac6a81678bb50516a1___
 *     wil::details::ScopeExitFn__lambda_c5f9a16f710b28a40e71f265b234a1ba___::_ScopeExitFn__lambda_c5f9a16f710b28a40e71f265b234a1ba___
 *     wil::details::ScopeExitFn__lambda_f2787e9d1a184c14b8b045177f3700f8___::_ScopeExitFn__lambda_f2787e9d1a184c14b8b045177f3700f8___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ShowShellInfrastuctureCriticalFailureDialogWorker(int a1)
{
  __int64 v2; // r8
  __int64 v3; // r9
  int inited; // eax
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // eax
  int v9; // eax
  __int64 v10; // [rsp+20h] [rbp-28h]
  HWND v11; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v13; // [rsp+58h] [rbp+10h] BYREF
  char v14; // [rsp+59h] [rbp+11h]
  char v15; // [rsp+60h] [rbp+18h] BYREF
  char v16; // [rsp+61h] [rbp+19h]
  char v17; // [rsp+68h] [rbp+20h] BYREF
  char v18; // [rsp+69h] [rbp+21h]

  if ( !GetSystemMetrics(67) )
  {
    v18 = 1;
    LOBYTE(v10) = 1;
    LOBYTE(v3) = 1;
    LOBYTE(v2) = 1;
    inited = InitProcessPriv(14LL, (__int64)&_ImageBase, v2, v3, v10);
    v5 = inited;
    if ( inited < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        107LL,
        (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        (const char *)(unsigned int)inited);
LABEL_9:
      wil::details::ScopeExitFn__lambda_c5f9a16f710b28a40e71f265b234a1ba___::_ScopeExitFn__lambda_c5f9a16f710b28a40e71f265b234a1ba___((__int64)&v17);
      return v5;
    }
    v14 = 1;
    v6 = InitThread(2LL);
    v5 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        110LL,
        (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        (const char *)(unsigned int)v6);
LABEL_8:
      wil::details::ScopeExitFn__lambda_f2787e9d1a184c14b8b045177f3700f8___::_ScopeExitFn__lambda_f2787e9d1a184c14b8b045177f3700f8___((__int64)&v13);
      goto LABEL_9;
    }
    v16 = 1;
    v7 = CreateShellInfraDialogOwnerWindow(&v11);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        114LL,
        (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        (const char *)(unsigned int)v7);
      wil::details::ScopeExitFn__lambda_bb06d29a6f0406ac6a81678bb50516a1___::_ScopeExitFn__lambda_bb06d29a6f0406ac6a81678bb50516a1___((__int64)&v15);
      goto LABEL_8;
    }
    v9 = ShowShellInfraCriticalFailureDialogAndWait(a1, (unsigned __int16 *)v11);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        115LL,
        (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        (const char *)(unsigned int)v9);
      UnInitThread();
      UnInitProcessPriv((__int64)&_ImageBase);
      ExitWindowsEx(4u, 0);
      return v5;
    }
    UnInitThread();
    UnInitProcessPriv((__int64)&_ImageBase);
    ExitWindowsEx(4u, 0);
  }
  return 0LL;
}
