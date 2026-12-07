/*
 * XREFs of ?UpdateTileGuid@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     ?CreateWindow@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@QEAAJXZ
 *     ?OnTabChanged@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowTabView@3UI@456@AEBUWindowTabViewPropertyChangedEventArgs@38456@@Z
 * Callees:
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ?AppSpecifiedId@?$consume_Windows_Internal_Tiles_ITile@UITile@Tiles@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 *     ?FindTiles@?$consume_Windows_Internal_Tiles_ITileStore@UITileStore@Tiles@Internal@Windows@winrt@@@impl@winrt@@QEBA@_JAEBUTileQueryFilter@Tiles@Internal@Windows@3@@Z
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UITile@Tiles@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UITile@Tiles@Internal@45@@impl@winrt@@QEBA@I@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?Type@?$consume_Windows_Internal_Tiles_ITile@UITile@Tiles@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?WindowTabHostActivePinnedSite@WindowTabHostTelemetry@@SAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
void __fastcall winrt::Windows::Internal::Shell::implementation::TabProxyWindow::UpdateTileGuid(
        winrt::Windows::Internal::Shell::implementation::TabProxyWindow *this)
{
  signed int v2; // eax
  unsigned int v3; // esi
  __int64 v4; // rbx
  signed int v5; // eax
  struct winrt::impl::hstring_header *v6; // rdx
  bool v7; // di
  signed int v8; // eax
  __int64 v9; // rcx
  int v10; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  volatile signed __int32 *v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  __int128 v14; // [rsp+40h] [rbp-20h] BYREF

  *(_QWORD *)&v14 = 0LL;
  winrt::impl::consume_Windows_Internal_Tiles_ITileStore<winrt::Windows::Internal::Tiles::ITileStore>::FindTiles(
    (__int64 *)this + 15,
    &v13,
    *((_QWORD *)this + 16),
    &v14);
  v12 = 0LL;
  v2 = (*(__int64 (__fastcall **)(_QWORD, volatile signed __int32 **))(**((_QWORD **)this + 15) + 64LL))(
         *((_QWORD *)this + 15),
         &v12);
  if ( v2 < 0 )
  {
    winrt::throw_hresult(v2);
  }
  *((_QWORD *)this + 16) = v12;
  v3 = 0;
  v10 = 0;
  v4 = v13;
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 56LL))(v13, &v10);
  if ( v5 < 0 )
  {
    winrt::throw_hresult(v5);
  }
  while ( v3 != v10 )
  {
    winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::Tiles::ITile>,winrt::Windows::Internal::Tiles::ITile>::GetAt(
      &v13,
      &v11,
      v3);
    if ( (unsigned int)winrt::impl::consume_Windows_Internal_Tiles_ITile<winrt::Windows::Internal::Tiles::ITile>::Type(&v11) == 1 )
    {
      winrt::impl::consume_Windows_Internal_Tiles_ITile<winrt::Windows::Internal::Tiles::ITile>::AppSpecifiedId(
        &v11,
        &v12);
      *(_QWORD *)&v14 = winrt::impl::duplicate_hstring(*((winrt::impl **)this + 8), v6);
      v7 = winrt::operator==((__int64)&v12, (__int64 *)&v14);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v14);
      if ( v7 )
      {
        v14 = 0LL;
        v8 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v11 + 48LL))(v11, &v14);
        if ( v8 < 0 )
        {
          winrt::throw_hresult(v8);
        }
        *(_OWORD *)((char *)this + 72) = v14;
        WindowTabHostTelemetry::WindowTabHostActivePinnedSite(v9);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
        if ( v11 )
        {
          winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v11);
        }
        break;
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
    }
    if ( v11 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v11);
    }
    ++v3;
  }
  if ( v4 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v13);
  }
}
