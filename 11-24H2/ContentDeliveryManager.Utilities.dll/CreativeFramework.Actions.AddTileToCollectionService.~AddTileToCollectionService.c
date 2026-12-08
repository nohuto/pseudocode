/*
 * XREFs of ??1AddTileToCollectionService@Actions@CreativeFramework@@UEAA@XZ
 * Callers:
 *     ??_EAddTileToCollectionService@Actions@CreativeFramework@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 */

void __fastcall CreativeFramework::Actions::AddTileToCollectionService::~AddTileToCollectionService(
        CreativeFramework::Actions::AddTileToCollectionService *this)
{
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((HSTRING_HEADER *)((char *)this + 176));
  std::wstring::_Tidy((const void **)this + 18, 1, 0LL);
  std::wstring::_Tidy((const void **)this + 14, 1, 0LL);
  std::wstring::_Tidy((const void **)this + 10, 1, 0LL);
  std::wstring::_Tidy((const void **)this + 6, 1, 0LL);
  std::wstring::_Tidy((const void **)this + 2, 1, 0LL);
  *(_QWORD *)this = &CreativeFramework::Actions::IActionService::`vftable';
}
