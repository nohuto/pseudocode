/*
 * XREFs of ?IsUnderPerFolderRoot@PerFolderRoots@Internal@Windows@@YA_NPEBG@Z
 * Callers:
 *     GetFolderType
 * Callees:
 *     ??$call_factory@UPerFolderRootManager@Storage@Internal@Windows@winrt@@UIPerFolderRootManagerStatics@2345@V_lambda_2d0178ca4b220d70cbd3b8bcde637055_@@@impl@winrt@@YA?A_P$$QEAV_lambda_2d0178ca4b220d70cbd3b8bcde637055_@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ?AreAnyPerFolderRootsRegistered@PerFolderRoots@Internal@Windows@@YA_NXZ
 */

char __fastcall Windows::Internal::PerFolderRoots::IsUnderPerFolderRoot(
        Windows::Internal::PerFolderRoots *this,
        const unsigned __int16 *a2)
{
  char result; // al
  _BYTE v4[40]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE *v5; // [rsp+58h] [rbp+10h] BYREF

  result = Windows::Internal::PerFolderRoots::AreAnyPerFolderRootsRegistered(this);
  if ( result )
  {
    winrt::param::hstring::hstring((winrt::param::hstring *)v4, (const unsigned __int16 *)this);
    v5 = v4;
    return winrt::impl::call_factory<winrt::Windows::Internal::Storage::PerFolderRootManager,winrt::Windows::Internal::Storage::IPerFolderRootManagerStatics,_lambda_2d0178ca4b220d70cbd3b8bcde637055_>(&v5);
  }
  return result;
}
