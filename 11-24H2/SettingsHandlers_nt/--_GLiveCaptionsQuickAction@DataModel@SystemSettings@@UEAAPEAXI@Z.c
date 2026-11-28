/*
 * XREFs of ??_GLiveCaptionsQuickAction@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800948C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAA@XZ @ 0x18009445C (--1LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::LiveCaptionsQuickAction *__fastcall SystemSettings::DataModel::LiveCaptionsQuickAction::`scalar deleting destructor'(
        SystemSettings::DataModel::LiveCaptionsQuickAction *this,
        char a2)
{
  SystemSettings::DataModel::LiveCaptionsQuickAction::~LiveCaptionsQuickAction(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
