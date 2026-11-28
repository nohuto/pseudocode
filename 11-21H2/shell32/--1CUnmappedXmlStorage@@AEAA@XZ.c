/*
 * XREFs of ??1CUnmappedXmlStorage@@AEAA@XZ @ 0x180510FCC
 * Callers:
 *     ?Release@CUnmappedXmlStorage@@UEAAKXZ @ 0x180513FE0 (-Release@CUnmappedXmlStorage@@UEAAKXZ.c)
 * Callees:
 *     ??_ECMappedXmlElement@@UEAAPEAXI@Z @ 0x180511200 (--_ECMappedXmlElement@@UEAAPEAXI@Z.c)
 */

void __fastcall CUnmappedXmlStorage::~CUnmappedXmlStorage(CUnmappedXmlStorage *this)
{
  CMappedXmlElement *v2; // rcx

  *(_QWORD *)this = &CUnmappedXmlStorage::`vftable';
  v2 = (CMappedXmlElement *)*((_QWORD *)this + 2);
  if ( v2 )
    CMappedXmlElement::`vector deleting destructor'(v2, 1u);
  ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)this + 3);
}
