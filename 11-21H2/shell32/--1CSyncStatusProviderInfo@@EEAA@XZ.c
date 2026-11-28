/*
 * XREFs of ??1CSyncStatusProviderInfo@@EEAA@XZ @ 0x1805F0044
 * Callers:
 *     ??_ECSyncStatusProviderInfo@@EEAAPEAXI@Z @ 0x1805F00A0 (--_ECSyncStatusProviderInfo@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800DD820 (--1CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Clear@CSyncStatusProviderInfo@@UEAAJXZ @ 0x1805F00E0 (-Clear@CSyncStatusProviderInfo@@UEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CSyncStatusProviderInfo::~CSyncStatusProviderInfo(CSyncStatusProviderInfo *this)
{
  *(_QWORD *)this = &CSyncStatusProviderInfo::`vftable';
  *((_QWORD *)this + 1) = &CSyncStatusProviderInfo::`vftable'{for `ISyncProviderChangeNotify'};
  *((_QWORD *)this + 2) = &CSyncStatusProviderInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  CSyncStatusProviderInfo::Clear(this);
  Microsoft::WRL::Wrappers::CriticalSection::~CriticalSection((_RTL_CRITICAL_SECTION *)((char *)this + 1648));
  *((_DWORD *)this + 13) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 5);
}
