/*
 * XREFs of ??_GCMainWindowHandler@@UEAAPEAXI@Z @ 0x1801530C0
 * Callers:
 *     ??_ECMainWindowHandler@@WBA@EAAPEAXI@Z @ 0x1800D8780 (--_ECMainWindowHandler@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CMainWindowHandler@@UEAA@XZ @ 0x180152F8C (--1CMainWindowHandler@@UEAA@XZ.c)
 */

CMainWindowHandler *__fastcall CMainWindowHandler::`scalar deleting destructor'(CMainWindowHandler *this, char a2)
{
  CMainWindowHandler::~CMainWindowHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
