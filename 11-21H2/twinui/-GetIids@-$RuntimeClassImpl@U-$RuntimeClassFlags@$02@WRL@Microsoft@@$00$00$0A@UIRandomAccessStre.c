/*
 * XREFs of ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIRandomAccessStream@Streams@Storage@Windows@@UIInputStream@567@UIOutputStream@567@UIClosable@Foundation@7@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18012E800
 * Callers:
 *     ?GetIids@CReadOnlyRandomAccessStream@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800BD690 (-GetIids@CReadOnlyRandomAccessStream@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CReadOnlyRandomAccessStream@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800BD6B0 (-GetIids@CReadOnlyRandomAccessStream@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CReadOnlyRandomAccessStream@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800BD6D0 (-GetIids@CReadOnlyRandomAccessStream@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::GetIids(
        __int64 a1,
        unsigned int *a2,
        GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>>(
           a1,
           a2,
           a3);
}
