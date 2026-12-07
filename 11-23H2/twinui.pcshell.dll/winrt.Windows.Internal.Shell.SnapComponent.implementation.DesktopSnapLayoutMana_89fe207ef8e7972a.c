/*
 * XREFs of ?GetSnappableWindowSuggestions@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@SA?AU?$com_array@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@7@UWindowId@UI@67@@Z
 * Callers:
 *     ?GetSnappableWindowSuggestions@?$produce@UDesktopSnapLayoutManager@factory_implementation@SnapComponent@Shell@Internal@Windows@winrt@@UISnapLayoutManagerExtensionStatics@PlatformExtensions@4567@@impl@winrt@@UEAAHUstruct_Windows_UI_WindowId@23@PEAIPEAPEAUstruct_Windows_Internal_Shell_PlatformExtensions_SnappableWindowSuggestion@23@@Z
 * Callees:
 *     ??$?0V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@X@?$com_array@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@winrt@@QEAA@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@0@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@YAXPEAUSnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAU123456@AEAV?$allocator@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@0@@Z
 *     ??$_Emplace_reallocate@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@?$vector@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@V?$allocator@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@QEAAPEAUSnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAU234567@$$QEAU234567@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?_Reallocate_exactly@?$vector@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@V?$allocator@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@AEAAX_K@Z
 *     ?_Tidy@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@AEAAXXZ
 *     ?_Xlength@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@CAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetSnappableWindowList@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@CA?AV?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@XZ
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::GetSnappableWindowSuggestions(
        __int64 a1,
        HWND a2)
{
  __int64 v3; // rdi
  __int64 *v4; // r15
  __int64 (__fastcall ****v5)(ApplicationViewHelpers *, GUID *, __int64 *); // r13
  __int64 (__fastcall ****v6)(ApplicationViewHelpers *, GUID *, __int64 *); // r12
  unsigned __int64 v7; // rdx
  __int64 *v8; // r14
  __int64 (__fastcall ***v9)(ApplicationViewHelpers *, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v10)(ApplicationViewHelpers *, GUID *, __int64 *); // rdi
  void **v11; // rax
  HWND v12; // rdi
  volatile signed __int32 *v13; // rax
  volatile signed __int32 **v14; // rbx
  volatile signed __int32 *v16; // [rsp+28h] [rbp-48h] BYREF
  volatile signed __int32 *v17; // [rsp+30h] [rbp-40h] BYREF
  winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion *v18[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 *v19; // [rsp+48h] [rbp-28h]
  __int64 (__fastcall ****v20)(ApplicationViewHelpers *, GUID *, __int64 *); // [rsp+50h] [rbp-20h] BYREF
  __int64 (__fastcall ****v21)(ApplicationViewHelpers *, GUID *, __int64 *); // [rsp+58h] [rbp-18h]
  LPVOID pv; // [rsp+C0h] [rbp+50h] BYREF
  HWND hWnd; // [rsp+C8h] [rbp+58h]

  v3 = a1;
  winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::GetSnappableWindowList((__int64)&v20);
  *(_OWORD *)v18 = 0LL;
  v4 = 0LL;
  v19 = 0LL;
  v5 = v21;
  v6 = v20;
  v7 = v21 - v20;
  if ( v7 )
  {
    if ( v7 > 0xFFFFFFFFFFFFFFFLL )
    {
      std::vector<winrt::com_ptr<IApplicationView>>::_Xlength();
    }
    std::vector<winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion>::_Reallocate_exactly(
      (__int64 **)v18,
      v7);
    v5 = v21;
    v6 = v20;
    v4 = v19;
  }
  v8 = (__int64 *)v18[1];
  if ( v6 != v5 )
  {
    do
    {
      hWnd = (HWND)ApplicationViewHelpers::GetWindowForView(*v6, (struct IApplicationView *)v7);
      if ( hWnd != a2 )
      {
        pv = 0LL;
        v9 = *v6;
        v10 = (**v6)[17];
        v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&pv);
        if ( ((int (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), void **))v10)(
               v9,
               v11) >= 0 )
        {
          v12 = hWnd;
          if ( !GetPropW(hWnd, (LPCWSTR)0xA920) )
          {
            v16 = (volatile signed __int32 *)v12;
            winrt::hstring::hstring((winrt::hstring *)&v17, (const unsigned __int16 *)pv);
            if ( v8 == v4 )
            {
              std::vector<winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion>::_Emplace_reallocate<winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion>(
                (__int64 **)v18,
                v8,
                &v16);
              v4 = v19;
              v8 = (__int64 *)v18[1];
            }
            else
            {
              *v8 = (__int64)v16;
              v13 = v17;
              v17 = 0LL;
              v8[1] = (__int64)v13;
              v8 += 2;
              v18[1] = (winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion *)v8;
            }
            winrt::handle_type<winrt::impl::hstring_traits>::close(&v17);
          }
        }
        if ( pv )
        {
          CoTaskMemFree(pv);
        }
      }
      ++v6;
    }
    while ( v6 != v5 );
    v3 = a1;
  }
  v14 = (volatile signed __int32 **)v18[0];
  winrt::com_array<winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion>::com_array<winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion>(
    v3,
    v18[0],
    (struct winrt::impl::hstring_header *)v8);
  if ( v14 )
  {
    std::_Destroy_range<std::allocator<winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion>>(
      v14,
      (winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion *)v8);
    std::_Deallocate<16,0>(v14, ((char *)v4 - (char *)v14) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  std::vector<winrt::com_ptr<IApplicationView>>::_Tidy((__int64)&v20);
  return v3;
}
