/*
 * XREFs of ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x18068D538
 * Callers:
 *     ?ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManager@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x18068CDD8 (-ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManager@@PEBG11W4ACTIVATE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x1800BD0B4 (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180193510 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180642678 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18068858C (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ??$?0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z @ 0x18068C2B4 (--$-0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_12603dae6e80c2220100b0c8836f21bd_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_12603dae6e80c2220100b0c8836f21bd_@@@Z @ 0x18068C5D0 (--$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@App.c)
 */

__int64 __fastcall _ActivateApplicationForLaunchHelperWithWindowFactory(
        IUnknown *a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8)
{
  unsigned __int64 v10; // rbx
  const WCHAR *v11; // r14
  unsigned __int64 v12; // rdi
  int v13; // edx
  APTTYPE v14; // ecx
  int v15; // eax
  unsigned int v16; // ebx
  __int64 *v17; // rbx
  HRESULT Site; // eax
  const unsigned __int16 *v19; // rdx
  void *v20; // rdi
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rsi
  HSTRING v22; // rbx
  IUnknown *punkSite; // [rsp+40h] [rbp-99h] BYREF
  void *v25; // [rsp+48h] [rbp-91h] BYREF
  HSTRING v26; // [rsp+50h] [rbp-89h] BYREF
  PCWSTR sourceString; // [rsp+58h] [rbp-81h] BYREF
  __int64 v28; // [rsp+60h] [rbp-79h]
  __int64 v29; // [rsp+68h] [rbp-71h]
  HSTRING v30; // [rsp+70h] [rbp-69h] BYREF
  _QWORD v31[3]; // [rsp+78h] [rbp-61h] BYREF
  HSTRING v32; // [rsp+90h] [rbp-49h] BYREF
  HSTRING_HEADER v33; // [rsp+98h] [rbp-41h] BYREF
  HSTRING string; // [rsp+B0h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+3Fh]

  sourceString = 0LL;
  v28 = 0LL;
  *a8 = 0;
  v29 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  v10 = -1LL;
  v28 = -1LL;
  v29 = -1LL;
  v25 = 0LL;
  v11 = L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel";
  v12 = -1LL;
  if ( (int)ParseAppUserModelId(
              L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
              0LL,
              (char **)&sourceString) >= 0 )
    v11 = sourceString;
  do
    ++v12;
  while ( v11[v12] );
  if ( v12 > 0xFFFFFFFF )
  {
    LODWORD(v12) = -1;
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  WindowsCreateStringReference(v11, v12, &hstringHeader, &string);
  v26 = string;
  if ( !a3 )
    a3 = &pszStart;
  do
    ++v10;
  while ( a3[v10] );
  if ( v10 > 0xFFFFFFFF )
  {
    LODWORD(v10) = -1;
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  WindowsCreateStringReference(a3, v10, &v33, &v32);
  v30 = v32;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v25);
  v31[0] = &v30;
  v31[1] = &v26;
  v15 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CLaunchActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_12603dae6e80c2220100b0c8836f21bd_>(
          v14,
          v13,
          &v25,
          (__int64)v31);
  v16 = v15;
  if ( v15 >= 0 )
  {
    punkSite = 0LL;
    v17 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                        (__int64)&punkSite,
                        &v26);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v17);
    Site = IUnknown_GetSite(a1, &GUID_00000000_0000_0000_c000_000000000046, (void **)v17);
    v16 = Site;
    if ( Site >= 0 )
    {
      v20 = v25;
      QueryInterface = a1->lpVtbl[1].QueryInterface;
      v22 = *Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[15])v19);
      WindowsCreateStringReference(
        L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
        0x53u,
        &v33,
        &v32);
      v16 = ((__int64 (__fastcall *)(IUnknown *, HSTRING, __int64, HSTRING, void *, _DWORD, _DWORD *))QueryInterface)(
              a1,
              v32,
              a7,
              v22,
              v20,
              0,
              a8);
      IUnknown_SetSite(a1, punkSite);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B,
        (int)"onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp",
        (const char *)(unsigned int)Site);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punkSite);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22,
      (int)"onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp",
      (const char *)(unsigned int)v15);
  }
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v25);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&sourceString);
  return v16;
}
