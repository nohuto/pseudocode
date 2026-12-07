/*
 * XREFs of ?ParseExclusiveEndpoint@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEAVExclusiveEndpointInfo@@@Z
 * Callers:
 *     ?ParseExclusiveEndpoints@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEAV?$CAtlArray@PEAVExclusiveEndpointInfo@@V?$CElementTraits@PEAVExclusiveEndpointInfo@@@ATL@@@ATL@@@Z
 * Callees:
 *     ?FindEndElement@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEBG@Z
 *     ?ParseSimpleElement@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEBGPEAGI@Z
 *     __security_check_cookie
 */

__int64 __fastcall CConstraintModelXMLParser::ParseExclusiveEndpoint(
        enum XmlNodeType *this,
        struct IXmlReader *a2,
        struct ExclusiveEndpointInfo *a3)
{
  int v6; // ebx
  wchar_t *EndPtr; // [rsp+30h] [rbp-58h] BYREF
  wchar_t String[12]; // [rsp+38h] [rbp-50h] BYREF

  v6 = CConstraintModelXMLParser::ParseSimpleElement(this, a2, (char *)L"HWID", (char *)a3, 0xC9u);
  if ( v6 >= 0 )
  {
    v6 = CConstraintModelXMLParser::ParseSimpleElement(this, a2, (char *)L"TopologyName", (char *)a3 + 402, 0x105u);
    if ( v6 >= 0 )
    {
      v6 = CConstraintModelXMLParser::ParseSimpleElement(this, a2, (char *)L"PinId", (char *)String, 0xBu);
      if ( v6 >= 0 )
      {
        *((_DWORD *)a3 + 231) = wcstoul(String, &EndPtr, 10);
        if ( *EndPtr || EndPtr == String )
        {
          return (unsigned int)-2147024809;
        }
        else
        {
          CConstraintModelXMLParser::FindEndElement(this, a2, (char *)L"Endpoint");
        }
      }
    }
  }
  return (unsigned int)v6;
}
