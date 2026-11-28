/*
 * XREFs of ??1CACWordBreaker@@MEAA@XZ @ 0x1805B4928
 * Callers:
 *     ??_ECACWordBreaker@@MEAAPEAXI@Z @ 0x18049F890 (--_ECACWordBreaker@@MEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 */

void __fastcall CACWordBreaker::~CACWordBreaker(CACWordBreaker *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CACWordBreaker::`vftable';
  v2 = (struct _DPA *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_CoTaskMemFreeCB<unsigned short>, 0LL);
    *((_QWORD *)this + 3) = 0LL;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 2);
}
