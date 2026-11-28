/*
 * XREFs of ??1CWordWheel@@MEAA@XZ @ 0x1800C8098
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x1800A89CC (--1CDefView@@EEAA@XZ.c)
 *     _CDefView::CDefView_::_1_::dtor$1 @ 0x180187159 (_CDefView--CDefView_--_1_--dtor$1.c)
 *     ??_ECWordWheel@@MEAAPEAXI@Z @ 0x18064D760 (--_ECWordWheel@@MEAAPEAXI@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800C80E0 (Str_SetPtrW.c)
 */

void __fastcall CWordWheel::~CWordWheel(CWordWheel *this)
{
  *(_QWORD *)this = &CWordWheel::`vftable'{for `IShellSearchTarget'};
  *((_QWORD *)this + 1) = &Windows::Foundation::ITypedEventHandler<Windows::Graphics::Display::DisplayInformation *,IInspectable *>::`vftable';
  Str_SetPtrW((LPWSTR *)this + 2, 0LL);
  Str_SetPtrW((LPWSTR *)this + 3, 0LL);
}
