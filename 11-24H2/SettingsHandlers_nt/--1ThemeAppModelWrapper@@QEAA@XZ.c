/*
 * XREFs of ??1ThemeAppModelWrapper@@QEAA@XZ @ 0x1802A75D8
 * Callers:
 *     ??1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ @ 0x18015345C (--1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x1801578C0 (-STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z.c)
 *     CallInstallNewAppxThemes @ 0x180159480 (CallInstallNewAppxThemes.c)
 *     _SystemSettings::Personalization::STAThreadProc_::_1_::dtor$2 @ 0x1802BEBCA (_SystemSettings--Personalization--STAThreadProc_--_1_--dtor$2.c)
 *     CallInstallNewAppxThemes$dtor$1 @ 0x1802BEC52 (CallInstallNewAppxThemes$dtor$1.c)
 * Callees:
 *     ??$AutoHandleCloseHKEY@PEAUHKEY__@@@Common@@YAXPEAUHKEY__@@@Z @ 0x18005CCD8 (--$AutoHandleCloseHKEY@PEAUHKEY__@@@Common@@YAXPEAUHKEY__@@@Z.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18005CD00 (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1802A75B8 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?UnRegisterForNotifications@ThemeAppModelWrapper@@AEAAXXZ @ 0x1802AA5B8 (-UnRegisterForNotifications@ThemeAppModelWrapper@@AEAAXXZ.c)
 */

void __fastcall ThemeAppModelWrapper::~ThemeAppModelWrapper(ThemeAppModelWrapper *this)
{
  void *v2; // rdx

  ThemeAppModelWrapper::UnRegisterForNotifications(this);
  Common::StringBuffer::~StringBuffer((ThemeAppModelWrapper *)((char *)this + 64));
  Common::AutoHandleCloseHKEY<HKEY__ *>(*((HKEY *)this + 7));
  Common::CloseHandleHelper(*((Common **)this + 6), v2);
  WindowsDeleteString(*((HSTRING *)this + 2));
  *((_QWORD *)this + 2) = 0LL;
  WindowsDeleteString(*((HSTRING *)this + 1));
  *((_QWORD *)this + 1) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
