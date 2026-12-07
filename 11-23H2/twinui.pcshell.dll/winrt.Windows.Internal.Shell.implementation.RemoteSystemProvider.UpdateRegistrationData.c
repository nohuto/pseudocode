/*
 * XREFs of ?UpdateRegistrationData@RemoteSystemProvider@implementation@Shell@Internal@Windows@winrt@@SAXAEBURegistrationData@3456@AEB_N@Z
 * Callers:
 *     ?DisableCloudPC@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUhstring@6@00@Z
 *     ?EnableCloudPC@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUhstring@6@000@Z
 *     ?RecoverRegistrationData@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     _lambda_b77cff33db7c166167279fbdb5843ce7_::operator()
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?DisplayName@?$consume_Windows_Internal_Shell_IRegistrationData@UIRegistrationData@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVector@U?$IVector@URegistrationData@Shell@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@URegistrationData@Shell@Internal@45@@impl@winrt@@QEBA@I@Z
 *     ?NotifyDisplayInfoChanged@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SAXAEBUhstring@6@0@Z
 *     ?PackageFamilyName@?$consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallItem@UIAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Size@?$consume_Windows_Foundation_Collections_IVector@U?$IVector@URegistrationData@Shell@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@URegistrationData@Shell@Internal@45@@impl@winrt@@QEBA@XZ
 *     ?SystemId@?$consume_Windows_Internal_Shell_IRegistrationData@UIRegistrationData@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=9
void __fastcall winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::UpdateRegistrationData(
        const struct winrt::Windows::Internal::Shell::RegistrationData *a1,
        const bool *a2)
{
  int v4; // edi
  unsigned int v5; // esi
  __int64 v6; // rcx
  __int64 *v7; // rbx
  int v8; // edi
  __int64 v9; // rcx
  __int64 *v10; // rax
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 *v13; // rbx
  int v14; // edi
  __int64 v15; // rcx
  __int64 *v16; // rax
  _QWORD *v17; // rax
  char v18; // bl
  signed int v19; // eax
  __int64 *v20; // rbx
  __int64 v21; // rcx
  __int64 *v22; // rax
  _QWORD *v23; // rax
  bool v24; // bl
  signed int v25; // eax
  winrt::impl **v26; // rbx
  winrt::impl **v27; // rax
  signed int v28; // eax
  __int64 v29; // [rsp+20h] [rbp-30h] BYREF
  volatile signed __int32 *v30; // [rsp+28h] [rbp-28h] BYREF
  volatile signed __int32 *v31; // [rsp+30h] [rbp-20h] BYREF
  volatile signed __int32 *v32; // [rsp+38h] [rbp-18h] BYREF
  volatile signed __int32 *v33; // [rsp+40h] [rbp-10h] BYREF
  RTL_SRWLOCK *v34; // [rsp+48h] [rbp-8h] BYREF
  volatile signed __int32 *v35; // [rsp+90h] [rbp+40h] BYREF
  volatile signed __int32 *v36; // [rsp+98h] [rbp+48h] BYREF

  v4 = 0;
  LODWORD(v35) = 0;
  AcquireSRWLockExclusive(&winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::m_lock);
  v34 = &winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::m_lock;
  v5 = 0;
  if ( (unsigned int)winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Foundation::Collections::IVector<winrt::Windows::Internal::Shell::RegistrationData>,winrt::Windows::Internal::Shell::RegistrationData>::Size(v6) )
  {
    while ( 1 )
    {
      v7 = winrt::impl::consume_Windows_Internal_Shell_IRegistrationData<winrt::Windows::Internal::Shell::IRegistrationData>::SystemId(
             (__int64 *)a1,
             &v33);
      v8 = v4 | 1;
      LODWORD(v35) = v8;
      v10 = winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Foundation::Collections::IVector<winrt::Windows::Internal::Shell::RegistrationData>,winrt::Windows::Internal::Shell::RegistrationData>::GetAt(
              v9,
              &v29,
              v5);
      v8 |= 2u;
      LODWORD(v35) = v8;
      v11 = winrt::impl::consume_Windows_Internal_Shell_IRegistrationData<winrt::Windows::Internal::Shell::IRegistrationData>::SystemId(
              v10,
              &v32);
      v4 = v8 | 4;
      LODWORD(v35) = v4;
      if ( !winrt::operator==((__int64)v11, v7) )
      {
        goto LABEL_5;
      }
      v13 = winrt::impl::consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallItem<winrt::Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem>::PackageFamilyName(
              (__int64 *)a1,
              &v31);
      v14 = v4 | 8;
      LODWORD(v35) = v14;
      v16 = winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Foundation::Collections::IVector<winrt::Windows::Internal::Shell::RegistrationData>,winrt::Windows::Internal::Shell::RegistrationData>::GetAt(
              v15,
              &v36,
              v5);
      v14 |= 0x10u;
      LODWORD(v35) = v14;
      v17 = winrt::impl::consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallItem<winrt::Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem>::PackageFamilyName(
              v16,
              &v30);
      v4 = v14 | 0x20;
      if ( winrt::operator==((__int64)v17, v13) )
      {
        v18 = 1;
      }
      else
      {
LABEL_5:
        v18 = 0;
      }
      if ( (v4 & 0x20) != 0 )
      {
        v4 &= ~0x20u;
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v30);
      }
      if ( (v4 & 0x10) != 0 )
      {
        v4 &= ~0x10u;
        if ( v36 )
        {
          winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v36);
        }
      }
      if ( (v4 & 8) != 0 )
      {
        v4 &= ~8u;
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v31);
      }
      if ( (v4 & 4) != 0 )
      {
        v4 &= ~4u;
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v32);
      }
      if ( (v4 & 2) != 0 )
      {
        v4 &= ~2u;
        if ( v29 )
        {
          winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v29);
        }
      }
      if ( (v4 & 1) != 0 )
      {
        v4 &= ~1u;
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v33);
      }
      if ( v18 )
      {
        break;
      }
      if ( ++v5 >= (unsigned int)winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Foundation::Collections::IVector<winrt::Windows::Internal::Shell::RegistrationData>,winrt::Windows::Internal::Shell::RegistrationData>::Size(v12) )
      {
        goto LABEL_22;
      }
    }
    if ( *a2 )
    {
      v20 = winrt::impl::consume_Windows_Internal_Shell_IRegistrationData<winrt::Windows::Internal::Shell::IRegistrationData>::DisplayName(
              (__int64 *)a1,
              &v33);
      v22 = winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Foundation::Collections::IVector<winrt::Windows::Internal::Shell::RegistrationData>,winrt::Windows::Internal::Shell::RegistrationData>::GetAt(
              v21,
              &v35,
              v5);
      v23 = winrt::impl::consume_Windows_Internal_Shell_IRegistrationData<winrt::Windows::Internal::Shell::IRegistrationData>::DisplayName(
              v22,
              &v36);
      v24 = winrt::operator==((__int64)v23, v20);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v36);
      if ( v35 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v35);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v33);
      if ( !v24 )
      {
        v25 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::m_registrationData
                                                                 + 80LL))(
                winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::m_registrationData,
                v5,
                *(_QWORD *)a1);
        if ( v25 < 0 )
        {
          winrt::throw_hresult(v25);
        }
        v26 = (winrt::impl **)winrt::impl::consume_Windows_Internal_Shell_IRegistrationData<winrt::Windows::Internal::Shell::IRegistrationData>::DisplayName(
                                (__int64 *)a1,
                                &v36);
        v27 = (winrt::impl **)winrt::impl::consume_Windows_Internal_Shell_IRegistrationData<winrt::Windows::Internal::Shell::IRegistrationData>::SystemId(
                                (__int64 *)a1,
                                &v35);
        winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::NotifyDisplayInfoChanged(v27, v26);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v35);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v36);
      }
    }
    else
    {
      v28 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::m_registrationData
                                                       + 96LL))(
              winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::m_registrationData,
              v5);
      if ( v28 < 0 )
      {
        winrt::throw_hresult(v28);
      }
    }
  }
  else
  {
LABEL_22:
    if ( *a2 )
    {
      v19 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::m_registrationData
                                                       + 104LL))(
              winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::m_registrationData,
              *(_QWORD *)a1);
      if ( v19 < 0 )
      {
        winrt::throw_hresult(v19);
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v34);
}
