/*
 * XREFs of ??1SettingsButton@@UEAA@XZ @ 0x18036B894
 * Callers:
 *     ??_ESettingsButton@@UEAAPEAXI@Z @ 0x18036B970 (--_ESettingsButton@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@ICommandInvoker@@QEAAKXZ @ 0x18036BE58 (-Release@ICommandInvoker@@QEAAKXZ.c)
 */

void __fastcall SettingsButton::~SettingsButton(SettingsButton *this)
{
  ICommandInvoker *v2; // rcx

  v2 = (ICommandInvoker *)*((_QWORD *)this + 47);
  if ( v2 )
  {
    *((_QWORD *)this + 47) = 0LL;
    ICommandInvoker::Release(v2);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 46);
  DirectUI::TouchButton::~TouchButton(this);
}
