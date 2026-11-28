/*
 * XREFs of ??0CharmsBarStyleFlyoutExperienceManager@@QEAA@XZ @ 0x18024BFAC
 * Callers:
 *     ??$MakeAndInitialize@VCharmsBarStyleFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAPEBGAEAW4LIGHT_DISMISS_FLAGS@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAPEBGAEAW4LIGHT_DISMISS_FLAGS@@2@Z @ 0x18024BA74 (--$MakeAndInitialize@VCharmsBarStyleFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvi.c)
 * Callees:
 *     ??0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z @ 0x18024BDF4 (--0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z.c)
 */

CharmsBarStyleFlyoutExperienceManager *__fastcall CharmsBarStyleFlyoutExperienceManager::CharmsBarStyleFlyoutExperienceManager(
        CharmsBarStyleFlyoutExperienceManager *this)
{
  CBaseTrayFlyoutExperienceManager::CBaseTrayFlyoutExperienceManager(this, 82, 83);
  *(_QWORD *)this = &CharmsBarStyleFlyoutExperienceManager::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 61) = 0LL;
  *((_QWORD *)this + 1) = &CharmsBarStyleFlyoutExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ILightDismissNotification,IWeakReferenceSource,IInputHostLayoutChanges>'};
  *((_QWORD *)this + 2) = &CharmsBarStyleFlyoutExperienceManager::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 3) = &CBaseTrayFlyoutExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IInputHostLayoutChanges>'};
  *((_QWORD *)this + 6) = &CharmsBarStyleFlyoutExperienceManager::`vftable';
  return this;
}
