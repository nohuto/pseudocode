/*
 * XREFs of ?ParseStreamIDInfo@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEAPEAVResourceConsumer@@@Z
 * Callers:
 *     ?ParseConsumerInfo@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEAPEAVResourceConsumer@@PEAH@Z
 * Callees:
 *     ??0StreamResourceConsumer@@QEAA@PEBG0KU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?FindEndElement@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEBG@Z
 *     ?LogError@@YAXPEBGZZ
 *     ?ParseSimpleElement@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEBGPEAGI@Z
 *     __security_check_cookie
 *     memset_0
 *     wcscmp_0
 */

__int64 __fastcall CConstraintModelXMLParser::ParseStreamIDInfo(
        enum XmlNodeType *this,
        struct IXmlReader *a2,
        struct ResourceConsumer **a3)
{
  int EndElement; // ebx
  unsigned int v7; // r12d
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v8; // r14d
  wchar_t *v9; // rax
  struct ResourceConsumer *v10; // rax
  CLSID pclsid; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t *EndPtr[2]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t String[16]; // [rsp+60h] [rbp-A0h] BYREF
  OLECHAR sz[40]; // [rsp+80h] [rbp-80h] BYREF
  char v16[416]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v17[264]; // [rsp+270h] [rbp+170h] BYREF

  memset_0(v16, 0, 0x192uLL);
  memset_0(v17, 0, 0x20AuLL);
  pclsid = GUID_00000000_0000_0000_0000_000000000000;
  EndElement = CConstraintModelXMLParser::ParseSimpleElement(this, a2, (char *)L"HWID", v16, 0xC9u);
  if ( EndElement >= 0 )
  {
    EndElement = CConstraintModelXMLParser::ParseSimpleElement(this, a2, (char *)L"TopologyName", (char *)v17, 0x105u);
    if ( EndElement >= 0 )
    {
      EndElement = CConstraintModelXMLParser::ParseSimpleElement(this, a2, (char *)L"PinId", (char *)String, 0xBu);
      if ( EndElement >= 0 )
      {
        v7 = wcstoul(String, EndPtr, 10);
        if ( *EndPtr[0] || EndPtr[0] == String )
        {
          return (unsigned int)-2147024809;
        }
        EndElement = CConstraintModelXMLParser::ParseSimpleElement(this, a2, (char *)L"Mode", (char *)sz, 0x28u);
        if ( EndElement >= 0 )
        {
          EndElement = CLSIDFromString(sz, &pclsid);
          if ( EndElement >= 0 )
          {
            EndElement = CConstraintModelXMLParser::ParseSimpleElement(
                           this,
                           a2,
                           (char *)L"ConnectorType",
                           (char *)EndPtr,
                           9u);
            if ( EndElement >= 0 )
            {
              if ( !wcscmp_0((const wchar_t *)EndPtr, L"Host") )
              {
                v8 = eHostProcessConnector;
              }
              else if ( !wcscmp_0((const wchar_t *)EndPtr, L"Offload") )
              {
                v8 = eOffloadConnector;
              }
              else
              {
                if ( wcscmp_0((const wchar_t *)EndPtr, L"Loopback") )
                {
                  EndElement = -2147024809;
                  LogError(L"Invalid connector type %s", EndPtr);
                  return (unsigned int)EndElement;
                }
                v8 = eLoopbackConnector;
              }
              EndElement = CConstraintModelXMLParser::FindEndElement(this, a2, (char *)L"Stream");
              if ( EndElement >= 0 )
              {
                v9 = (wchar_t *)operator new(0x3C8uLL);
                EndPtr[0] = v9;
                if ( !v9 )
                {
                  *a3 = 0LL;
                  return (unsigned int)-2147024882;
                }
                *(CLSID *)EndPtr = pclsid;
                v10 = StreamResourceConsumer::StreamResourceConsumer(
                        (StreamResourceConsumer *)v9,
                        v16,
                        v17,
                        v7,
                        (struct _GUID *)EndPtr,
                        v8);
                *a3 = v10;
                if ( !v10 )
                {
                  return (unsigned int)-2147024882;
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)EndElement;
}
