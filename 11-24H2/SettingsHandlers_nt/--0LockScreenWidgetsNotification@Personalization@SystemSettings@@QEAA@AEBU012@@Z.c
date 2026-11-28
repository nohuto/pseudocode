/*
 * XREFs of ??0LockScreenWidgetsNotification@Personalization@SystemSettings@@QEAA@AEBU012@@Z @ 0x180196294
 * Callers:
 *     ??R_lambda_683a43ecce25c5513b8af4f29c231e3d_@@QEBA@PEAVCCallback@?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@Z @ 0x180198D08 (--R_lambda_683a43ecce25c5513b8af4f29c231e3d_@@QEBA@PEAVCCallback@-$CSingletonHelper@ULockScreenW.c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x18015CE00 (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::Personalization::LockScreenWidgetsNotification *__fastcall SystemSettings::Personalization::LockScreenWidgetsNotification::LockScreenWidgetsNotification(
        SystemSettings::Personalization::LockScreenWidgetsNotification *this,
        winrt::impl **a2)
{
  *(_DWORD *)this = *(_DWORD *)a2;
  winrt::hstring::hstring((SystemSettings::Personalization::LockScreenWidgetsNotification *)((char *)this + 8), a2 + 1);
  winrt::hstring::hstring((SystemSettings::Personalization::LockScreenWidgetsNotification *)((char *)this + 16), a2 + 2);
  winrt::hstring::hstring((SystemSettings::Personalization::LockScreenWidgetsNotification *)((char *)this + 24), a2 + 3);
  return this;
}
