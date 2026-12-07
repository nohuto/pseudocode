/*
 * XREFs of ?IsElement@CConstraintModelXMLParser@@AEAA_NPEAUIXmlReader@@PEBG@Z
 * Callers:
 *     ?FindEndElement@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEBG@Z
 *     ?FindStartElement@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEBG@Z
 *     ?FindStartOrEndElement@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEBG1HPEAH@Z
 *     ?ParseSimpleAttribute@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEBGPEAGI@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall CConstraintModelXMLParser::IsElement(CConstraintModelXMLParser *this, struct IXmlReader *a2, char *a3)
{
  struct IXmlReaderVtbl *lpVtbl; // rax
  char v4; // bl
  CConstraintModelXMLParser *v6; // rax
  char *v7; // rdi
  int v8; // ecx
  int v9; // edx
  CConstraintModelXMLParser *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = this;
  lpVtbl = a2->lpVtbl;
  v4 = 0;
  v11 = 0LL;
  if ( !((unsigned int (__fastcall *)(struct IXmlReader *, CConstraintModelXMLParser **, _QWORD))lpVtbl->GetLocalName)(
          a2,
          &v11,
          0LL) )
  {
    v6 = v11;
    v7 = (char *)(a3 - (char *)v11);
    do
    {
      v8 = *(unsigned __int16 *)&v7[(_QWORD)v6];
      v9 = *(unsigned __int16 *)v6 - v8;
      if ( v9 )
      {
        break;
      }
      v6 = (CConstraintModelXMLParser *)((char *)v6 + 2);
    }
    while ( v8 );
    return v9 == 0;
  }
  return v4;
}
