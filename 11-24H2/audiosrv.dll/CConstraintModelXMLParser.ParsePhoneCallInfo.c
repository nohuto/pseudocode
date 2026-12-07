/*
 * XREFs of ?ParsePhoneCallInfo@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEAPEAVResourceConsumer@@@Z
 * Callers:
 *     ?ParseConsumerInfo@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEAPEAVResourceConsumer@@PEAH@Z
 * Callees:
 *     ?FindEndElement@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEBG@Z
 *     ?ParseSimpleElement@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEBGPEAGI@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CConstraintModelXMLParser::ParsePhoneCallInfo(
        enum XmlNodeType *this,
        struct IXmlReader *a2,
        struct ResourceConsumer **a3)
{
  unsigned __int16 v6; // [rsp+30h] [rbp-228h] BYREF
  _BYTE v7[526]; // [rsp+32h] [rbp-226h] BYREF

  v6 = 0;
  memset_0(v7, 0, 0x208uLL);
  if ( (int)CConstraintModelXMLParser::ParseSimpleElement(this, a2, (char *)L"CallState", (char *)&v6, 0x105u) >= 0 )
  {
    CConstraintModelXMLParser::FindEndElement(this, a2, (char *)L"PhoneCall");
  }
  return 0LL;
}
