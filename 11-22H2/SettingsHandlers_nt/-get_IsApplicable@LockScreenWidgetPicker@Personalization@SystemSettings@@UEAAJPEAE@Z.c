/*
 * XREFs of ?get_IsApplicable@LockScreenWidgetPicker@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180157660
 * Callers:
 *     <none>
 * Callees:
 *     ?LockScreenWidgetsMissingDependencies@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x18014C4AC (-LockScreenWidgetsMissingDependencies@LockScreenWidgetsSingleton@Personalization@SystemSettings@.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x18018C2CC (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetPicker::get_IsApplicable(
        SystemSettings::Personalization::LockScreenWidgetPicker *this,
        bool *a2)
{
  bool v3; // bl
  SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax

  v3 = 0;
  if ( !*((_BYTE *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 169) )
  {
    Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    if ( !SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsMissingDependencies(Instance) )
      v3 = *((_BYTE *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 170) != 0;
  }
  *a2 = v3;
  return 0LL;
}
