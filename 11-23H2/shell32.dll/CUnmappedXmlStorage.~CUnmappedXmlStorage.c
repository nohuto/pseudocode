/*
 * XREFs of ??1CUnmappedXmlStorage@@AEAA@XZ
 * Callers:
 *     ?Release@CUnmappedXmlStorage@@UEAAKXZ
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??_ECMappedXmlElement@@UEAAPEAXI@Z
 */

void __fastcall CUnmappedXmlStorage::~CUnmappedXmlStorage(CUnmappedXmlStorage *this)
{
  LPVOID *v2; // rcx

  *(_QWORD *)this = &CUnmappedXmlStorage::`vftable';
  v2 = (LPVOID *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    CMappedXmlElement::`vector deleting destructor'(v2, 1);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 3);
}
