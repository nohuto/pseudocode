/*
 * XREFs of ??_ECreateObjectTaskDelegate@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CreateObjectTaskDelegate *__fastcall CreateObjectTaskDelegate::`vector deleting destructor'(
        CreateObjectTaskDelegate *this,
        char a2)
{
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
