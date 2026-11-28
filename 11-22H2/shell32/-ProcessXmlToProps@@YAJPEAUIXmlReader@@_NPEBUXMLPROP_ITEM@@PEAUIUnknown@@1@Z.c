/*
 * XREFs of ?ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@1@Z @ 0x18013A958
 * Callers:
 *     ?Load@CPublishBase@@UEAAJPEAUIStream@@@Z @ 0x1805ABB70 (-Load@CPublishBase@@UEAAJPEAUIStream@@@Z.c)
 *     ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x180626E70 (-_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1384950072@@@details@wil@@QEAA_NXZ @ 0x18013AA84 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_1384950072@@@details@wil@@QEAA_NX.c)
 *     ?Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x1805ABFD4 (-Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall ProcessXmlToProps(
        struct IXmlReader *a1,
        __int64 a2,
        const struct XMLPROP_ITEM *a3,
        struct IUnknown *a4)
{
  int v7; // r8d
  __int64 v9; // [rsp+48h] [rbp-30h]
  __int128 v10; // [rsp+50h] [rbp-28h] BYREF
  __int64 v11; // [rsp+60h] [rbp-18h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_1384950072>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_1384950072>::GetImpl'::`2'::impl);
  LOBYTE(v9) = 0;
  v10 = 0LL;
  v11 = v9;
  return XmlToPropsEngine::Process((XmlToPropsEngine *)&v10, a1, v7, a3, a4);
}
