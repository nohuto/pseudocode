/*
 * XREFs of ??1CSyncStatusProviderInfo@@EEAA@XZ @ 0x1806A04F0
 * Callers:
 *     ??_ECSyncStatusProviderInfo@@EEAAPEAXI@Z @ 0x1806A0550 (--_ECSyncStatusProviderInfo@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800D8EC8 (--1CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Clear@CSyncStatusProviderInfo@@UEAAJXZ @ 0x1806A0690 (-Clear@CSyncStatusProviderInfo@@UEAAJXZ.c)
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
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 5);
}
