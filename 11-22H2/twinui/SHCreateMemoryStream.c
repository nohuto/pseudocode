/*
 * XREFs of SHCreateMemoryStream @ 0x180160E28
 * Callers:
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x18015D2A8 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 *     ?Invoke@CScreenshotStreamedFileDataRequestedHandler@@UEAAJPEAUIOutputStream@Streams@Storage@Windows@@@Z @ 0x18015E420 (-Invoke@CScreenshotStreamedFileDataRequestedHandler@@UEAAJPEAUIOutputStream@Streams@Storage@Wind.c)
 *     ?_LoadResponseIntoStream@CConnectedSearchTransport@@AEAAJPEAXPEAPEAUIStream@@@Z @ 0x1801CFA34 (-_LoadResponseIntoStream@CConnectedSearchTransport@@AEAAJPEAXPEAPEAUIStream@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHCreateMemoryStream(__int64 a1, __int64 a2, IStream **a3)
{
  IStream *v4; // rax

  v4 = SHCreateMemStream(0LL, 0);
  *a3 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
