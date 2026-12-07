/*
 * XREFs of ?Remove@?$map_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@3@Uhstring@3@@winrt@@QEAAXAEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@2@@Z
 * Callers:
 *     ?Remove@?$produce@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IMap@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHH@Z
 * Callees:
 *     ??$_Find@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@?$_Tree@V?$_Tmap_traits@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@PEAX@1@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@Z
 *     ??0hresult_out_of_bounds@winrt@@QEAA@XZ
 *     ??4?$_Node_handle@U?$_Tree_node@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@PEAX@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@2@U_Node_handle_map_base@2@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@winrt@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Clear@?$_Node_handle@U?$_Tree_node@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@PEAX@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@2@U_Node_handle_map_base@2@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@winrt@@@std@@AEAAXXZ
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 *     __security_check_cookie
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::map_base<winrt::impl::map_impl<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::single_threaded_collection_base>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Remove(
        volatile signed __int32 *a1,
        int *a2)
{
  __int64 v3; // rdi
  __int64 *v4; // rax
  void *pExceptionObject[3]; // [rsp+20h] [rbp-38h] BYREF
  void *v6; // [rsp+38h] [rbp-20h] BYREF
  char v7; // [rsp+40h] [rbp-18h]

  v6 = 0LL;
  v7 = 0;
  v3 = (__int64)(a1 + 2);
  if ( !a1 )
  {
    v3 = 48LL;
  }
  v4 = (__int64 *)std::_Tree<std::_Tmap_traits<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::less<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute>,std::allocator<std::pair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute const,winrt::hstring>>,0>>::_Find<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute>(
                    (__int64 *)v3,
                    a2);
  if ( v4 == *(__int64 **)v3 )
  {
    winrt::hresult_out_of_bounds::hresult_out_of_bounds((winrt::hresult_out_of_bounds *)pExceptionObject);
    throw (winrt::hresult_out_of_bounds *)pExceptionObject;
  }
  _InterlockedIncrement(a1);
  pExceptionObject[0] = std::_Tree_val<std::_Tree_simple_types<std::pair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute const,winrt::hstring>>>::_Extract(
                          (_QWORD *)v3,
                          v4);
  std::_Node_handle<std::_Tree_node<std::pair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute const,winrt::hstring>,void *>,std::allocator<std::pair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute const,winrt::hstring>>,std::_Node_handle_map_base,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::operator=(
    &v6,
    pExceptionObject);
  std::_Node_handle<std::_Tree_node<std::pair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute const,winrt::hstring>,void *>,std::allocator<std::pair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute const,winrt::hstring>>,std::_Node_handle_map_base,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::_Clear(pExceptionObject);
  std::_Node_handle<std::_Tree_node<std::pair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute const,winrt::hstring>,void *>,std::allocator<std::pair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute const,winrt::hstring>>,std::_Node_handle_map_base,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::_Clear(&v6);
}
