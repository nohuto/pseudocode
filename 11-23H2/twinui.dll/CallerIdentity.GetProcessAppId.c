/*
 * XREFs of ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z
 * Callers:
 *     ?GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z
 *     ?GetProcessAppIdWithAppResolverFallback@CallerIdentity@@YAJPEAXPEAPEAG@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 */

__int64 __fastcall CallerIdentity::GetProcessAppId(HANDLE ProcessHandle, _QWORD *a2, unsigned __int16 **a3)
{
  void **v5; // r8
  void *v6; // rdx
  int v7; // edi
  const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  LPVOID v12; // rbx
  unsigned int AppUserModelId; // eax
  __int64 v15; // rdx
  void *v16; // rcx
  __int64 v17; // [rsp+20h] [rbp-20h]
  struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *v18[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  HANDLE hObject; // [rsp+68h] [rbp+28h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+30h] BYREF

  *a2 = 0LL;
  *(_OWORD *)v18 = 0LL;
  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v18, a2);
  v7 = ARI::ProcessToken::SysAppId::OpenTokenForProcess(ProcessHandle, &hObject, v5);
  if ( !v7 )
  {
    v7 = ARI::ProcessToken::SysAppId::Open(hObject, v18, (const UNICODE_STRING **)&v18[1], v8);
    if ( hObject != (HANDLE)-4LL )
    {
      CloseHandle(hObject);
    }
  }
  if ( v7 > 0 )
  {
    v7 = (unsigned __int16)v7 | 0x80070000;
  }
  if ( v7 != -2147023728 && v7 != -2147024891 )
  {
    if ( v7 < 0 )
    {
      v15 = 165LL;
    }
    else
    {
      if ( (unsigned int)ARI::ProcessToken::SysAppId::GetAppUserModelId(
                           (ARI::ProcessToken::SysAppId *)v18[1],
                           0LL,
                           &hObject,
                           0LL) == 122 )
      {
        pv = 0LL;
        CoTaskMemFree(0LL);
        v11 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, 0LL, (unsigned int)hObject, v17, (char **)&pv);
        v7 = v11;
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            171LL,
            (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
            (const char *)(unsigned int)v11);
          v16 = pv;
        }
        else
        {
          v12 = pv;
          AppUserModelId = ARI::ProcessToken::SysAppId::GetAppUserModelId(
                             (ARI::ProcessToken::SysAppId *)v18[1],
                             (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)(unsigned int)hObject,
                             &hObject,
                             (unsigned int *)pv);
          if ( !AppUserModelId )
          {
            *a2 = v12;
            CoTaskMemFree(0LL);
            v7 = 0;
            goto LABEL_13;
          }
          v7 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 172LL,
                 (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
                 (const char *)AppUserModelId);
          v16 = v12;
        }
        CoTaskMemFree(v16);
        goto LABEL_13;
      }
      v7 = -2147418113;
      v15 = 168LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
      (const char *)(unsigned int)v7);
  }
LABEL_13:
  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v18, v6);
  return (unsigned int)v7;
}
