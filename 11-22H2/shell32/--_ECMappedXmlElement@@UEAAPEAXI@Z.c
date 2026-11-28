/*
 * XREFs of ??_ECMappedXmlElement@@UEAAPEAXI@Z @ 0x1805A9570
 * Callers:
 *     ??1CUnmappedXmlStorage@@AEAA@XZ @ 0x1805A9344 (--1CUnmappedXmlStorage@@AEAA@XZ.c)
 *     ?AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x1805A98E4 (-AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 *     ?s_CreateInstance@CUnmappedXmlStorage@@SAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x1805B07B4 (-s_CreateInstance@CUnmappedXmlStorage@@SAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CMappedXmlElement@@UEAA@XZ @ 0x1805A905C (--1CMappedXmlElement@@UEAA@XZ.c)
 */

LPVOID *__fastcall CMappedXmlElement::`vector deleting destructor'(LPVOID *this, char a2)
{
  CMappedXmlElement::~CMappedXmlElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
