/*
 * XREFs of ?IsPublisherProtected@@YA_NPEBG@Z @ 0x18011B2D8
 * Callers:
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x1802ED970 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 * Callees:
 *     ?IsPublisherProtectedType@PublisherProtection@@YA_NPEBG@Z @ 0x18011B2F4 (-IsPublisherProtectedType@PublisherProtection@@YA_NPEBG@Z.c)
 */

bool __fastcall IsPublisherProtected(PublisherProtection *a1, const unsigned __int16 *a2)
{
  return PublisherProtection::IsPublisherProtectedType(a1, a2);
}
