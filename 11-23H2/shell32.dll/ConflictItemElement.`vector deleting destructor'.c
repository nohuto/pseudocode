/*
 * XREFs of ??_EConflictItemElement@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

ConflictItemElement *__fastcall ConflictItemElement::`vector deleting destructor'(ConflictItemElement *this, char a2)
{
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 26);
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
