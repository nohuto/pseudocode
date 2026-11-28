/*
 * XREFs of ??1CSettingsFlowController@@EEAA@XZ @ 0x180075634
 * Callers:
 *     ??_ECSettingsFlowController@@EEAAPEAXI@Z @ 0x180075590 (--_ECSettingsFlowController@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VSettingsUI@@@@QEAAXXZ @ 0x180093624 (-Unassign@-$CSafeElementPtr@VSettingsUI@@@@QEAAXXZ.c)
 */

void __fastcall CSettingsFlowController::~CSettingsFlowController(CSettingsFlowController *this)
{
  _QWORD *v2; // rdi

  *(_QWORD *)this = &CSettingsFlowController::`vftable';
  v2 = (_QWORD *)((char *)this + 16);
  if ( *((_QWORD *)this + 3) )
    CSafeElementPtr<SettingsUI>::Unassign((char *)this + 16);
  if ( *((_QWORD *)this + 5) )
    CSafeElementPtr<SettingsUI>::Unassign((char *)this + 32);
  if ( *((_BYTE *)this + 48) )
  {
    UnInitThread();
    UnInitProcessPriv(&_ImageBase);
  }
  *((_QWORD *)this + 4) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  CSafeElementPtr<SettingsUI>::Unassign((char *)this + 32);
  *v2 = &CSafeElementPtr<DirectUI::Element>::`vftable';
  CSafeElementPtr<SettingsUI>::Unassign(v2);
  *((_DWORD *)this + 3) = -1073741823;
}
