/*
 * XREFs of ?ParseText@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEAGI@Z
 * Callers:
 *     ?ParseHardwareIDInfo@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEAGI1I@Z
 *     ?ParseSimpleElement@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEBGPEAGI@Z
 * Callees:
 *     ?GetNodeType@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEAW4XmlNodeType@@@Z
 *     ?LogError@@YAXPEBGZZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CConstraintModelXMLParser::ParseText(
        enum XmlNodeType *this,
        struct IXmlReader *a2,
        char *a3,
        unsigned int a4)
{
  __int64 v6; // rdi
  int NodeType; // ebx
  int v9; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+24h] [rbp-14h] BYREF
  unsigned __int16 *v11; // [rsp+28h] [rbp-10h] BYREF

  v11 = 0LL;
  v10 = 0;
  v9 = 0;
  v6 = a4;
  NodeType = CConstraintModelXMLParser::GetNodeType(this, a2, (enum XmlNodeType *)&v9);
  if ( NodeType >= 0 )
  {
    if ( v9 == 3 )
    {
      NodeType = ((__int64 (__fastcall *)(struct IXmlReader *, unsigned __int16 **, unsigned int *))a2->lpVtbl->GetValue)(
                   a2,
                   &v11,
                   &v10);
      if ( NodeType >= 0 )
      {
        if ( v10 <= (unsigned int)v6 )
        {
          return (unsigned int)StringCchCopyW(a3, v6, (char *)v11);
        }
        else
        {
          NodeType = -2147024809;
          LogError((size_t *)L"Length of entry %d longer than expected length %d", v10, (unsigned int)v6);
        }
      }
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  return (unsigned int)NodeType;
}
