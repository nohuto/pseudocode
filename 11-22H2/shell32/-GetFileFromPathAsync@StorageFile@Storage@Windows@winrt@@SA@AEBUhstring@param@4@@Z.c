/*
 * XREFs of ?GetFileFromPathAsync@StorageFile@Storage@Windows@winrt@@SA@AEBUhstring@param@4@@Z @ 0x18060CC48
 * Callers:
 *     NotifyDesktopStickerEditor$_ResumeCoro$1 @ 0x180159890 (NotifyDesktopStickerEditor$_ResumeCoro$1.c)
 * Callees:
 *     ??$call@AEAV_lambda_af1ac98131a4ec63c40875776acbbecc_@@@?$factory_cache_entry@UStorageFile@Storage@Windows@winrt@@UIStorageFileStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_af1ac98131a4ec63c40875776acbbecc_@@@Z @ 0x18060A4D4 (--$call@AEAV_lambda_af1ac98131a4ec63c40875776acbbecc_@@@-$factory_cache_entry@UStorageFile@Stora.c)
 *     ?GetFileFromPathAsync@?$consume_Windows_Storage_IStorageFileStatics@UIStorageFileStatics@Storage@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18060CBCC (-GetFileFromPathAsync@-$consume_Windows_Storage_IStorageFileStatics@UIStorageFileStatics@Storage.c)
 */

// Hidden C++ exception states: #wind=1
const struct winrt::param::hstring *__fastcall winrt::Windows::Storage::StorageFile::GetFileFromPathAsync(
        const struct winrt::param::hstring *a1,
        _QWORD *a2)
{
  _QWORD *v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v5; // [rsp+48h] [rbp+10h]

  v4 = a2;
  v5 = &qword_18082BF28;
  _InterlockedIncrement64(&qword_18082BF28);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Storage::StorageFile,winrt::Windows::Storage::IStorageFileStatics> )
  {
    winrt::impl::consume_Windows_Storage_IStorageFileStatics<winrt::Windows::Storage::IStorageFileStatics>::GetFileFromPathAsync(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Storage::StorageFile,winrt::Windows::Storage::IStorageFileStatics>,
      a1,
      a2);
    _InterlockedDecrement64(&qword_18082BF28);
  }
  else
  {
    _InterlockedDecrement64(&qword_18082BF28);
    winrt::impl::factory_cache_entry<winrt::Windows::Storage::StorageFile,winrt::Windows::Storage::IStorageFileStatics>::call<_lambda_af1ac98131a4ec63c40875776acbbecc_ &>(
      (__int64)a1,
      (__int64)a1,
      &v4);
  }
  return a1;
}
