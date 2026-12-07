/*
 * XREFs of SHCreateMemoryStream
 * Callers:
 *     ?_LoadResponseIntoStream@CConnectedSearchTransport@@AEAAJPEAXPEAPEAUIStream@@@Z
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z
 *     ?Invoke@CScreenshotStreamedFileDataRequestedHandler@@UEAAJPEAUIOutputStream@Streams@Storage@Windows@@@Z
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
