/*
 * XREFs of ??_GCEnumChildIDListOverItemCollection@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CEnumChildIDListOverItemCollection *__fastcall CEnumChildIDListOverItemCollection::`scalar deleting destructor'(
        CEnumChildIDListOverItemCollection *this,
        char a2)
{
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)this + 2);
  *(_QWORD *)this = &CEnumAny<IEnumIDList,_ITEMID_CHILD *>::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
