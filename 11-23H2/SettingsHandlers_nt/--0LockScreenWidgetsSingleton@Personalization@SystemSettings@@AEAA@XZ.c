/*
 * XREFs of ??0LockScreenWidgetsSingleton@Personalization@SystemSettings@@AEAA@XZ @ 0x18018C1F8
 * Callers:
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x18018C2CC (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 * Callees:
 *     ??0?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18018C148 (--0-$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@.c)
 */

void *__fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsSingleton(
        SystemSettings::Personalization::LockScreenWidgetsSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>();
  qword_1803969D0 = &SystemSettings::Personalization::LockScreenWidgetsSingleton::`vftable';
  word_180396A78 = 0;
  byte_180396A7A = 0;
  qword_180396A90 = 0LL;
  result = &qword_1803969D0;
  xmmword_180396A80 = 0LL;
  return result;
}
