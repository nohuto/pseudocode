/*
 * XREFs of _winrt::impl::consume_Windows_Foundation_Collections_IKeyValuePair_winrt::Windows::Foundation::Collections::IKeyValuePair_winrt::guid_winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile__winrt::guid_winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile_::Value_::_1_::dtor$0 @ 0x18026F56B
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800F7878 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 */

__int64 __fastcall winrt::impl::consume_Windows_Foundation_Collections_IKeyValuePair_winrt::Windows::Foundation::Collections::IKeyValuePair_winrt::guid_winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile__winrt::guid_winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile_::Value_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(*(_QWORD **)(a2 + 72));
  }
  return result;
}
