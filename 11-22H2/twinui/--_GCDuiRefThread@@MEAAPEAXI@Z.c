/*
 * XREFs of ??_GCDuiRefThread@@MEAAPEAXI@Z @ 0x180089DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDuiRefThread@@MEAA@XZ @ 0x180089E10 (--1CDuiRefThread@@MEAA@XZ.c)
 */

CDuiRefThread *__fastcall CDuiRefThread::`scalar deleting destructor'(CDuiRefThread *this, char a2)
{
  CDuiRefThread::~CDuiRefThread(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
