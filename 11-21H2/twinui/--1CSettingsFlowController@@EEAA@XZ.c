/*
 * XREFs of ??1CSettingsFlowController@@EEAA@XZ @ 0x18001C1F0
 * Callers:
 *     ??_ECSettingsFlowController@@EEAAPEAXI@Z @ 0x18001C1B0 (--_ECSettingsFlowController@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VSettingsUI@@@@QEAAXXZ @ 0x180016520 (-Unassign@-$CSafeElementPtr@VSettingsUI@@@@QEAAXXZ.c)
 */

void __fastcall CSettingsFlowController::~CSettingsFlowController(CSettingsFlowController *this)
{
  *(_QWORD *)this = &CSettingsFlowController::`vftable';
  if ( *((_QWORD *)this + 3) )
    CSafeElementPtr<SettingsUI>::Unassign((__int64)this + 16);
  if ( *((_QWORD *)this + 5) )
    CSafeElementPtr<SettingsUI>::Unassign((__int64)this + 32);
  if ( *((_BYTE *)this + 48) )
  {
    UnInitThread();
    UnInitProcessPriv(&_ImageBase);
  }
  *((_QWORD *)this + 4) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  CSafeElementPtr<SettingsUI>::Unassign((__int64)this + 32);
  *((_QWORD *)this + 2) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  CSafeElementPtr<SettingsUI>::Unassign((__int64)this + 16);
  *((_DWORD *)this + 3) = -1073741823;
}
