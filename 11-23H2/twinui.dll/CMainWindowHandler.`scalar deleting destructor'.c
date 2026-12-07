/*
 * XREFs of ??_GCMainWindowHandler@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECMainWindowHandler@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1CMainWindowHandler@@UEAA@XZ
 */

CMainWindowHandler *__fastcall CMainWindowHandler::`scalar deleting destructor'(CMainWindowHandler *this, char a2)
{
  CMainWindowHandler::~CMainWindowHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
