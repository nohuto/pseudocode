/*
 * XREFs of ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180392C34
 * Callers:
 *     ?InvokeFlowFromApplication@CShareFlow@@UEAAJ_J@Z @ 0x180395A80 (-InvokeFlowFromApplication@CShareFlow@@UEAAJ_J@Z.c)
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x18001B674 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x18001B840 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18005D35C (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180069EA8 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x18015D864 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x18022B6E0 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x180392EBC (-_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z.c)
 *     WPP_SF_dq @ 0x180393654 (WPP_SF_dq.c)
 *     ?IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x18040E4F4 (-IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@_NPEAPEAU3@@Z @ 0x18040E6A4 (-ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFlowBase::_BaseInvokeFlowFromApplication(CFlowBase *this, HWND hWnd, const struct _GUID *a3)
{
  HWND v5; // r14
  int v6; // esi
  int CallingProcessHandle; // eax
  unsigned int v8; // ebx
  unsigned int v9; // ebx
  __int64 v10; // rdx
  BOOL v11; // ebx
  int *v12; // r8
  unsigned __int16 **v13; // rdx
  const WCHAR *v14; // rbx
  HWND *v15; // r9
  int ItsCurrentWindowForFlow; // ebx
  bool v17; // r9
  bool v19[8]; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v20; // [rsp+38h] [rbp-48h] BYREF
  _PS_PKG_CLAIM v21; // [rsp+40h] [rbp-40h] BYREF
  LPCWSTR pszStr1; // [rsp+48h] [rbp-38h] BYREF
  __int64 v23; // [rsp+50h] [rbp-30h]
  __int64 v24; // [rsp+58h] [rbp-28h]
  void **p_ProcessHandle; // [rsp+60h] [rbp-20h]
  HANDLE TokenHandle; // [rsp+68h] [rbp-18h] BYREF
  char v27; // [rsp+70h] [rbp-10h]
  void *v28; // [rsp+C8h] [rbp+48h] BYREF
  const struct _GUID *v29; // [rsp+D0h] [rbp+50h] BYREF
  HANDLE ProcessHandle; // [rsp+D8h] [rbp+58h] BYREF

  v29 = a3;
  if ( byte_1805574D0 )
  {
    ItsCurrentWindowForFlow = -2147417846;
    OriginateErrorWithResourceString(0x8001010A, (HINSTANCE)&_ImageBase, 0xAF2u);
    goto LABEL_27;
  }
  v5 = hWnd;
  *(_QWORD *)v19 = hWnd;
  byte_1805574D0 = 1;
  pszStr1 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v6 = 0;
  LODWORD(v29) = 0;
  ProcessHandle = 0LL;
  p_ProcessHandle = &ProcessHandle;
  TokenHandle = 0LL;
  v27 = 1;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 0, &TokenHandle);
  v8 = 0;
  if ( CallingProcessHandle < 0 )
    v8 = CallingProcessHandle;
  v9 = v8 >> 31;
  if ( v27 )
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      p_ProcessHandle,
      TokenHandle);
  if ( !(_BYTE)v9 )
  {
    v28 = 0LL;
    p_ProcessHandle = &v28;
    TokenHandle = 0LL;
    v27 = 1;
    v11 = OpenProcessToken(ProcessHandle, 8u, &TokenHandle);
    if ( v27 )
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        p_ProcessHandle,
        TokenHandle);
    if ( v11 )
    {
      AppModelPolicy_GetPolicy_Internal(v28, v10, (int *)&v29, &v21, &v20);
      v6 = (int)v29;
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v28);
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&ProcessHandle);
  if ( v6 != 196608
    && (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1),
        v23 = -1LL,
        v24 = -1LL,
        (int)CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&pszStr1, v13) >= 0)
    && (v14 = pszStr1, StrCmpCW(pszStr1, L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI"))
    && StrCmpCW(v14, L"ShellExperienceHostVS_ccv6fwk6gx0xp!App")
    && StrCmpCW(v14, L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App") )
  {
    ItsCurrentWindowForFlow = CallerIdentity::ApiPolicyChecker::ValidateCallingAppAndGetItsCurrentWindowForFlow(
                                hWnd,
                                0LL,
                                (bool)v19,
                                v15);
    v5 = *(HWND *)v19;
  }
  else
  {
    ItsCurrentWindowForFlow = CallerIdentity::ApiPolicyChecker::IsWindowFromCallingProcessAndVisible(
                                hWnd,
                                (HWND)&v29,
                                v12);
    if ( ItsCurrentWindowForFlow >= 0 )
    {
      if ( !(_DWORD)v29 )
      {
        ItsCurrentWindowForFlow = -2147024891;
        goto LABEL_19;
      }
LABEL_24:
      ItsCurrentWindowForFlow = CFlowBase::_BaseStartFlowHelper(this, 0LL, v5, v17, &stru_1804E7328);
      goto LABEL_25;
    }
  }
  if ( ItsCurrentWindowForFlow != -2147024891 )
  {
    if ( ItsCurrentWindowForFlow < 0 )
      goto LABEL_25;
    goto LABEL_24;
  }
LABEL_19:
  OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0xAF3u);
LABEL_25:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1);
  byte_1805574D0 = 0;
LABEL_27:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dq(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      12LL,
      &WPP_1c04a61ac0e33e6f68322108d924ccec_Traceguids,
      (unsigned int)ItsCurrentWindowForFlow,
      hWnd);
  }
  return (unsigned int)ItsCurrentWindowForFlow;
}
