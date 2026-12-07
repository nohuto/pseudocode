/*
 * XREFs of ?GetRemoteDesktopConnectionState@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEBA?AW4CloudPCState@3456@AEBUguid@6@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBUhstring@winrt@@U?$com_ptr@UIVirtualDesktop@@@2@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBUhstring@winrt@@U?$com_ptr@UIVirtualDesktop@@@2@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBUhstring@winrt@@U?$com_ptr@UIVirtualDesktop@@@2@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 *     ?GetAll@RemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@QEAA?AV?$unordered_map@Uhstring@winrt@@U?$com_ptr@UIVirtualDesktop@@@2@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@5@V?$allocator@U?$pair@$$CBUhstring@winrt@@U?$com_ptr@UIVirtualDesktop@@@2@@std@@@5@@std@@XZ
 *     ?GetRemoteSystem@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SA?AURemoteSystem@3456@AEBUhstring@6@@Z
 *     ?State@?$consume_Windows_Internal_Shell_IRemoteSystemStateChangedEventArgs@UIRemoteSystemStateChangedEventArgs@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::GetRemoteDesktopConnectionState(
        __int64 a1)
{
  struct winrt::impl::hstring_header *v1; // rdx
  unsigned int v2; // ebx
  __int64 v3; // rcx
  RTL_SRWLOCK v5; // [rsp+20h] [rbp-40h] BYREF
  void *v6; // [rsp+28h] [rbp-38h]
  __int64 v7; // [rsp+30h] [rbp-30h]
  void *v8; // [rsp+38h] [rbp-28h]
  __int128 v9; // [rsp+40h] [rbp-20h]
  void (__fastcall ***v10)(_QWORD, __int64 *, __int64 *); // [rsp+70h] [rbp+10h] BYREF
  struct winrt::impl::hstring_header *v11; // [rsp+80h] [rbp+20h] BYREF
  __int64 v12; // [rsp+88h] [rbp+28h] BYREF

  winrt::Windows::Internal::Shell::implementation::RemoteDesktopCollection::GetAll(*(PSRWLOCK *)(a1 + 136), &v5);
  if ( v7 )
  {
    v11 = winrt::impl::duplicate_hstring(*(winrt::impl **)(*(_QWORD *)v6 + 16LL), v1);
    winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetRemoteSystem((char *)&v10, &v11);
    v12 = 0LL;
    if ( winrt::Windows::Foundation::operator==(&v10, &v12) )
    {
      v2 = 100;
    }
    else
    {
      v2 = winrt::impl::consume_Windows_Internal_Shell_IRemoteSystemStateChangedEventArgs<winrt::Windows::Internal::Shell::IRemoteSystemStateChangedEventArgs>::State((__int64 *)&v10);
    }
    if ( v10 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v10);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v11);
  }
  else
  {
    v2 = 100;
  }
  std::_Deallocate<16,0>(v8, (v9 - (_QWORD)v8) & 0xFFFFFFFFFFFFFFF8uLL);
  v8 = 0LL;
  v9 = 0LL;
  std::_List_node<std::pair<winrt::hstring const,winrt::com_ptr<IVirtualDesktop>>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<winrt::hstring const,winrt::com_ptr<IVirtualDesktop>>,void *>>>(
    v3,
    (__int64)v6);
  std::_Deallocate<16,0>(v6, 0x20uLL);
  return v2;
}
