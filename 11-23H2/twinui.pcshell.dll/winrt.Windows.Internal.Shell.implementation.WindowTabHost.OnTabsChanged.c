/*
 * XREFs of ?OnTabsChanged@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowTabDataModel@3UI@456@AEBUWindowTabDataModelTabsChangedEventArgs@38456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$find@X@?$_Hash@V?$_Umap_traits@_KUWindowData@implementation@Shell@Internal@Windows@winrt@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUWindowData@implementation@Shell@Internal@Windows@winrt@@@std@@@8@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUWindowData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@@1@AEB_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WTMPublic@@@details@wil@@QEAA_NXZ
 *     ?at@?$unordered_map@_KUWindowData@implementation@Shell@Internal@Windows@winrt@@U?$hash@_K@std@@U?$equal_to@_K@8@V?$allocator@U?$pair@$$CB_KUWindowData@implementation@Shell@Internal@Windows@winrt@@@std@@@8@@std@@QEAAAEAUWindowData@implementation@Shell@Internal@Windows@winrt@@AEB_K@Z
 *     ?GetPendingTabChanges@WindowData@implementation@Shell@Internal@Windows@winrt@@QEAAXAEAV?$vector@Uguid@winrt@@V?$allocator@Uguid@winrt@@@std@@@std@@0@Z
 *     ?RemoveWindowTabDataModel@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAX_K@Z
 *     ?SyncAllAppWindows@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA_KXZ
 *     ?SyncGlobalTabOrder@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAX_KAEBV?$vector@Uguid@winrt@@V?$allocator@Uguid@winrt@@@std@@@std@@1@Z
 *     ?SyncWindowTabDataModel@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA_K_K@Z
 *     ?WindowId@?$consume_Windows_Internal_UI_Shell_IWindowTabDataModel@UIWindowTabDataModel@Shell@UI@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 */

// Hidden C++ exception states: #wind=5
void __fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::OnTabsChanged(
        RTL_SRWLOCK *this,
        const struct winrt::Windows::Internal::UI::Shell::WindowTabDataModel *a2,
        const struct winrt::Windows::Internal::UI::Shell::WindowTabDataModelTabsChangedEventArgs *a3)
{
  __int64 v4; // r13
  RTL_SRWLOCK *v5; // rax
  unsigned __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  int *v10; // r9
  _QWORD *Ptr; // rdi
  _QWORD *i; // rbx
  __int128 v13; // [rsp+28h] [rbp-38h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h]
  __int128 v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h]
  RTL_SRWLOCK *v17; // [rsp+90h] [rbp+30h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+48h] BYREF

  v4 = (unsigned int)winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabDataModel<winrt::Windows::Internal::UI::Shell::IWindowTabDataModel>::WindowId((__int64 *)a2);
  v17 = (RTL_SRWLOCK *)v4;
  AcquireSRWLockShared(this + 77);
  if ( (PVOID)*std::_Hash<std::_Umap_traits<unsigned __int64,winrt::Windows::Internal::Shell::implementation::WindowData,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,winrt::Windows::Internal::Shell::implementation::WindowData>>,0>>::find<void>(
                 &this[78].Ptr,
                 &v18,
                 &v17) == this[79].Ptr )
  {
    if ( this != (RTL_SRWLOCK *)-616LL )
    {
      ReleaseSRWLockShared(this + 77);
    }
  }
  else
  {
    if ( this != (RTL_SRWLOCK *)-616LL )
    {
      ReleaseSRWLockShared(this + 77);
    }
    v18 = *(_QWORD *)(std::unordered_map<unsigned __int64,winrt::Windows::Internal::Shell::implementation::WindowData>::at(
                        (__int64)&this[78],
                        (const unsigned __int8 *)&v17)
                    + 184);
    v15 = 0LL;
    v16 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    AcquireSRWLockShared(this + 77);
    v5 = (RTL_SRWLOCK *)std::unordered_map<unsigned __int64,winrt::Windows::Internal::Shell::implementation::WindowData>::at(
                          (__int64)&this[78],
                          (const unsigned __int8 *)&v17);
    winrt::Windows::Internal::Shell::implementation::WindowData::GetPendingTabChanges(v5, (__int64)&v15, (__int64)&v13);
    if ( this != (RTL_SRWLOCK *)-616LL )
    {
      ReleaseSRWLockShared(this + 77);
    }
    winrt::Windows::Internal::Shell::implementation::WindowTabHost::SyncGlobalTabOrder(this, v4, (__int64 *)&v15, &v13);
    v6 = (__int64)(*((_QWORD *)&v13 + 1) - v13) >> 4;
    v7 = (__int64)(*((_QWORD *)&v15 + 1) - v15) >> 4;
    if ( v6 >= v7 + v18 )
    {
      AcquireSRWLockExclusive(this + 77);
      v17 = this + 77;
      winrt::Windows::Internal::Shell::implementation::WindowTabHost::RemoveWindowTabDataModel(
        (winrt::Windows::Internal::Shell::implementation::WindowTabHost *)this,
        v4);
      if ( this != (RTL_SRWLOCK *)-616LL )
      {
        ReleaseSRWLockExclusive(this + 77);
      }
    }
    if ( v7 + v6 )
    {
      AcquireSRWLockShared(this + 77);
      v17 = this + 77;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTMPublic>::__private_IsEnabled(
             `wil::Feature<__WilFeatureTraits_Feature_WTMPublic>::GetImpl'::`2'::impl,
             v8,
             v9,
             v10) )
      {
        winrt::Windows::Internal::Shell::implementation::WindowTabHost::SyncAllAppWindows((winrt::Windows::Internal::Shell::implementation::WindowTabHost *)this);
      }
      else
      {
        Ptr = this[79].Ptr;
        for ( i = (_QWORD *)*Ptr; i != Ptr; i = (_QWORD *)*i )
        {
          winrt::Windows::Internal::Shell::implementation::WindowTabHost::SyncWindowTabDataModel(
            (winrt::Windows::Internal::Shell::implementation::WindowTabHost *)this,
            i[2]);
        }
      }
      if ( this != (RTL_SRWLOCK *)-616LL )
      {
        ReleaseSRWLockShared(this + 77);
      }
    }
    if ( (_QWORD)v13 )
    {
      std::_Deallocate<16,0>((void *)v13, (v14 - v13) & 0xFFFFFFFFFFFFFFF0uLL);
    }
    if ( (_QWORD)v15 )
    {
      std::_Deallocate<16,0>((void *)v15, (v16 - v15) & 0xFFFFFFFFFFFFFFF0uLL);
    }
  }
}
