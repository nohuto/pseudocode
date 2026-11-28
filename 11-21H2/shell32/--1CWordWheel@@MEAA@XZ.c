/*
 * XREFs of ??1CWordWheel@@MEAA@XZ @ 0x18005A150
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x18005F554 (--1CDefView@@EEAA@XZ.c)
 *     _CDefView::CDefView_::_1_::dtor$1 @ 0x180152AB0 (_CDefView--CDefView_--_1_--dtor$1.c)
 *     ??_ECWordWheel@@MEAAPEAXI@Z @ 0x1805958F0 (--_ECWordWheel@@MEAAPEAXI@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x18005A258 (Str_SetPtrW.c)
 */

void __fastcall CWordWheel::~CWordWheel(CWordWheel *this)
{
  *(_QWORD *)this = &CWordWheel::`vftable'{for `IShellSearchTarget'};
  *((_QWORD *)this + 1) = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<HSTRING__ *> *>::`vftable';
  Str_SetPtrW((LPWSTR *)this + 2, 0LL);
  Str_SetPtrW((LPWSTR *)this + 3, 0LL);
}
