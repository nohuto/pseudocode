/*
 * XREFs of ??1CSearchSuggestionsService@@EEAA@XZ @ 0x1800838D0
 * Callers:
 *     ??_ECSearchSuggestionsService@@EEAAPEAXI@Z @ 0x180083890 (--_ECSearchSuggestionsService@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSearchSuggestionsService::~CSearchSuggestionsService(CSearchSuggestionsService *this)
{
  *(_QWORD *)this = &CSearchSuggestionsService::`vftable';
  *((_QWORD *)this + 3) = &CSearchSuggestionsService::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 4) = &CSearchSuggestionsService::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
}
