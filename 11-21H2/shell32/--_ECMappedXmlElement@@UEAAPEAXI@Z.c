/*
 * XREFs of ??_ECMappedXmlElement@@UEAAPEAXI@Z @ 0x180511200
 * Callers:
 *     ??1CUnmappedXmlStorage@@AEAA@XZ @ 0x180510FCC (--1CUnmappedXmlStorage@@AEAA@XZ.c)
 *     ?AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x180511574 (-AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 *     ?s_CreateInstance@CUnmappedXmlStorage@@SAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x180518314 (-s_CreateInstance@CUnmappedXmlStorage@@SAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CMappedXmlElement@@UEAA@XZ @ 0x180510CE4 (--1CMappedXmlElement@@UEAA@XZ.c)
 */

LPVOID *__fastcall CMappedXmlElement::`vector deleting destructor'(LPVOID *this, char a2)
{
  CMappedXmlElement::~CMappedXmlElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
