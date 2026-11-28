/*
 * XREFs of SHCreateMemoryStream @ 0x1801C079E
 * Callers:
 *     ?Deserialize@HIDDENRECYCLEBINDATAV21@@SAJPEBEGPEAPEAU1@@Z @ 0x1801BF820 (-Deserialize@HIDDENRECYCLEBINDATAV21@@SAJPEBEGPEAPEAU1@@Z.c)
 *     ?Serialize@HIDDENRECYCLEBINDATAV2@@QEAAJPEAPEAEPEAG@Z @ 0x1801BFDA4 (-Serialize@HIDDENRECYCLEBINDATAV2@@QEAAJPEAPEAEPEAG@Z.c)
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1804ED570 (-ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x1805818E0 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHCreateMemoryStream(const BYTE *a1, UINT a2, IStream **a3)
{
  IStream *v4; // rax

  v4 = SHCreateMemStream(a1, a2);
  *a3 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
