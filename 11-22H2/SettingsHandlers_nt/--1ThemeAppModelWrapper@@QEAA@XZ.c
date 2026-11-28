/*
 * XREFs of ??1ThemeAppModelWrapper@@QEAA@XZ @ 0x180253D60
 * Callers:
 *     ??1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ @ 0x1800F7914 (--1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x1800FEBD0 (-STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z.c)
 *     CallInstallNewAppxThemes @ 0x1801023F0 (CallInstallNewAppxThemes.c)
 *     _SystemSettings::Personalization::STAThreadProc_::_1_::dtor$2 @ 0x180269C48 (_SystemSettings--Personalization--STAThreadProc_--_1_--dtor$2.c)
 *     CallInstallNewAppxThemes$dtor$1 @ 0x180269D96 (CallInstallNewAppxThemes$dtor$1.c)
 * Callees:
 *     ??$AutoHandleCloseHKEY@PEAUHKEY__@@@Common@@YAXPEAUHKEY__@@@Z @ 0x180253124 (--$AutoHandleCloseHKEY@PEAUHKEY__@@@Common@@YAXPEAUHKEY__@@@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x180253D40 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x180254690 (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 *     ?UnRegisterForNotifications@ThemeAppModelWrapper@@AEAAXXZ @ 0x180257288 (-UnRegisterForNotifications@ThemeAppModelWrapper@@AEAAXXZ.c)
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
