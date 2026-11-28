/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIUriEscapeStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriEscapeStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803B4B90
 * Callers:
 *     ?UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1803B563C (-UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?UriUnescapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1803B571C (-UriUnescapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriEscapeStatics>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a2);
  return RoGetActivationFactory(a1, &GUID_c1d432ba_c824_4452_a7fd_512bc3bbe9a1, a2);
}
