/*
 * XREFs of ?CreateReadOnlyRandomAccessStreamOverStream@@YAJPEAUIStream@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z
 * Callers:
 *     ?CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z
 * Callees:
 *     ?CreateReadOnlyWrapperOnRandomAccessStream@@YAJPEAUIRandomAccessStream@Streams@Storage@Windows@@PEAPEAU1234@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CreateReadOnlyRandomAccessStreamOverStream(
        struct IStream *a1,
        struct Windows::Storage::Streams::IRandomAccessStream **a2)
{
  int RandomAccessStreamOverStream; // ebx
  struct Windows::Storage::Streams::IRandomAccessStream *v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
  RandomAccessStreamOverStream = CreateRandomAccessStreamOverStream(
                                   (__int64)a1,
                                   0LL,
                                   (__int64)&GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
                                   (__int64)&v6);
  if ( RandomAccessStreamOverStream >= 0 )
  {
    RandomAccessStreamOverStream = CreateReadOnlyWrapperOnRandomAccessStream((IUnknown *)v6, a2);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
  return (unsigned int)RandomAccessStreamOverStream;
}
