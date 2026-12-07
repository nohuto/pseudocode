/*
 * XREFs of ?get_IsApplicable@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ
 *     ?LockScreenWidgetsMissingDependencies@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAA_NXZ
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::get_IsApplicable(
        SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *this,
        bool *a2)
{
  bool v3; // bl
  SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax

  v3 = 0;
  if ( !*((_BYTE *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 169) )
  {
    Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    v3 = SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsMissingDependencies(Instance) != 0;
  }
  *a2 = v3;
  return 0LL;
}
