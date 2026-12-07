/*
 * XREFs of ?GetXamlType@XamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA?AUIXamlType@Markup@Xaml@UI@Microsoft@8@AEBUhstring@8@@Z
 * Callers:
 *     ?GetXamlTypeByFullName@?$produce@UXamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlMetadataProvider@Markup@Xaml@UI@Microsoft@8@@impl@winrt@@UEAAHPEAXPEAPEAX@Z
 * Callees:
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?GetXamlType@?$consume_Microsoft_UI_Xaml_Markup_IXamlMetadataProvider@UIXamlMetadataProvider@Markup@Xaml@UI@Microsoft@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
winrt::Windows::Foundation::IUnknown *__fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::XamlApplication_WASDK::GetXamlType(
        __int64 a1,
        winrt::Windows::Foundation::IUnknown *a2,
        _QWORD *a3)
{
  RTL_SRWLOCK *v6; // rsi
  signed int v7; // eax
  DWORD LastError; // ebx
  winrt::Windows::Foundation::IUnknown *XamlType; // rbx
  __int64 v10; // rcx
  _QWORD v12[4]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+50h] [rbp-20h] BYREF
  RTL_SRWLOCK *v14; // [rsp+58h] [rbp-18h]

  v6 = (RTL_SRWLOCK *)(a1 + 80);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 80));
  v14 = v6;
  v13 = 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(**(_QWORD **)(a1 + 56) + 56LL))(
         *(_QWORD *)(a1 + 56),
         *a3,
         &v13);
  if ( v7 < 0 )
  {
    winrt::throw_hresult(v7);
  }
  *(_QWORD *)a2 = v13;
  if ( v6 )
  {
    LastError = GetLastError();
    ReleaseSRWLockExclusive(v6);
    SetLastError(LastError);
  }
  v14 = 0LL;
  v13 = 0LL;
  if ( winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))a2, &v13) )
  {
    v12[0] = *a3;
    XamlType = (winrt::Windows::Foundation::IUnknown *)winrt::impl::consume_Microsoft_UI_Xaml_Markup_IXamlMetadataProvider<winrt::Microsoft::UI::Xaml::Markup::IXamlMetadataProvider>::GetXamlType(
                                                         (__int64 *)(a1 + 48),
                                                         &v13,
                                                         v12);
    if ( a2 != XamlType )
    {
      if ( *(_QWORD *)a2 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref(a2);
      }
      v10 = *(_QWORD *)XamlType;
      *(_QWORD *)XamlType = 0LL;
      *(_QWORD *)a2 = v10;
    }
    if ( v13 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v13);
    }
  }
  return a2;
}
