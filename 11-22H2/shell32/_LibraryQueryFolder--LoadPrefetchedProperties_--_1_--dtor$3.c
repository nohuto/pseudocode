/*
 * XREFs of _LibraryQueryFolder::LoadPrefetchedProperties_::_1_::dtor$3 @ 0x180283ACC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 LibraryQueryFolder::LoadPrefetchedProperties_::_1_::dtor_3()
{
  return wil::unique_any_array_ptr<SORTCOLUMN,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::~unique_any_array_ptr<SORTCOLUMN,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>();
}
