/*
 * XREFs of ?ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@1@Z
 * Callers:
 *     ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z
 *     ?Load@CPublishBase@@UEAAJPEAUIStream@@@Z
 * Callees:
 *     ?Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall ProcessXmlToProps(struct IXmlReader *a1, __int64 a2, PCWSTR *a3, struct IUnknown *punk)
{
  __int128 v5; // [rsp+30h] [rbp-28h] BYREF
  char v6; // [rsp+40h] [rbp-18h]

  v6 = 0;
  v5 = 0LL;
  return XmlToPropsEngine::Process((XmlToPropsEngine *)&v5, a1, (__int64)a3, a3, punk);
}
