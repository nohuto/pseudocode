/*
 * XREFs of ?ParseConsumerInfo@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEAPEAVResourceConsumer@@PEAH@Z
 * Callers:
 *     ?ParseResourceConsumer@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEAV?$CAtlMap@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@U_ResourceValue@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@V?$CElementTraits@U_ResourceValue@@@2@@ATL@@PEAV?$CAtlMap@PEAVResourceConsumer@@PEAV?$CAtlList@U_ResourceInfo@@VResourceInfoTraits@@@ATL@@VResourceConsumerTraits@@V?$CElementTraits@PEAV?$CAtlList@U_ResourceInfo@@VResourceInfoTraits@@@ATL@@@3@@4@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?FindEndElement@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEBG@Z
 *     ?GetNodeType@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEAW4XmlNodeType@@@Z
 *     ?LogError@@YAXPEBGZZ
 *     ?ParsePhoneCallInfo@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEAPEAVResourceConsumer@@@Z
 *     ?ParseStreamIDInfo@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEAPEAVResourceConsumer@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     wcscmp_0
 */

__int64 __fastcall CConstraintModelXMLParser::ParseConsumerInfo(
        enum XmlNodeType *this,
        struct IXmlReader *a2,
        struct ResourceConsumer **a3,
        int *a4)
{
  int NodeType; // ebx
  int v9; // eax
  wchar_t *v10; // rax
  wchar_t *String1; // [rsp+20h] [rbp-28h] BYREF
  enum XmlNodeType v13; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0;
  NodeType = CConstraintModelXMLParser::GetNodeType(this, a2, &v13);
  if ( NodeType < 0 )
  {
    return (unsigned int)NodeType;
  }
  if ( v13 != XmlNodeType_Element )
  {
    return (unsigned int)-2147024809;
  }
  String1 = 0LL;
  NodeType = ((__int64 (__fastcall *)(struct IXmlReader *, wchar_t **, _QWORD))a2->lpVtbl->GetLocalName)(
               a2,
               &String1,
               0LL);
  if ( NodeType )
  {
    goto LABEL_14;
  }
  if ( !wcscmp_0(String1, L"PhoneCall") )
  {
    v9 = CConstraintModelXMLParser::ParsePhoneCallInfo(this, a2, a3);
LABEL_8:
    NodeType = v9;
    goto LABEL_14;
  }
  if ( !wcscmp_0(String1, L"Stream") )
  {
    *a4 = 1;
    v9 = CConstraintModelXMLParser::ParseStreamIDInfo(this, a2, a3);
    goto LABEL_8;
  }
  if ( wcscmp_0(String1, L"KeywordDetector") )
  {
    NodeType = -2147024809;
    LogError(L"Invalid resource consumer type %s", String1);
LABEL_14:
    if ( NodeType >= 0 )
    {
      return (unsigned int)CConstraintModelXMLParser::FindEndElement(this, a2, (char *)L"ConsumerInfo");
    }
    return (unsigned int)NodeType;
  }
  v10 = (wchar_t *)operator new(0x10uLL);
  String1 = v10;
  if ( v10 )
  {
    *((_DWORD *)v10 + 2) = 2;
    *(_QWORD *)v10 = &KeywordDetectorResourceConsumer::`vftable';
    *a3 = (struct ResourceConsumer *)v10;
    return (unsigned int)CConstraintModelXMLParser::FindEndElement(this, a2, (char *)L"ConsumerInfo");
  }
  *a3 = 0LL;
  return (unsigned int)-2147024882;
}
