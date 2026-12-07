/*
 * XREFs of ?IsValidRegistrationData@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAA_NAEBUhstring@6@@Z
 * Callers:
 *     ?RecoverRegistrationData@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callees:
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@0@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetProviderAppInfo@Utils@implementation@Shell@Internal@Windows@winrt@@SA?AU?$IVectorView@UAppInfo@ApplicationModel@Windows@winrt@@@Collections@Foundation@56@XZ
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?Size@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UAppInfo@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UAppInfo@ApplicationModel@45@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
char __fastcall winrt::Windows::Internal::Shell::implementation::CloudPCComponent::IsValidRegistrationData(
        winrt::Windows::Internal::Shell::implementation::CloudPCComponent *this,
        const struct winrt::hstring *a2)
{
  int v3; // esi
  unsigned int v4; // r14d
  struct IUnknown *v5; // rdx
  int v6; // r12d
  int v7; // esi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, void **); // rdi
  void **v10; // rax
  signed int v11; // eax
  unsigned int v12; // esi
  signed int v13; // eax
  bool v14; // bl
  struct winrt::impl::shared_hstring_header **v16; // rax
  const WCHAR *v17; // rax
  signed int v18; // eax
  bool v19; // sf
  struct winrt::impl::shared_hstring_header *v20; // [rsp+60h] [rbp+40h] BYREF
  __int64 v21; // [rsp+70h] [rbp+50h] BYREF
  __int64 v22; // [rsp+78h] [rbp+58h] BYREF

  HIDWORD(v20) = HIDWORD(this);
  v3 = 0;
  LODWORD(v20) = 0;
  winrt::Windows::Internal::Shell::implementation::Utils::GetProviderAppInfo((winrt *)&v22);
  v4 = 0;
  v6 = winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::ApplicationModel::AppInfo>,winrt::Windows::ApplicationModel::AppInfo>::Size(&v22);
  while ( v4 != v6 )
  {
    v21 = 0LL;
    v7 = v3 | 2;
    LODWORD(v20) = v7;
    v8 = v22;
    v9 = *(__int64 (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v22 + 48LL);
    v10 = winrt::put_abi((winrt *)&v21, v5);
    v11 = v9(v8, v4, v10);
    if ( v11 < 0 )
    {
      winrt::throw_hresult(v11);
    }
    v12 = v7 & 0xFFFFFFFC | 1;
    v20 = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64, struct winrt::impl::shared_hstring_header **))(*(_QWORD *)v21 + 72LL))(
            v21,
            &v20);
    if ( v13 < 0 )
    {
      winrt::throw_hresult(v13);
    }
    v3 = v12 | 4;
    v14 = winrt::operator==((__int64)a2, (__int64 *)&v20);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v20);
    if ( v14 )
    {
      if ( v21 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v21);
      }
      if ( v22 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v22);
      }
      return 1;
    }
    if ( v21 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v21);
    }
    ++v4;
  }
  if ( v22 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v22);
  }
  v16 = winrt::operator+(&v20, (__int64)&c_remoteSystemAvailabilityRegPath, (__int64 *)a2);
  v17 = winrt::hstring::c_str((winrt::hstring *)v16);
  v18 = RegDeleteTreeW(HKEY_CURRENT_USER, v17);
  v19 = v18 < 0;
  if ( v18 > 0 )
  {
    v18 = (unsigned __int16)v18 | 0x80070000;
    v19 = v18 < 0;
  }
  if ( v19 )
  {
    winrt::throw_hresult(v18);
  }
  winrt::hstring::~hstring((volatile signed __int32 **)&v20);
  return 0;
}
