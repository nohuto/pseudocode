/*
 * XREFs of ?ShowShellInfrastuctureCriticalFailureDialogWorker@@YAJI@Z @ 0x1806178A4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8954b91db140d870a6a5ce7b42f13af0___::Run @ 0x1806173D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8954b91db140d870a6a5ce7b42f13af0___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::ScopeExitFn__lambda_bb06d29a6f0406ac6a81678bb50516a1___::_ScopeExitFn__lambda_bb06d29a6f0406ac6a81678bb50516a1___ @ 0x180616584 (wil--details--ScopeExitFn__lambda_bb06d29a6f0406ac6a81678bb50516a1___--_ScopeExitFn__lambda_bb06.c)
 *     wil::details::ScopeExitFn__lambda_c5f9a16f710b28a40e71f265b234a1ba___::_ScopeExitFn__lambda_c5f9a16f710b28a40e71f265b234a1ba___ @ 0x1806165AC (wil--details--ScopeExitFn__lambda_c5f9a16f710b28a40e71f265b234a1ba___--_ScopeExitFn__lambda_c5f9.c)
 *     wil::details::ScopeExitFn__lambda_f2787e9d1a184c14b8b045177f3700f8___::_ScopeExitFn__lambda_f2787e9d1a184c14b8b045177f3700f8___ @ 0x1806165D8 (wil--details--ScopeExitFn__lambda_f2787e9d1a184c14b8b045177f3700f8___--_ScopeExitFn__lambda_f278.c)
 *     ?CreateShellInfraDialogOwnerWindow@@YAJPEAPEAUHWND__@@@Z @ 0x1806166F4 (-CreateShellInfraDialogOwnerWindow@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?ShowShellInfraCriticalFailureDialogAndWait@@YAJIPEAUHWND__@@@Z @ 0x180617408 (-ShowShellInfraCriticalFailureDialogAndWait@@YAJIPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ShowShellInfrastuctureCriticalFailureDialogWorker(int a1)
{
  __int64 v2; // r8
  int inited; // eax
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // eax
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rcx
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
    LOBYTE(v2) = 1;
    inited = InitProcessPriv(14LL, &_ImageBase, v2);
    v4 = inited;
    if ( inited < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6B,
        (int)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        (const char *)(unsigned int)inited);
LABEL_9:
      wil::details::ScopeExitFn__lambda_c5f9a16f710b28a40e71f265b234a1ba___::_ScopeExitFn__lambda_c5f9a16f710b28a40e71f265b234a1ba___((__int64)&v17);
      return v4;
    }
    v14 = 1;
    v5 = InitThread(2LL);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6E,
        (int)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        (const char *)(unsigned int)v5);
LABEL_8:
      wil::details::ScopeExitFn__lambda_f2787e9d1a184c14b8b045177f3700f8___::_ScopeExitFn__lambda_f2787e9d1a184c14b8b045177f3700f8___((__int64)&v13);
      goto LABEL_9;
    }
    v16 = 1;
    v6 = CreateShellInfraDialogOwnerWindow(&v11);
    v4 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x72,
        (int)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        (const char *)(unsigned int)v6);
      wil::details::ScopeExitFn__lambda_bb06d29a6f0406ac6a81678bb50516a1___::_ScopeExitFn__lambda_bb06d29a6f0406ac6a81678bb50516a1___((__int64)&v15);
      goto LABEL_8;
    }
    v8 = ShowShellInfraCriticalFailureDialogAndWait(a1, (unsigned __int16 *)v11);
    v4 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x73,
        (int)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        (const char *)(unsigned int)v8);
      UnInitThread(v10);
      UnInitProcessPriv(&_ImageBase);
      ExitWindowsEx(4u, 0);
      return v4;
    }
    UnInitThread(v9);
    UnInitProcessPriv(&_ImageBase);
    ExitWindowsEx(4u, 0);
  }
  return 0LL;
}
