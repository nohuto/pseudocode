/*
 * XREFs of ??_GCFrameTaskManager@@EEAAPEAXI@Z @ 0x180039E24
 * Callers:
 *     ?Release@CFrameTaskManager@@UEAAKXZ @ 0x180039DF0 (-Release@CFrameTaskManager@@UEAAKXZ.c)
 *     ??_ECFrameTaskManager@@G7EAAPEAXI@Z @ 0x180181150 (--_ECFrameTaskManager@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFrameTaskManager@@EEAA@XZ @ 0x18003A618 (--1CFrameTaskManager@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CFrameTaskManager *__fastcall CFrameTaskManager::`scalar deleting destructor'(CFrameTaskManager *this, char a2)
{
  CFrameTaskManager::~CFrameTaskManager(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
