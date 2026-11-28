/*
 * XREFs of ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x18021FEAC
 * Callers:
 *     ?DoGenericAsyncWork@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801A3360 (-DoGenericAsyncWork@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180013378 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005533C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800BEB84 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??$CopyTo@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@AgileRef@WRL@Microsoft@@QEBAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@@Z @ 0x1801815A8 (--$CopyTo@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@AgileRef@WRL@Microsoft@@QEB.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180234368 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _ActivateApplicationForLaunchHelperWithWindowFactory(
        IUnknown *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8)
{
  int v9; // eax
  const WCHAR *v10; // rdx
  void *v11; // rdi
  unsigned int v12; // esi
  void *v13; // rax
  __int64 v14; // rbx
  int v15; // ebx
  __int64 *v16; // rax
  HRESULT Site; // eax
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // r15
  __int64 v19; // rsi
  PVOID Reserved1; // rbx
  __int64 v22; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B8h] BYREF
  IUnknown *punkSite; // [rsp+58h] [rbp-B0h] BYREF
  APTTYPE pAptType[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-98h] BYREF
  __int64 v28; // [rsp+78h] [rbp-90h]
  __int64 v29; // [rsp+80h] [rbp-88h]
  APTTYPEQUALIFIER pAptQualifier; // [rsp+88h] [rbp-80h] BYREF
  __int64 v31; // [rsp+90h] [rbp-78h] BYREF
  __int64 v32; // [rsp+98h] [rbp-70h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-68h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v35[4]; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v36[4]; // [rsp+F0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  *a8 = 0;
  pv = 0LL;
  v28 = -1LL;
  v29 = -1LL;
  v9 = ParseAppUserModelId(L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App", 0LL, (unsigned __int16 **)&pv);
  v10 = (const WCHAR *)L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App";
  v11 = pv;
  if ( v9 >= 0 )
    v10 = (const WCHAR *)pv;
  v22 = 0LL;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v36, v10);
  v32 = v36[0];
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)v35,
    (const WCHAR *)L"ms-cxh://RDXRACSKUINCLUSIVE");
  v31 = v35[0];
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v22);
  pv = &v31;
  v28 = (__int64)&v32;
  v22 = 0LL;
  if ( CoGetApartmentType(pAptType, &pAptQualifier) < 0 || pAptType[0] && pAptType[0] != APTTYPE_MAINSTA )
    v12 = 33;
  else
    v12 = 65;
  LODWORD(v23) = 0;
  v26 = 0LL;
  hstringHeader.Reserved.Reserved1 = &pv;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = &v26;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = &v23;
  v13 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = (__int64)v13;
  if ( v13 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v13);
    *(HSTRING_HEADER *)(v14 + 16) = hstringHeader;
    *(_QWORD *)v14 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_>::`vftable';
  }
  else
  {
    v14 = 0LL;
  }
  v33 = v14;
  v15 = SHTaskPoolQueueTask(1LL, v12, 0LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v33);
  if ( v15 >= 0 )
  {
    v15 = v23;
    if ( (int)v23 >= 0 )
      v15 = Microsoft::WRL::AgileRef::CopyTo<Windows::ApplicationModel::Activation::IActivatedEventArgs>(&v26, &v22);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v26);
  if ( v15 >= 0 )
  {
    punkSite = 0LL;
    v16 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>((__int64 *)&punkSite);
    Site = IUnknown_GetSite(a1, &GUID_00000000_0000_0000_c000_000000000046, (void **)v16);
    v15 = Site;
    if ( Site >= 0 )
    {
      QueryInterface = a1->__vftable[1].QueryInterface;
      v19 = v22;
      if ( WindowsCreateStringReference(
             L"Windows.Launch",
             0xEu,
             (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
             (HSTRING *)&hstringHeader) < 0 )
        RaiseException(0xC000000D, 1u, 0, 0LL);
      Reserved1 = hstringHeader.Reserved.Reserved1;
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)v35,
        (const WCHAR *)L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App");
      v15 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, PVOID, __int64, _QWORD, _DWORD *))QueryInterface)(
              a1,
              v35[0],
              a7,
              Reserved1,
              v19,
              0LL,
              a8);
      IUnknown_SetSite(a1, punkSite);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B,
        (__int64)"onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp",
        (const char *)(unsigned int)Site);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punkSite);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22,
      (__int64)"onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp",
      (const char *)(unsigned int)v15);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v22);
  if ( v11 )
    CoTaskMemFree(v11);
  return (unsigned int)v15;
}
