/*
 * XREFs of ?HandlePackageEventHelper@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUhstring@6@0@Z
 * Callers:
 *     ?HandlePackageInstallEvent@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUPackageCatalog@ApplicationModel@56@UPackageInstallingEventArgs@856@@Z
 *     ?HandlePackageUninstallEvent@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUPackageCatalog@ApplicationModel@56@UPackageUninstallingEventArgs@856@@Z
 *     ?HandlePackageUpdateEvent@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUPackageCatalog@ApplicationModel@56@UPackageUpdatingEventArgs@856@@Z
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?BackupAppAsync@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@QEAA?AUfire_and_forget@6@Uhstring@6@00I@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 */

// Hidden C++ exception states: #wind=4
void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::HandlePackageEventHelper(
        __int64 a1,
        winrt::impl **a2,
        winrt::impl **a3)
{
  winrt::hstring *v6; // rbx
  struct winrt::impl::hstring_header *v7; // rdx
  struct winrt::impl::hstring_header *v8; // rdx
  int v9; // [rsp+28h] [rbp-38h]
  struct winrt::impl::hstring_header *v10; // [rsp+30h] [rbp-30h] BYREF
  struct winrt::impl::hstring_header *v11; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v12[8]; // [rsp+40h] [rbp-20h] BYREF
  _BYTE *v13; // [rsp+48h] [rbp-18h]
  struct winrt::impl::hstring_header **v14; // [rsp+50h] [rbp-10h]
  char v15; // [rsp+A8h] [rbp+48h] BYREF

  v13 = v12;
  v6 = winrt::hstring::hstring((winrt::hstring *)v12, L"MSIX");
  v14 = &v10;
  v10 = winrt::impl::duplicate_hstring(*a3, v7);
  v11 = winrt::impl::duplicate_hstring(*a2, v8);
  v9 = 0;
  winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsync(
    a1,
    &v15,
    (__int64 *)&v11,
    (__int64 *)&v10,
    v6,
    v9);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a2);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a3);
}
