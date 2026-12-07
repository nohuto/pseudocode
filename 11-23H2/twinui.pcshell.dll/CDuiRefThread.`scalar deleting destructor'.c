/*
 * XREFs of ??_GCDuiRefThread@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDuiRefThread@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDuiRefThread *__fastcall CDuiRefThread::`scalar deleting destructor'(CDuiRefThread *this, char a2)
{
  CDuiRefThread::~CDuiRefThread(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
