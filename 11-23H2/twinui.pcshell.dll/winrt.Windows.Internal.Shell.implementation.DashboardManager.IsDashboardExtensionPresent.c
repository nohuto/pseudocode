/*
 * XREFs of ?IsDashboardExtensionPresent@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NXZ
 * Callers:
 *     ?EnsureDashboardExtensionCreated@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUDashboardExtension@Dashboard@3UI@WindowsUdk@6@AEAUguid@6@@Z
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::ShowDashboardAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::ToggleDashboardVisibilityAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::UpdateWidgetsTelemetryAsync$_ResumeCoro$1
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Throw_bad_optional_access@std@@YAXXZ
 *     ?_Tidy@?$vector@W4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@V?$allocator@W4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@@std@@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion
 *     _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion
 */

// Hidden C++ exception states: #wind=4
char winrt::Windows::Internal::Shell::implementation::DashboardManager::IsDashboardExtensionPresent(void)
{
  __int64 v0; // r8
  char v1; // al
  _DWORD *v2; // rcx
  _DWORD *v3; // rax
  char v4; // bl
  _DWORD *v6; // [rsp+20h] [rbp-49h] BYREF
  _DWORD *v7; // [rsp+28h] [rbp-41h]
  _BYTE v8[32]; // [rsp+38h] [rbp-31h] BYREF
  char v9; // [rsp+58h] [rbp-11h]
  _DWORD *v10; // [rsp+60h] [rbp-9h] BYREF
  _DWORD *v11; // [rsp+68h] [rbp-1h]
  _BYTE v12[32]; // [rsp+78h] [rbp+Fh] BYREF
  void *v13[4]; // [rsp+98h] [rbp+2Fh] BYREF

  anonymous_namespace_::TryGetAvailableDashboardExtensionVersion((__int64)&v6);
  v1 = v9;
  if ( v9 )
  {
    std::wstring::wstring(v13, L"0.1", v0);
    anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion((__int64)&v10, v13);
    std::wstring::_Tidy_deallocate((__int64)v13);
    if ( !v9 )
    {
      std::_Throw_bad_optional_access();
    }
    v2 = v10;
    v3 = v6;
    if ( v6 != v7 )
    {
      do
      {
        if ( v2 == v11 )
        {
          break;
        }
        if ( *v3 < *v2 )
        {
          goto LABEL_13;
        }
        if ( *v3 > *v2 )
        {
          goto LABEL_7;
        }
        ++v3;
        ++v2;
      }
      while ( v3 != v7 );
      if ( v3 != v7 )
      {
        goto LABEL_7;
      }
    }
    if ( v2 != v11 )
    {
LABEL_13:
      v4 = 0;
    }
    else
    {
LABEL_7:
      v4 = 1;
    }
    std::wstring::_Tidy_deallocate((__int64)v12);
    std::vector<enum WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CollectionOfficeSKU>::_Tidy((__int64)&v10);
    v1 = v9;
  }
  else
  {
    v4 = 0;
  }
  if ( v1 )
  {
    std::wstring::_Tidy_deallocate((__int64)v8);
    std::vector<enum WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CollectionOfficeSKU>::_Tidy((__int64)&v6);
  }
  return v4;
}
