/*
 * XREFs of ?GetFolderType@PerFolderRootManager@Storage@Internal@Windows@winrt@@SA@AEBUhstring@param@5@@Z @ 0x18010B368
 * Callers:
 *     GetFolderType @ 0x180296DA0 (GetFolderType.c)
 * Callees:
 *     ??$call_factory@UPerFolderRootManager@Storage@Internal@Windows@winrt@@UIPerFolderRootManagerStatics@2345@V_lambda_e1fe1346832bb179b80bcbcd404a46b3_@@@impl@winrt@@YA?A_P$$QEAV_lambda_e1fe1346832bb179b80bcbcd404a46b3_@@@Z @ 0x18010B14C (--$call_factory@UPerFolderRootManager@Storage@Internal@Windows@winrt@@UIPerFolderRo_ea_18010B14C.c)
 */

const struct winrt::param::hstring *__fastcall winrt::Windows::Internal::Storage::PerFolderRootManager::GetFolderType(
        const struct winrt::param::hstring *a1,
        __int64 a2)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a2;
  winrt::impl::call_factory<winrt::Windows::Internal::Storage::PerFolderRootManager,winrt::Windows::Internal::Storage::IPerFolderRootManagerStatics,_lambda_e1fe1346832bb179b80bcbcd404a46b3_>(
    a1,
    &v4);
  return a1;
}
