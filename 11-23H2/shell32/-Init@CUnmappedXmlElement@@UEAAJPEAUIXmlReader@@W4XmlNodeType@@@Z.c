/*
 * XREFs of ?Init@CUnmappedXmlElement@@UEAAJPEAUIXmlReader@@W4XmlNodeType@@@Z @ 0x1805AAC10
 * Callers:
 *     ?AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z @ 0x1805A90C0 (-AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_ReadName@CXmlEntity@@SAJPEAUIXmlReader@@PEAPEAG@Z @ 0x1805B0798 (-s_ReadName@CXmlEntity@@SAJPEAUIXmlReader@@PEAPEAG@Z.c)
 *     ?s_ReadPrefix@CXmlEntity@@SAJPEAUIXmlReader@@PEAPEAG@Z @ 0x1805B0820 (-s_ReadPrefix@CXmlEntity@@SAJPEAUIXmlReader@@PEAPEAG@Z.c)
 */

__int64 __fastcall CUnmappedXmlElement::Init(CUnmappedXmlElement *this, struct IXmlReader *a2, enum XmlNodeType a3)
{
  __int64 result; // rax

  *((_BYTE *)this + 48) = ((unsigned int (__fastcall *)(struct IXmlReader *))a2->lpVtbl->IsEmptyElement)(a2) != 0;
  result = CXmlEntity::s_ReadName(a2, (unsigned __int16 **)this + 5);
  if ( (int)result >= 0 )
    return CXmlEntity::s_ReadPrefix(a2, (unsigned __int16 **)this + 4);
  return result;
}
