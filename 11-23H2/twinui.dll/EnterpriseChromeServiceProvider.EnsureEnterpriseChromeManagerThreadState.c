/*
 * XREFs of ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ
 * Callers:
 *     ?PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ
 *     CAsyncCallbackWithLambda__lambda_06811c311222a30c0586e81edf2718d5___::Invoke
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAJXZ
 *     ?StopEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAXXZ
 */

__int64 __fastcall EnterpriseChromeServiceProvider::EnsureEnterpriseChromeManagerThreadState(
        EnterpriseChromeServiceProvider *this)
{
  int v1; // eax
  char v3; // bl
  char v4; // si
  int PolicyInt; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  int started; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD v13; // [rsp+58h] [rbp+10h] BYREF
  int v14; // [rsp+60h] [rbp+18h] BYREF

  v1 = dword_180553218;
  v3 = 1;
  if ( !dword_180553218 )
  {
    v13 = 4;
    if ( RegGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\EnterpriseChrome",
           L"TitleBarChrome",
           0x10u,
           0LL,
           &v14,
           &v13) )
    {
      v1 = 1;
      dword_180553218 = 1;
    }
    else
    {
      v1 = 2 - (v14 != 0);
      dword_180553218 = v1;
    }
  }
  if ( v1 != 1 )
  {
    return 0LL;
  }
  v4 = (unsigned int)EdpGetIsManaged() != 0;
  v13 = 0;
  PolicyInt = PolicyManager_GetPolicyInt((__int64)L"DataProtection", (__int64)L"EDPShowIcons", (__int64)&v13);
  if ( PolicyInt < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      155LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      (const char *)(unsigned int)PolicyInt);
    goto LABEL_7;
  }
  if ( !v13 )
  {
LABEL_7:
    v3 = 0;
  }
  if ( v4 == *((_BYTE *)this + 224) && v3 == *((_BYTE *)this + 225) )
  {
    return 0LL;
  }
  *((_BYTE *)this + 225) = v3;
  *((_BYTE *)this + 224) = v4;
  if ( !v4 || !v3 )
  {
    EnterpriseChromeServiceProvider::StopEnterpriseChromeManagerThread(this, v6, v7, v8);
    return 0LL;
  }
  started = EnterpriseChromeServiceProvider::StartEnterpriseChromeManagerThread(this);
  v11 = started;
  if ( started >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    165LL,
    (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
    (const char *)(unsigned int)started);
  return v11;
}
