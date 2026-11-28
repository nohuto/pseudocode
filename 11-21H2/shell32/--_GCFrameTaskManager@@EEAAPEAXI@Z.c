/*
 * XREFs of ??_GCFrameTaskManager@@EEAAPEAXI@Z @ 0x180019E84
 * Callers:
 *     ?Release@CFrameTaskManager@@UEAAKXZ @ 0x1800ADC70 (-Release@CFrameTaskManager@@UEAAKXZ.c)
 *     ??_ECFrameTaskManager@@G7EAAPEAXI@Z @ 0x18014BB90 (--_ECFrameTaskManager@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFrameTaskManager@@EEAA@XZ @ 0x18001CDD4 (--1CFrameTaskManager@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CFrameTaskManager *__fastcall CFrameTaskManager::`scalar deleting destructor'(CFrameTaskManager *this, char a2)
{
  CFrameTaskManager::~CFrameTaskManager(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
