/*
 * XREFs of ?RuntimeClassInitialize@CShellSnapComponent@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCShellSnapComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??$make@UImmersiveShellThreadDispatcher@implementation@SnapComponent@Shell@Internal@Windows@winrt@@$$V@winrt@@YA?A_PXZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z
 *     ?CSnapAssistController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIWICBitmapDecoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?reset@?$com_ptr_t@UIImmersiveWindowMessageService@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SnapServiceProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CShellSnapComponent::RuntimeClassInitialize(CShellSnapComponent *this)
{
  void **v2; // r15
  const struct _GUID *v3; // rcx
  int Instance; // eax
  unsigned int v5; // esi
  __int64 result; // rax
  const struct _GUID *v7; // rcx
  int v8; // eax
  unsigned int v9; // esi
  winrt::Windows::Foundation::IUnknown *v10; // rax
  int v11; // eax
  unsigned int v12; // esi
  const char *v13; // r9
  __int64 (__fastcall ***v14)(_QWORD, __int64 *, int *); // rcx
  signed int v15; // eax
  int v16; // eax
  unsigned int v17; // edi
  int v18[2]; // [rsp+20h] [rbp-E8h] BYREF
  int v19[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v20; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C8h]
  __int64 v22; // [rsp+48h] [rbp-C0h]
  _OWORD v23[5]; // [rsp+50h] [rbp-B8h] BYREF
  void *v24; // [rsp+A0h] [rbp-68h]
  __int64 v25; // [rsp+A8h] [rbp-60h]
  GUID v26; // [rsp+B0h] [rbp-58h]
  __int64 v27; // [rsp+C0h] [rbp-48h]
  __int64 v28; // [rsp+C8h] [rbp-40h]
  __int128 v29; // [rsp+D0h] [rbp-38h]
  __int64 v30; // [rsp+E0h] [rbp-28h]
  __int64 v31; // [rsp+E8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v2 = (void **)((char *)this + 248);
  wil::com_ptr_t<IImmersiveWindowMessageService,wil::err_exception_policy>::reset((__int64 *)this + 31);
  Instance = CSnapAssistController_CreateInstance(v3, v2);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)this + 38);
    v8 = SnapServiceProvider_CreateInstance(v7, (void **)this + 38);
    v9 = v8;
    if ( v8 >= 0 )
    {
      try
      {
        v10 = (winrt::Windows::Foundation::IUnknown *)winrt::make<winrt::Windows::Internal::Shell::SnapComponent::implementation::ImmersiveShellThreadDispatcher,>(v18);
        winrt::Windows::Foundation::IUnknown::operator=((CShellSnapComponent *)((char *)this + 384), v10);
        if ( *(_QWORD *)v18 )
        {
          winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v18);
        }
        v23[0] = GUID_4128efbd_072b_4d9c_ad0f_37a7e12dd9ab;
        v23[1] = 0LL;
        v23[2] = GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6;
        v23[3] = 0LL;
        v23[4] = GUID_91adc416_4c36_457e_9bab_7e545e723826;
        v24 = *v2;
        v25 = 0LL;
        v26 = GUID_fff59320_db70_4865_8fed_8b502d692f12;
        v27 = *((_QWORD *)this + 38);
        v28 = 0LL;
        v29 = winrt::impl::guid_v<winrt::Windows::Internal::Shell::SnapComponent::IImmersiveShellThreadDispatcher>;
        v30 = *((_QWORD *)this + 48);
        v31 = 0LL;
        v11 = CImmersiveShellComponent::RegisterServiceInformation(
                (CShellSnapComponent *)((char *)this + 48),
                (__int64)v23,
                5uLL);
        v12 = v11;
        if ( v11 >= 0 )
        {
          winrt::param::hstring::create_string_reference(
            (winrt::param::hstring *)&v20,
            L"Windows.Internal.Shell.SnapComponent.DesktopSnapLayoutManager",
            61);
          *(_QWORD *)v19 = 0LL;
          winrt::impl::get_runtime_activation_factory_impl<0>(
            v18,
            (__int64 *)&v20,
            (__int64)&winrt::impl::guid_v<winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtensionStatics>,
            (__int64)v19);
          if ( v18[0] < 0 )
          {
            winrt::throw_hresult(v18[0]);
          }
          *(_QWORD *)v18 = *(_QWORD *)v19;
          winrt::Windows::Foundation::IUnknown::operator=(
            (CShellSnapComponent *)((char *)this + 1744),
            (winrt::Windows::Foundation::IUnknown *)v18);
          if ( *(_QWORD *)v18 )
          {
            winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v18);
          }
          v20 = winrt::impl::guid_v<winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtensionStatics>;
          v14 = (__int64 (__fastcall ***)(_QWORD, __int64 *, int *))*((_QWORD *)this + 218);
          if ( v14 )
          {
            *(_QWORD *)v19 = 0LL;
            v15 = (**v14)(v14, &winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown>, v19);
            if ( v15 < 0 )
            {
              winrt::throw_hresult(v15);
            }
            v21 = *(_QWORD *)v19;
            if ( *(_QWORD *)v19 )
            {
              winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)v19);
            }
          }
          else
          {
            v21 = 0LL;
          }
          v22 = 0LL;
          v16 = CImmersiveShellComponent::RegisterServiceInformation(
                  (CShellSnapComponent *)((char *)this + 48),
                  (__int64)&v20,
                  1uLL);
          v17 = v16;
          if ( v16 >= 0 )
          {
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              312LL,
              (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
              (const char *)(unsigned int)v16);
            result = v17;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            301LL,
            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
            (const char *)(unsigned int)v11);
          result = v12;
        }
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x13C,
                               (unsigned int)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                               v13);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        289LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)v8);
      return v9;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      288LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)Instance);
    return v5;
  }
  return result;
}
