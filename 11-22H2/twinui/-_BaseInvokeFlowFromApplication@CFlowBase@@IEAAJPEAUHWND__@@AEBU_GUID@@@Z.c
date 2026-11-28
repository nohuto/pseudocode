/*
 * XREFs of ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x18038E0A4
 * Callers:
 *     ?InvokeFlowFromApplication@CShareFlow@@UEAAJ_J@Z @ 0x180390F80 (-InvokeFlowFromApplication@CShareFlow@@UEAAJ_J@Z.c)
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x18000C378 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x18000C414 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180083B34 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x18018F304 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x18024122C (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x18038E348 (-_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z.c)
 *     WPP_SF_dq @ 0x18038EADC (WPP_SF_dq.c)
 *     ?IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x1804112EC (-IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@_NPEAPEAU3@@Z @ 0x1804114AC (-ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFlowBase::_BaseInvokeFlowFromApplication(CFlowBase *this, HWND hWnd, const struct _GUID *a3)
{
  HWND v5; // r14
  int v6; // esi
  int CallingProcessHandle; // eax
  int *v8; // r8
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  __int64 v11; // rdx
  BOOL v12; // ebx
  unsigned __int16 **v13; // rdx
  const WCHAR *v14; // rbx
  HWND *v15; // r9
  int ItsCurrentWindowForFlow; // ebx
  bool v17; // r9
  __int64 v18; // r8
  bool v20[8]; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v21; // [rsp+38h] [rbp-48h] BYREF
  _PS_PKG_CLAIM v22; // [rsp+40h] [rbp-40h] BYREF
  LPCWSTR pszStr1; // [rsp+48h] [rbp-38h] BYREF
  __int64 v24; // [rsp+50h] [rbp-30h]
  __int64 v25; // [rsp+58h] [rbp-28h]
  void **p_ProcessHandle; // [rsp+60h] [rbp-20h]
  HANDLE TokenHandle; // [rsp+68h] [rbp-18h] BYREF
  char v28; // [rsp+70h] [rbp-10h]
  HANDLE hObject; // [rsp+C8h] [rbp+48h] BYREF
  const struct _GUID *v30; // [rsp+D0h] [rbp+50h] BYREF
  HANDLE ProcessHandle; // [rsp+D8h] [rbp+58h] BYREF

  v30 = a3;
  if ( byte_180556290 )
  {
    ItsCurrentWindowForFlow = -2147417846;
    OriginateErrorWithResourceString(0x8001010A, (HINSTANCE)&_ImageBase, 0xAF2u);
    goto LABEL_30;
  }
  v5 = hWnd;
  *(_QWORD *)v20 = hWnd;
  byte_180556290 = 1;
  pszStr1 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v6 = 0;
  LODWORD(v30) = 0;
  ProcessHandle = 0LL;
  p_ProcessHandle = &ProcessHandle;
  TokenHandle = 0LL;
  v28 = 1;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 0, &TokenHandle);
  v9 = 0;
  if ( CallingProcessHandle < 0 )
    v9 = CallingProcessHandle;
  v10 = v9 >> 31;
  if ( v28 )
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      p_ProcessHandle,
      TokenHandle);
  if ( !(_BYTE)v10 )
  {
    hObject = 0LL;
    p_ProcessHandle = &hObject;
    TokenHandle = 0LL;
    v28 = 1;
    v12 = OpenProcessToken(ProcessHandle, 8u, &TokenHandle);
    if ( v28 )
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        p_ProcessHandle,
        TokenHandle);
    if ( v12 )
    {
      AppModelPolicy_GetPolicy_Internal(hObject, v11, (int *)&v30, &v22, &v21);
      v6 = (int)v30;
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
  }
  if ( (char *)ProcessHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(ProcessHandle);
  if ( v6 != 196608
    && (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1),
        v24 = -1LL,
        v25 = -1LL,
        (int)CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&pszStr1, v13) >= 0)
    && (v14 = pszStr1, StrCmpCW(pszStr1, L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI"))
    && StrCmpCW(v14, L"ShellExperienceHostVS_ccv6fwk6gx0xp!App")
    && StrCmpCW(v14, L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App") )
  {
    ItsCurrentWindowForFlow = CallerIdentity::ApiPolicyChecker::ValidateCallingAppAndGetItsCurrentWindowForFlow(
                                hWnd,
                                0LL,
                                (bool)v20,
                                v15);
    v5 = *(HWND *)v20;
  }
  else
  {
    ItsCurrentWindowForFlow = CallerIdentity::ApiPolicyChecker::IsWindowFromCallingProcessAndVisible(
                                hWnd,
                                (HWND)&v30,
                                v8);
    if ( ItsCurrentWindowForFlow >= 0 )
    {
      if ( !(_DWORD)v30 )
      {
        ItsCurrentWindowForFlow = -2147024891;
        goto LABEL_22;
      }
LABEL_27:
      ItsCurrentWindowForFlow = CFlowBase::_BaseStartFlowHelper(this, 0LL, v5, v17, &stru_1804E1A08);
      goto LABEL_28;
    }
  }
  if ( ItsCurrentWindowForFlow != -2147024891 )
  {
    if ( ItsCurrentWindowForFlow < 0 )
      goto LABEL_28;
    goto LABEL_27;
  }
LABEL_22:
  OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0xAF3u);
LABEL_28:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1);
  byte_180556290 = 0;
LABEL_30:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dq(*((_QWORD *)WPP_GLOBAL_Control + 12), 12LL, v18, (unsigned int)ItsCurrentWindowForFlow, hWnd);
  }
  return (unsigned int)ItsCurrentWindowForFlow;
}
