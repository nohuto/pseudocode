/*
 * XREFs of ?Value@?$consume_Windows_Foundation_Collections_IKeyValuePair@U?$IKeyValuePair@Uguid@winrt@@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@2@@Collections@Foundation@Windows@winrt@@Uguid@5@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@5@@impl@winrt@@QEBA@XZ
 * Callers:
 *     ?ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_N@Z
 * Callees:
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
winrt *__fastcall winrt::impl::consume_Windows_Foundation_Collections_IKeyValuePair<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::guid,winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>,winrt::guid,winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>::Value(
        __int64 *a1,
        winrt *a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, void **); // rbx
  void **v5; // rax
  signed int v6; // eax

  *(_QWORD *)a2 = 0LL;
  v3 = *a1;
  v4 = *(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)*a1 + 56LL);
  v5 = winrt::put_abi(a2, (struct IUnknown *)a2);
  v6 = v4(v3, v5);
  if ( v6 < 0 )
  {
    winrt::throw_hresult(v6);
  }
  return a2;
}
