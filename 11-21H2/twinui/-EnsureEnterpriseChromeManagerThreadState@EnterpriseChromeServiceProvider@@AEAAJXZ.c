/*
 * XREFs of ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x180093714
 * Callers:
 *     ?PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ @ 0x180036BD0 (-PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ.c)
 *     CAsyncCallbackWithLambda__lambda_f048fd8275f8a0ecc9aef9edc298125e___::Invoke @ 0x180204FC0 (CAsyncCallbackWithLambda__lambda_f048fd8275f8a0ecc9aef9edc298125e___--Invoke.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StopEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAXXZ @ 0x18009381C (-StopEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAXXZ.c)
 *     ?StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x1802050B8 (-StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAJXZ.c)
 */

__int64 __fastcall EnterpriseChromeServiceProvider::EnsureEnterpriseChromeManagerThreadState(
        EnterpriseChromeServiceProvider *this)
{
  int v1; // eax
  char v3; // bl
  char v4; // si
  int PolicyInt; // eax
  int started; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD v10; // [rsp+58h] [rbp+10h] BYREF
  int v11; // [rsp+60h] [rbp+18h] BYREF

  v1 = dword_1805553B0;
  v3 = 1;
  if ( !dword_1805553B0 )
  {
    v10 = 4;
    if ( RegGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\EnterpriseChrome",
           L"TitleBarChrome",
           0x10u,
           0LL,
           &v11,
           &v10) )
    {
      v1 = 1;
      dword_1805553B0 = 1;
    }
    else
    {
      v1 = 2 - (v11 != 0);
      dword_1805553B0 = v1;
    }
  }
  if ( v1 != 1 )
    return 0LL;
  v4 = (unsigned int)EdpGetIsManaged() != 0;
  v10 = 0;
  PolicyInt = PolicyManager_GetPolicyInt(L"DataProtection", L"EDPShowIcons", &v10);
  if ( PolicyInt < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x92,
      (int)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      (const char *)(unsigned int)PolicyInt);
    goto LABEL_7;
  }
  if ( !v10 )
LABEL_7:
    v3 = 0;
  if ( v4 == *((_BYTE *)this + 184) && v3 == *((_BYTE *)this + 185) )
    return 0LL;
  *((_BYTE *)this + 185) = v3;
  *((_BYTE *)this + 184) = v4;
  if ( !v4 || !v3 )
  {
    EnterpriseChromeServiceProvider::StopEnterpriseChromeManagerThread(this);
    return 0LL;
  }
  started = EnterpriseChromeServiceProvider::StartEnterpriseChromeManagerThread(this);
  v8 = started;
  if ( started >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9C,
    (int)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
    (const char *)(unsigned int)started);
  return v8;
}
