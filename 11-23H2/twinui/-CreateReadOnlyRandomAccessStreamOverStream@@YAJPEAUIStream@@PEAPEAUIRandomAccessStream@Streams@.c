/*
 * XREFs of ?CreateReadOnlyRandomAccessStreamOverStream@@YAJPEAUIStream@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x18015BD28
 * Callers:
 *     ?CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x18015BBF0 (-CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReadOnlyWrapperOnRandomAccessStream@@YAJPEAUIRandomAccessStream@Streams@Storage@Windows@@PEAPEAU1234@@Z @ 0x18015BD9C (-CreateReadOnlyWrapperOnRandomAccessStream@@YAJPEAUIRandomAccessStream@Streams@Storage@Windows@@.c)
 */

__int64 __fastcall CreateReadOnlyRandomAccessStreamOverStream(
        struct IStream *a1,
        struct Windows::Storage::Streams::IRandomAccessStream **a2)
{
  int OnlyWrapperOnRandomAccessStream; // ebx
  struct Windows::Storage::Streams::IRandomAccessStream *v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
  OnlyWrapperOnRandomAccessStream = CreateRandomAccessStreamOverStream(
                                      a1,
                                      0LL,
                                      &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
                                      &v6);
  if ( OnlyWrapperOnRandomAccessStream >= 0 )
    OnlyWrapperOnRandomAccessStream = CreateReadOnlyWrapperOnRandomAccessStream(v6, a2);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
  return (unsigned int)OnlyWrapperOnRandomAccessStream;
}
