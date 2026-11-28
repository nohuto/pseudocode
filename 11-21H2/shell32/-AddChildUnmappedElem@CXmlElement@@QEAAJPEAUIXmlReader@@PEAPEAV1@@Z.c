/*
 * XREFs of ?AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z @ 0x180511630
 * Callers:
 *     ?_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z @ 0x1805156CC (-_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCUnmappedXmlElement@@UEAAPEAXI@Z @ 0x1805113B0 (--_GCUnmappedXmlElement@@UEAAPEAXI@Z.c)
 *     ?AddChild@CXmlElement@@QEAAJPEAVCXmlEntity@@@Z @ 0x1805114D0 (-AddChild@CXmlElement@@QEAAJPEAVCXmlEntity@@@Z.c)
 *     ?Init@CUnmappedXmlElement@@UEAAJPEAUIXmlReader@@W4XmlNodeType@@@Z @ 0x1805130B0 (-Init@CUnmappedXmlElement@@UEAAJPEAUIXmlReader@@W4XmlNodeType@@@Z.c)
 *     ?SetComments@CXmlElement@@QEAAJPEAV1@@Z @ 0x180514B3C (-SetComments@CXmlElement@@QEAAJPEAV1@@Z.c)
 */

__int64 __fastcall CXmlElement::AddChildUnmappedElem(CXmlElement *this, struct IXmlReader *a2, LPVOID **a3)
{
  LPVOID *v6; // rax
  LPVOID *v7; // rbx
  int v8; // edi

  v6 = (LPVOID *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    v6[2] = 0LL;
    v6[3] = 0LL;
    v6[4] = 0LL;
    v6[5] = 0LL;
    *v6 = &CUnmappedXmlElement::`vftable';
    v8 = CUnmappedXmlElement::Init((CUnmappedXmlElement *)v6, a2, XmlNodeType_Element);
    if ( v8 < 0 || (v8 = CXmlElement::AddChild(this, (struct CXmlEntity *)v7), v8 < 0) )
    {
      CUnmappedXmlElement::`scalar deleting destructor'(v7, 1);
      v7 = 0LL;
    }
    else
    {
      CXmlElement::SetComments((CXmlElement *)v7, this);
    }
  }
  else
  {
    v7 = 0LL;
    v8 = -2147024882;
  }
  if ( a3 )
    *a3 = v7;
  return (unsigned int)v8;
}
