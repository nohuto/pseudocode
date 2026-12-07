/*
 * XREFs of ??_GCInputTouchPadSingleton@Input@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SystemSettings::Input::CInputTouchPadSingleton *__fastcall SystemSettings::Input::CInputTouchPadSingleton::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchPadSingleton *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::CTraySettingsSingleton::~CTraySettingsSingleton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
