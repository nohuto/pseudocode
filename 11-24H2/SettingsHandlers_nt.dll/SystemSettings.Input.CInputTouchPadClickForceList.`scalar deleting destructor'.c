/*
 * XREFs of ??_GCInputTouchPadClickForceList@Input@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadClickForceList@Input@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Input::CInputTouchPadClickForceList *__fastcall SystemSettings::Input::CInputTouchPadClickForceList::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchPadClickForceList *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadClickForceList::~CInputTouchPadClickForceList(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
