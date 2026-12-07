/*
 * XREFs of ??1?$optional@Uhstring@winrt@@@std@@QEAA@XZ
 * Callers:
 *     _winrt::impl::consume_Windows_Foundation_Collections_IMap_winrt::Windows::Foundation::Collections::IMap_unsigned___int64_winrt::hstring__unsigned___int64_winrt::hstring_::TryLookup_::_1_::dtor$0
 *     _winrt::impl::consume_Windows_Foundation_Collections_IMap_winrt::Windows::Foundation::Collections::IMap_unsigned_int_winrt::hstring__unsigned_int_winrt::hstring_::TryLookup_::_1_::dtor$0
 *     _winrt::map_base_winrt::impl::map_impl_unsigned___int64_winrt::hstring_std::map_unsigned___int64_winrt::hstring_std::less_unsigned___int64__std::allocator_std::pair_unsigned___int64_const__winrt::hstring______winrt::impl::single_threaded_collection_base__unsigned___int64_winrt::hstring_::Insert_::_1_::dtor$0
 *     _winrt::map_base_winrt::impl::map_impl_unsigned_int_winrt::hstring_std::map_unsigned_int_winrt::hstring_std::less_unsigned_int__std::allocator_std::pair_unsigned_int_const__winrt::hstring______winrt::impl::single_threaded_collection_base__unsigned_int_winrt::hstring_::Insert_::_1_::dtor$0
 *     _winrt::vector_base_winrt::impl::vector_impl_winrt::hstring_std::vector_winrt::hstring_std::allocator_winrt::hstring____winrt::impl::single_threaded_collection_base__winrt::hstring_::RemoveAt_::_1_::dtor$0
 *     _winrt::vector_base_winrt::impl::vector_impl_winrt::hstring_std::vector_winrt::hstring_std::allocator_winrt::hstring____winrt::impl::single_threaded_collection_base__winrt::hstring_::RemoveAtEnd_::_1_::dtor$0
 *     _winrt::vector_base_winrt::impl::vector_impl_winrt::hstring_std::vector_winrt::hstring_std::allocator_winrt::hstring____winrt::impl::single_threaded_collection_base__winrt::hstring_::SetAt_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::GetSystemId_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::RemoveWindow_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::UnregisterRemoteDesktopProcess_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::implementation::AppBackupListener::GetAppThatWasDeleted_::_1_::dtor$4
 *     _winrt::Windows::Internal::Shell::implementation::AppBackupListener::RegistryWatcherCallback_::_1_::dtor$1
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

void __fastcall std::optional<winrt::hstring>::~optional<winrt::hstring>(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a1);
  }
}
