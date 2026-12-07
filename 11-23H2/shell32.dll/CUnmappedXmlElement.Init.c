/*
 * XREFs of ?Init@CUnmappedXmlElement@@UEAAJPEAUIXmlReader@@W4XmlNodeType@@@Z
 * Callers:
 *     ?AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z
 * Callees:
 *     ?s_ReadName@CXmlEntity@@SAJPEAUIXmlReader@@PEAPEAG@Z
 *     ?s_ReadPrefix@CXmlEntity@@SAJPEAUIXmlReader@@PEAPEAG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CUnmappedXmlElement::Init(CUnmappedXmlElement *this, struct IXmlReader *a2, enum XmlNodeType a3)
{
  __int64 result; // rax

  *((_BYTE *)this + 48) = ((unsigned int (__fastcall *)(struct IXmlReader *))a2->lpVtbl->IsEmptyElement)(a2) != 0;
  result = CXmlEntity::s_ReadName(a2, (char **)this + 5);
  if ( (int)result >= 0 )
  {
    return CXmlEntity::s_ReadPrefix(a2, (char **)this + 4);
  }
  return result;
}
