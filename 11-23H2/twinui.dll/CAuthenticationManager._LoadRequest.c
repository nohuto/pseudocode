/*
 * XREFs of ?_LoadRequest@CAuthenticationManager@@AEAAJXZ
 * Callers:
 *     ?_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAuthenticationManager::_LoadRequest(CAuthenticationManager *this)
{
  const WCHAR **v1; // r15
  _WORD *v2; // rax
  int ActivationFactory; // ebx
  __int64 *v4; // r14
  const wchar_t *v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, PVOID, PVOID, __int64 *); // rsi
  PVOID Reserved1; // rdi
  HSTRING_HEADER *v10; // rax
  __int64 v12; // [rsp+30h] [rbp-39h] BYREF
  __int64 v13; // [rsp+38h] [rbp-31h] BYREF
  BYTE *v14[3]; // [rsp+40h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-11h] BYREF
  __int64 v16; // [rsp+70h] [rbp+7h]
  HSTRING_HEADER v17; // [rsp+78h] [rbp+Fh] BYREF

  v1 = (const WCHAR **)((char *)this + 64);
  v2 = (_WORD *)*((_QWORD *)this + 8);
  ActivationFactory = 0;
  if ( v2 && *v2 )
  {
    v4 = (__int64 *)((char *)this + 40);
    if ( *((_QWORD *)this + 5) )
    {
      return (unsigned int)ActivationFactory;
    }
  }
  else
  {
    v4 = (__int64 *)((char *)this + 40);
  }
  v13 = 0LL;
  memset(v14, 0, sizeof(v14));
  v5 = L"windowssearch.com";
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              v14,
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              L"SearchAuthSignIn") >= 0 )
  {
    v5 = (const wchar_t *)v14[0];
  }
  ActivationFactory = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                        (__int64)v1,
                        (__int64)v5,
                        0xFFFFFFFFFFFFFFFFuLL);
  if ( ActivationFactory >= 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Security.Authentication.OnlineId.OnlineIdServiceTicketRequest",
      0x46u,
      0x45u);
    v6 = v16;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
    ActivationFactory = RoGetActivationFactory(v6, (__int64)&GUID_bebb0a08_9e73_4077_9614_08614c0bc245, (__int64)&v13);
    if ( ActivationFactory >= 0 )
    {
      v7 = v13;
      v12 = 0LL;
      v8 = *(__int64 (__fastcall **)(__int64, PVOID, PVOID, __int64 *))(*(_QWORD *)v13 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
      Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                    &hstringHeader,
                    (const WCHAR **)&CAuthenticationManager::c_pszAuthPolicy)[1].Reserved.Reserved1;
      v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, v1);
      ActivationFactory = v8(v7, v10[1].Reserved.Reserved1, Reserved1, &v12);
      if ( ActivationFactory >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(v4, &v12);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  return (unsigned int)ActivationFactory;
}
