/*
 * XREFs of ?get_IsEnabled@LockScreenWidgetPicker@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetPicker::get_IsEnabled(
        SystemSettings::Personalization::LockScreenWidgetPicker *this,
        bool *a2)
{
  bool v2; // al

  v2 = 0;
  if ( !*((_BYTE *)this + 248) )
  {
    v2 = *((_QWORD *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 24) < 4uLL;
  }
  *a2 = v2;
  return 0LL;
}
