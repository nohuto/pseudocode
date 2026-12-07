/*
 * XREFs of ??1CWordWheel@@MEAA@XZ
 * Callers:
 *     ??1CDefView@@EEAA@XZ
 *     ??_ECWordWheel@@MEAAPEAXI@Z
 *     _CDefView::CDefView_::_1_::dtor$1
 * Callees:
 *     Str_SetPtrW
 */

void __fastcall CWordWheel::~CWordWheel(CWordWheel *this)
{
  *(_QWORD *)this = &CWordWheel::`vftable'{for `IShellSearchTarget'};
  *((_QWORD *)this + 1) = &Windows::Foundation::ITypedEventHandler<Windows::Graphics::Display::DisplayInformation *,IInspectable *>::`vftable';
  Str_SetPtrW((LPWSTR *)this + 2, 0LL);
  Str_SetPtrW((LPWSTR *)this + 3, 0LL);
}
