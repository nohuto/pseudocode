/*
 * XREFs of ??_GCFrameTaskManager@@EEAAPEAXI@Z @ 0x180035EE4
 * Callers:
 *     ?Release@CFrameTaskManager@@UEAAKXZ @ 0x180035EB0 (-Release@CFrameTaskManager@@UEAAKXZ.c)
 *     ??_ECFrameTaskManager@@G7EAAPEAXI@Z @ 0x1801816A0 (--_ECFrameTaskManager@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFrameTaskManager@@EEAA@XZ @ 0x180035E2C (--1CFrameTaskManager@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CFrameTaskManager *__fastcall CFrameTaskManager::`scalar deleting destructor'(CFrameTaskManager *this, char a2)
{
  CFrameTaskManager::~CFrameTaskManager(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
