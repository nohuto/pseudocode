/*
 * XREFs of ??1CharmsBarStyleFlyoutExperienceManager@@EEAA@XZ @ 0x18024C1E0
 * Callers:
 *     ??_GCharmsBarStyleFlyoutExperienceManager@@EEAAPEAXI@Z @ 0x18024C6A0 (--_GCharmsBarStyleFlyoutExperienceManager@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CharmsBarStyleFlyoutExperienceManager::~CharmsBarStyleFlyoutExperienceManager(
        CharmsBarStyleFlyoutExperienceManager *this)
{
  *(_QWORD *)this = &CharmsBarStyleFlyoutExperienceManager::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &CharmsBarStyleFlyoutExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ILightDismissNotification,IWeakReferenceSource,IInputHostLayoutChanges>'};
  *((_QWORD *)this + 2) = &CharmsBarStyleFlyoutExperienceManager::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 3) = &CBaseTrayFlyoutExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IInputHostLayoutChanges>'};
  *((_QWORD *)this + 6) = &CharmsBarStyleFlyoutExperienceManager::`vftable';
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 61);
  CBaseTrayFlyoutExperienceManager::~CBaseTrayFlyoutExperienceManager(this);
}
