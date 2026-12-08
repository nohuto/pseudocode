/*
 * XREFs of ?GetAppWindowRemoteDesktopProperties@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEBA?AUAppWindowRemoteDesktopProperties@3456@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$convert@$00U_GUID@@@guid@winrt@@CA?AU01@AEBU_GUID@@@Z
 *     ??1?$pair@$$CBUhstring@winrt@@U?$com_ptr@UIVirtualDesktop@@@2@@std@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 *     ?GetAll@RemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@QEAA?AV?$unordered_map@Uhstring@winrt@@U?$com_ptr@UIVirtualDesktop@@@2@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@5@V?$allocator@U?$pair@$$CBUhstring@winrt@@U?$com_ptr@UIVirtualDesktop@@@2@@std@@@5@@std@@XZ
 *     ?GetRemoteSystem@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SA?AURemoteSystem@3456@AEBUhstring@6@@Z
 *     ?HasWindow@RemoteSystem@implementation@Shell@Internal@Windows@winrt@@QEAA_NAEBUWindowId@UI@56@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _lambda_d0d4ed4ae20f08bb1b2e1f4766442458_::operator()_winrt::com_ptr_IVirtualDesktop___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::GetAppWindowRemoteDesktopProperties(
        __int64 a1,
        __int64 a2,
        HWND a3)
{
  bool v6; // r12
  struct winrt::impl::hstring_header *v7; // rdx
  void *v8; // rdi
  void *i; // rbx
  char *RemoteSystem; // rax
  winrt::Windows::Internal::Shell::implementation::RemoteSystem *v11; // r14
  __int64 v12; // rcx
  GUID *v13; // rax
  __int64 v14; // rcx
  GUID *v15; // rax
  void **v16; // rcx
  volatile signed __int32 **v17; // rdi
  volatile signed __int32 *v18; // rbx
  struct winrt::impl::hstring_header *v20; // [rsp+20h] [rbp-59h] BYREF
  __int64 v21; // [rsp+28h] [rbp-51h] BYREF
  __int128 v22; // [rsp+30h] [rbp-49h] BYREF
  RTL_SRWLOCK v23; // [rsp+40h] [rbp-39h] BYREF
  void *v24; // [rsp+48h] [rbp-31h]
  void *v25; // [rsp+58h] [rbp-21h]
  __int128 v26; // [rsp+60h] [rbp-19h]
  __int128 v27; // [rsp+80h] [rbp+7h] BYREF

  *(_BYTE *)a2 = 0;
  *(_OWORD *)(a2 + 4) = 0LL;
  *(_BYTE *)(a2 + 20) = 1;
  v6 = GetPropW(a3, L"RemoteDesktopWindow") != 0LL;
  winrt::Windows::Internal::Shell::implementation::RemoteDesktopCollection::GetAll(*(PSRWLOCK *)(a1 + 136), &v23);
  v8 = v24;
  for ( i = *(void **)v24; i != v8; i = *(void **)i )
  {
    if ( v6 )
    {
      v20 = (struct winrt::impl::hstring_header *)*((_QWORD *)i + 3);
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v20);
      v15 = (GUID *)lambda_d0d4ed4ae20f08bb1b2e1f4766442458_::operator()_winrt::com_ptr_IVirtualDesktop___(
                      v14,
                      &v27,
                      (__int64 *)&v20);
      winrt::guid::convert<1,_GUID>((__int64)&v22, v15);
      *(_OWORD *)(a2 + 4) = v22;
      *(_BYTE *)a2 = 1;
      if ( !GetPropW(a3, L"AllowOnLocalDesktops") )
      {
        *(_BYTE *)(a2 + 20) = 0;
      }
      break;
    }
    v20 = winrt::impl::duplicate_hstring(*((winrt::impl **)i + 2), v7);
    RemoteSystem = winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetRemoteSystem(
                     (char *)&v21,
                     &v20);
    v11 = (winrt::Windows::Internal::Shell::implementation::RemoteSystem *)((*(_QWORD *)RemoteSystem - 16LL) & -(__int64)(*(_QWORD *)RemoteSystem != 0LL));
    if ( v21 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v21);
    }
    if ( v11 )
    {
      *(_QWORD *)&v22 = a3;
      if ( winrt::Windows::Internal::Shell::implementation::RemoteSystem::HasWindow(
             v11,
             (const struct winrt::Windows::UI::WindowId *)&v22) )
      {
        v21 = *((_QWORD *)i + 3);
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v21);
        v13 = (GUID *)lambda_d0d4ed4ae20f08bb1b2e1f4766442458_::operator()_winrt::com_ptr_IVirtualDesktop___(
                        v12,
                        &v27,
                        &v21);
        winrt::guid::convert<1,_GUID>((__int64)&v22, v13);
        *(_OWORD *)(a2 + 4) = v22;
        *(_BYTE *)a2 = 1;
        *(_BYTE *)(a2 + 20) = 0;
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v20);
        break;
      }
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v20);
  }
  std::_Deallocate<16,0>(v25, (v26 - (_QWORD)v25) & 0xFFFFFFFFFFFFFFF8uLL);
  v25 = 0LL;
  v26 = 0LL;
  v16 = (void **)v24;
  **((_QWORD **)v24 + 1) = 0LL;
  v17 = (volatile signed __int32 **)*v16;
  if ( *v16 )
  {
    do
    {
      v18 = *v17;
      std::pair<winrt::hstring const,winrt::com_ptr<IVirtualDesktop>>::~pair<winrt::hstring const,winrt::com_ptr<IVirtualDesktop>>(v17 + 2);
      std::_Deallocate<16,0>(v17, 0x20uLL);
      v17 = (volatile signed __int32 **)v18;
    }
    while ( v18 );
  }
  operator delete(v24);
  return a2;
}
