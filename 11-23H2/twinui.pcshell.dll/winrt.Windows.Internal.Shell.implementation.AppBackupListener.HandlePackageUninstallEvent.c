/*
 * XREFs of ?HandlePackageUninstallEvent@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUPackageCatalog@ApplicationModel@56@UPackageUninstallingEventArgs@856@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Try_emplace@AEBUhstring@winrt@@$$V@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@_NV?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@_N@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBUhstring@winrt@@_N@std@@PEAX@std@@_N@1@AEBUhstring@winrt@@@Z
 *     ??$emplace@U?$pair@$$CBUhstring@winrt@@_N@std@@@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@_NV?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@_N@std@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUhstring@winrt@@_N@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBUhstring@winrt@@_N@1@@Z
 *     ??$find@X@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@_NV?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@_N@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUhstring@winrt@@_N@std@@@std@@@std@@@1@AEBUhstring@winrt@@@Z
 *     ??0?$_Hash@V?$_Umap_traits@Uhstring@winrt@@_NV?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@_N@std@@@4@$0A@@std@@@std@@IEAA@AEBV?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@1@AEBV?$allocator@U?$pair@$$CBUhstring@winrt@@_N@std@@@1@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 *     ?erase@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@_NV?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@_N@std@@@4@$0A@@std@@@std@@QEAA_KAEBUhstring@winrt@@@Z
 *     ?FamilyName@?$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?FullName@?$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?HandlePackageEventHelper@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUhstring@6@0@Z
 *     ?Id@?$consume_Windows_ApplicationModel_IPackage@UIPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsComplete@?$consume_Windows_ApplicationModel_IPackageUninstallingEventArgs@UIPackageUninstallingEventArgs@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Package@?$consume_Windows_ApplicationModel_IPackageUninstallingEventArgs@UIPackageUninstallingEventArgs@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ShouldBackupPackage@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA_NAEAUPackageId@ApplicationModel@56@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _Init_thread_footer
 *     _Init_thread_header
 *     atexit
 */

// Hidden C++ exception states: #wind=10
void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::HandlePackageUninstallEvent(
        __int64 a1,
        winrt::Windows::Foundation::IUnknown *a2,
        __int64 *a3)
{
  __int64 *v3; // rsi
  winrt::Windows::Foundation::IUnknown *v4; // r14
  __int64 v6; // rcx
  __int64 *v7; // rax
  volatile signed __int32 **v8; // rax
  volatile signed __int32 *v9; // rbx
  __int64 v10; // rcx
  char ShouldBackupPackage; // r15
  struct winrt::impl::hstring_header *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  winrt::impl **v16; // r15
  struct winrt::impl::hstring_header *v17; // rdx
  _DWORD *v18; // rax
  __int64 v19; // rcx
  volatile signed __int32 *v20; // [rsp+20h] [rbp-68h] BYREF
  winrt::impl *v21; // [rsp+28h] [rbp-60h] BYREF
  __int64 v22; // [rsp+30h] [rbp-58h] BYREF
  const unsigned __int16 *v23; // [rsp+38h] [rbp-50h] BYREF
  const unsigned __int16 **v24; // [rsp+40h] [rbp-48h] BYREF
  struct winrt::impl::hstring_header *v25; // [rsp+50h] [rbp-38h] BYREF
  char v26; // [rsp+58h] [rbp-30h]
  winrt::impl *v29; // [rsp+A8h] [rbp+20h] BYREF

  v3 = a3;
  v4 = a2;
  winrt::hstring::hstring((winrt::hstring *)&v20, &Buffer);
  try
  {
    if ( dword_180992BE8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 16LL) )
    {
      Init_thread_header(&dword_180992BE8);
      if ( dword_180992BE8 == -1 )
      {
        LODWORD(v29) = 0;
        std::_Hash<std::_Umap_traits<winrt::hstring,bool,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,bool>>,0>>::_Hash<std::_Umap_traits<winrt::hstring,bool,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,bool>>,0>>(
          v6,
          (int *)&v29);
        atexit(winrt::Windows::Internal::Shell::implementation::AppBackupListener::HandlePackageUninstallEvent_::_3_::_dynamic_atexit_destructor_for__packagesForUninstall__);
        Init_thread_footer(&dword_180992BE8);
      }
    }
    v7 = winrt::impl::consume_Windows_ApplicationModel_IPackageUninstallingEventArgs<winrt::Windows::ApplicationModel::IPackageUninstallingEventArgs>::Package(
           v3,
           &v29);
    winrt::impl::consume_Windows_ApplicationModel_IPackage<winrt::Windows::ApplicationModel::IPackage>::Id(v7, &v22);
    if ( v29 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v29);
    }
    v8 = (volatile signed __int32 **)winrt::impl::consume_Windows_ApplicationModel_IPackageId<winrt::Windows::ApplicationModel::IPackageId>::FamilyName(
                                       &v22,
                                       &v23);
    if ( &v20 == v8 )
    {
      v9 = v20;
    }
    else
    {
      v9 = *v8;
      *v8 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v20);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v20);
      v20 = v9;
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v23);
    winrt::impl::consume_Windows_ApplicationModel_IPackageId<winrt::Windows::ApplicationModel::IPackageId>::FullName(
      &v22,
      &v21);
    if ( *std::_Hash<std::_Umap_traits<winrt::hstring,bool,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,bool>>,0>>::find<void>(
            v10,
            &v29,
            (__int64 *)&v21) == qword_180990158 )
    {
      ShouldBackupPackage = winrt::Windows::Internal::Shell::implementation::AppBackupListener::ShouldBackupPackage(
                              qword_180990158,
                              (struct winrt::Windows::ApplicationModel::PackageId *)&v22);
      v25 = winrt::impl::duplicate_hstring(v21, v12);
      v26 = ShouldBackupPackage;
      std::_Hash<std::_Umap_traits<winrt::hstring,bool,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,bool>>,0>>::emplace<std::pair<winrt::hstring const,bool>>(
        v13,
        (__int64)&v24,
        (__int64 *)&v25);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v25);
    }
    if ( winrt::impl::consume_Windows_ApplicationModel_IPackageUninstallingEventArgs<winrt::Windows::ApplicationModel::IPackageUninstallingEventArgs>::IsComplete(v3) )
    {
      if ( *(_BYTE *)(*(_QWORD *)std::_Hash<std::_Umap_traits<winrt::hstring,bool,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,bool>>,0>>::_Try_emplace<winrt::hstring const &,>(
                                   v14,
                                   (__int64)&v25,
                                   (__int64 *)&v21)
                    + 24LL) )
      {
        v24 = &v23;
        v16 = (winrt::impl **)winrt::hstring::hstring((winrt::hstring *)&v23, L"Uninstall");
        v29 = winrt::impl::duplicate_hstring((winrt::impl *)v9, v17);
        winrt::Windows::Internal::Shell::implementation::AppBackupListener::HandlePackageEventHelper(a1, &v29, v16);
      }
      std::_Hash<std::_Umap_traits<winrt::hstring,bool,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,bool>>,0>>::erase(
        v15,
        (__int64 *)&v21);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v21);
    if ( v22 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v22);
    }
  }
  catch ( ... )
  {
    v23 = winrt::hstring::c_str((winrt::hstring *)&v20);
    v18 = winrt::to_hresult(&v29);
    CAppBackupListenerTelemetry::Callback_Error<unsigned short const (&)[56],winrt::hresult,unsigned short const *>(
      v19,
      v18,
      (__int64 *)&v23);
    v3 = a3;
    v4 = a2;
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v20);
  if ( *(_QWORD *)v4 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref(v4);
  }
  if ( *v3 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v3);
  }
}
