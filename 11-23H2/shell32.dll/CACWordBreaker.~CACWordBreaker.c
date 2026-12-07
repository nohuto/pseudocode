/*
 * XREFs of ??1CACWordBreaker@@MEAA@XZ
 * Callers:
 *     ??_ECACWordBreaker@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     DPA_DestroyCallback
 */

void __fastcall CACWordBreaker::~CACWordBreaker(CACWordBreaker *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CACWordBreaker::`vftable';
  v2 = (struct _DPA *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, DPA_CoTaskMemFreeCB<unsigned short>, 0LL);
    *((_QWORD *)this + 3) = 0LL;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 2);
}
