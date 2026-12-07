/*
 * XREFs of ??_GCRunnableTask@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CRunnableTask *__fastcall CRunnableTask::`scalar deleting destructor'(CRunnableTask *this, char a2)
{
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
