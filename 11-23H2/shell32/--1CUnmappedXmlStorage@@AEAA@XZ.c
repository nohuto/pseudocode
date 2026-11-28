/*
 * XREFs of ??1CUnmappedXmlStorage@@AEAA@XZ @ 0x1805A8A64
 * Callers:
 *     ?Release@CUnmappedXmlStorage@@UEAAKXZ @ 0x1805ABB10 (-Release@CUnmappedXmlStorage@@UEAAKXZ.c)
 * Callees:
 *     ??_ECMappedXmlElement@@UEAAPEAXI@Z @ 0x1805A8C90 (--_ECMappedXmlElement@@UEAAPEAXI@Z.c)
 */

void __fastcall CUnmappedXmlStorage::~CUnmappedXmlStorage(CUnmappedXmlStorage *this)
{
  CMappedXmlElement *v2; // rcx

  *(_QWORD *)this = &CUnmappedXmlStorage::`vftable';
  v2 = (CMappedXmlElement *)*((_QWORD *)this + 2);
  if ( v2 )
    CMappedXmlElement::`vector deleting destructor'(v2, 1u);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 3);
}
