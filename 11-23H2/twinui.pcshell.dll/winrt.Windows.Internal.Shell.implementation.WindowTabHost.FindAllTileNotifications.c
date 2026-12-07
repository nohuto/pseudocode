/*
 * XREFs of ?FindAllTileNotifications@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     ?TileStoreChanged@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUITileStore@Tiles@456@AEBUITileStoreChangedEventArgs@8456@@Z
 *     winrt::Windows::Internal::Shell::implementation::WindowTabHost::InitializeDataAsync$_ResumeCoro$1
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ?ApplicationUserModelId@?$consume_Windows_Internal_Tiles_ITile@UITile@Tiles@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?EnsureTileRemoved@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUITileNotification@Tiles@456@@Z
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?Tile@?$consume_Windows_Internal_Tiles_ITileNotification@UITileNotification@Tiles@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?WindowTabHostNewPinnedSite@WindowTabHostTelemetry@@SAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=7
void __fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::FindAllTileNotifications(
        winrt::Windows::Internal::Shell::implementation::WindowTabHost *this)
{
  signed int v2; // eax
  __int64 v3; // r12
  unsigned int v4; // r14d
  int v5; // edi
  unsigned int v6; // ebx
  signed int v7; // eax
  __int64 v8; // rcx
  int v9; // r15d
  int v10; // r14d
  signed int v11; // eax
  signed int v12; // eax
  signed int v13; // eax
  __int64 v14; // rdi
  signed int v15; // eax
  bool v16; // si
  _DWORD *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r9
  __int64 *v20; // rax
  __int64 v21; // [rsp+30h] [rbp-28h] BYREF
  __int64 v22; // [rsp+38h] [rbp-20h] BYREF
  __int64 v23; // [rsp+40h] [rbp-18h] BYREF
  __int64 v24; // [rsp+48h] [rbp-10h] BYREF
  __int64 v25; // [rsp+A0h] [rbp+48h] BYREF
  __int64 v26; // [rsp+A8h] [rbp+50h] BYREF
  __int64 v27; // [rsp+B0h] [rbp+58h] BYREF
  volatile signed __int32 *v28; // [rsp+B8h] [rbp+60h] BYREF

  v26 = 0LL;
  v25 = 0LL;
  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 54) + 48LL))(
         *((_QWORD *)this + 54),
         *((_QWORD *)this + 56),
         0LL,
         &v25);
  if ( v2 < 0 )
  {
    winrt::throw_hresult(v2);
  }
  v3 = v25;
  v24 = v25;
  v4 = 1;
  v5 = 0;
  LODWORD(v25) = 0;
  v6 = 0;
  LODWORD(v26) = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v24 + 56LL))(v24, &v26);
  if ( v7 < 0 )
  {
    winrt::throw_hresult(v7);
  }
  v9 = v26;
  while ( v6 != v9 )
  {
    v27 = 0LL;
    v10 = v4 | 4;
    LODWORD(v26) = v10;
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v3 + 48LL))(v3, v6, &v27);
    if ( v11 < 0 )
    {
      winrt::throw_hresult(v11);
    }
    v4 = v10 & 0xFFFFFFF9 | 2;
    LODWORD(v26) = 0;
    v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 64LL))(v27, &v26);
    if ( v12 < 0 )
    {
      winrt::throw_hresult(v12);
    }
    if ( (_DWORD)v26 == 1 )
    {
      winrt::Windows::Internal::Shell::implementation::WindowTabHost::EnsureTileRemoved(
        (RTL_SRWLOCK *)this,
        (const struct winrt::Windows::Internal::Tiles::ITileNotification *)&v27);
    }
    else if ( !(_DWORD)v26 )
    {
      v21 = 0LL;
      v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 80LL))(v27, &v21);
      if ( v13 < 0 )
      {
        winrt::throw_hresult(v13);
      }
      v14 = v21;
      v23 = v21;
      v4 |= 8u;
      LODWORD(v26) = 0;
      v15 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 56LL))(v21, &v26);
      if ( v15 < 0 )
      {
        winrt::throw_hresult(v15);
      }
      v16 = (_DWORD)v26 == 1;
      if ( v14 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v23);
      }
      if ( v16 )
      {
        v20 = winrt::impl::consume_Windows_Internal_Tiles_ITileNotification<winrt::Windows::Internal::Tiles::ITileNotification>::Tile(
                &v27,
                &v22);
        winrt::impl::consume_Windows_Internal_Tiles_ITile<winrt::Windows::Internal::Tiles::ITile>::ApplicationUserModelId(
          v20,
          &v28);
        if ( v22 )
        {
          winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v22);
        }
        if ( winrt::operator==((__int64 *)&v28, (__int64)L"Microsoft.MicrosoftEdge.Stable_8wekyb3d8bbwe!App")
          || winrt::operator==((__int64 *)&v28, (__int64)L"Microsoft.MicrosoftEdge.Beta_8wekyb3d8bbwe!App")
          || winrt::operator==((__int64 *)&v28, (__int64)L"Microsoft.MicrosoftEdge.Dev_8wekyb3d8bbwe!App")
          || winrt::operator==((__int64 *)&v28, (__int64)L"Microsoft.MicrosoftEdge.Canary_8wekyb3d8bbwe!App")
          || winrt::operator==((__int64 *)&v28, (__int64)L"Microsoft.MicrosoftEdge.Internal_8wekyb3d8bbwe!App") )
        {
          v5 = v25 + 1;
          LODWORD(v25) = v25 + 1;
        }
        else
        {
          v5 = v25;
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v28);
      }
      else
      {
        v5 = v25;
      }
    }
    if ( v27 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v27);
    }
    ++v6;
  }
  if ( *((_BYTE *)this + 872) )
  {
    v17 = (_DWORD *)wil::details::static_lazy<WindowManagementLogging>::get(
                      v8,
                      (void (__cdecl *)())_lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)[1];
    if ( *v17 > 5u && tlgKeywordOn((__int64)v17, 0x400000000000LL) )
    {
      v26 = 0x1000000LL;
      LODWORD(v25) = v5;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v18,
        byte_180870860,
        0LL,
        v19,
        (__int64)&v25,
        (__int64)&v26);
    }
    *((_BYTE *)this + 872) = 0;
  }
  else if ( v5 )
  {
    WindowTabHostTelemetry::WindowTabHostNewPinnedSite(v8);
  }
  if ( v3 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v24);
  }
}
