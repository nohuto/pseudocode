/*
 * XREFs of ?UpdateDataForWindow@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUWindowId@UI@56@@Z
 * Callers:
 *     ?UpdateCloudPCInfo@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUWindowId@UI@56@@Z
 *     ?UpdateDataForWindow@?$produce@URemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@UIRemoteSystemDataModelStatics@3456@@impl@winrt@@UEAAHUstruct_Windows_UI_WindowId@23@@Z
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 *     ?GetDataFromFileMappings@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA?AURemoteSystem@RemoteSystemData@@AEBUWindowId@UI@56@@Z
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@_KUhstring@winrt@@@Collections@Foundation@Windows@winrt@@_KUhstring@5@@impl@winrt@@QEBA@AEB_KAEBUhstring@param@3@@Z
 *     ?SaveWindow@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUWindowId@UI@56@AEBUhstring@6@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?UpdateModifiedPropertiesAndNotify@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowId@UI@56@AEBURemoteSystem@RemoteSystemData@@_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::UpdateDataForWindow(
        winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel *this,
        const struct winrt::Windows::UI::WindowId *a2)
{
  struct winrt::impl::hstring_header *v4; // rdx
  signed int v5; // eax
  winrt::impl *v6; // [rsp+20h] [rbp-40h] BYREF
  int v7; // [rsp+28h] [rbp-38h]
  volatile signed __int32 *v8; // [rsp+40h] [rbp-20h] BYREF
  char v9; // [rsp+90h] [rbp+30h] BYREF
  struct winrt::impl::hstring_header *v10; // [rsp+98h] [rbp+38h] BYREF
  char *v11; // [rsp+A0h] [rbp+40h]

  winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::GetDataFromFileMappings(
    (__int64)this,
    (__int64)&v6,
    (__int64 *)a2);
  v10 = winrt::impl::duplicate_hstring(v6, v4);
  AcquireSRWLockExclusive((PSRWLOCK)this + 16);
  v11 = (char *)this + 128;
  v9 = 0;
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 19) + 64LL))(
         *((_QWORD *)this + 19),
         *(_QWORD *)a2,
         &v9);
  if ( v5 < 0 )
  {
    winrt::throw_hresult(v5);
  }
  if ( !v9 )
  {
    v7 = 100;
    v8 = (volatile signed __int32 *)v10;
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::Insert(
      (__int64 *)this + 19,
      a2,
      &v8);
    winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper::SaveWindow(
      *((PSRWLOCK *)this + 4),
      a2,
      (const struct winrt::hstring *)&v10);
  }
  if ( this != (winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel *)-128LL )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)this + 16);
  }
  winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::UpdateModifiedPropertiesAndNotify(
    (RTL_SRWLOCK *)this,
    a2,
    &v6,
    0);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v10);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v6);
}
