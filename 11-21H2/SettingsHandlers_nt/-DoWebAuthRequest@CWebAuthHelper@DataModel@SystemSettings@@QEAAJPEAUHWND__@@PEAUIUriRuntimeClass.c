/*
 * XREFs of ?DoWebAuthRequest@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG22W4WebAuthenticationOptions@Web@Authentication@Security@7@_N@Z @ 0x18016BEA4
 * Callers:
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x1801651B0 (-DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001EE50 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?_DoWebAuth@CWebAuthHelper@DataModel@SystemSettings@@IEAAJPEAUIWebAuthenticationBrokerStatics@Web@Authentication@Security@Windows@@PEAUIUriRuntimeClass@Foundation@8@1W4WebAuthenticationOptions@5678@@Z @ 0x18016C5A4 (-_DoWebAuth@CWebAuthHelper@DataModel@SystemSettings@@IEAAJPEAUIWebAuthenticationBrokerStatics@We.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::DataModel::CWebAuthHelper::DoWebAuthRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const WCHAR *a4,
        const WCHAR *a5,
        __int64 a6,
        int a7)
{
  __int64 (__fastcall *v10)(__int64, PVOID, __int64 *); // rbx
  HSTRING_HEADER *v11; // rax
  int ActivationFactory; // ebx
  unsigned int v13; // r8d
  __int64 (__fastcall *v14)(__int64, PVOID, __int64 *); // rbx
  HSTRING_HEADER *v15; // rax
  HRESULT v16; // eax
  HSTRING v17; // rbx
  const WCHAR *v18; // rcx
  const WCHAR *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  const WCHAR *v23; // [rsp+30h] [rbp-49h] BYREF
  __int64 v24; // [rsp+38h] [rbp-41h] BYREF
  const WCHAR *v25; // [rsp+40h] [rbp-39h] BYREF
  __int64 v26; // [rsp+48h] [rbp-31h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-29h] BYREF
  HSTRING string; // [rsp+68h] [rbp-11h] BYREF

  v25 = a4;
  v23 = a5;
  v26 = 0LL;
  v24 = 0LL;
  v10 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)a3 + 48LL);
  v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v25, a3);
  ActivationFactory = v10(a3, v11[1].Reserved.Reserved1, &v26);
  if ( ActivationFactory >= 0 )
  {
    v14 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)a3 + 48LL);
    v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v23, v13);
    ActivationFactory = v14(a3, v15[1].Reserved.Reserved1, &v24);
    if ( ActivationFactory >= 0 )
    {
      v23 = 0LL;
      string = 0LL;
      v16 = WindowsCreateStringReference(
              L"Windows.Security.Authentication.Web.WebAuthenticationBroker",
              0x3Bu,
              &hstringHeader,
              &string);
      if ( v16 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v16);
        JUMPOUT(0x18016C13FLL);
      }
      v17 = string;
      v18 = v23;
      if ( v23 )
      {
        v23 = 0LL;
        (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v18 + 16LL))(v18);
      }
      ActivationFactory = RoGetActivationFactory(v17, &GUID_2f149f1a_e673_40b5_bc22_201a6864a37b, &v23);
      if ( ActivationFactory >= 0 )
      {
        v25 = 0LL;
        ActivationFactory = AuthBrokerCreateClientContext(1LL, a2, a6, &v25);
        if ( ActivationFactory >= 0 )
        {
          ActivationFactory = AuthBrokerSetThreadClientContext(v25);
          if ( ActivationFactory >= 0 )
          {
            ActivationFactory = SystemSettings::DataModel::CWebAuthHelper::_DoWebAuth(a1, v23, v26, v24, a7 | 1u);
            if ( ActivationFactory < 0 )
              ActivationFactory = SystemSettings::DataModel::CWebAuthHelper::_DoWebAuth(a1, v23, v26, v24, a7);
            AuthBrokerClearThreadClientContext(v25);
          }
          AuthBrokerFreeClientContext(v25);
        }
      }
      v19 = v23;
      if ( v23 )
      {
        v23 = 0LL;
        (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v19 + 16LL))(v19);
      }
    }
  }
  v20 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  v21 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  return (unsigned int)ActivationFactory;
}
