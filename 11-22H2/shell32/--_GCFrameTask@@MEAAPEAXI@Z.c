/*
 * XREFs of ??_GCFrameTask@@MEAAPEAXI@Z @ 0x18003FD80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFrameTask@@MEAA@XZ @ 0x180040138 (--1CFrameTask@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CFrameTask *__fastcall CFrameTask::`scalar deleting destructor'(CFrameTask *this, char a2)
{
  CFrameTask::~CFrameTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
