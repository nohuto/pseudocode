/*
 * XREFs of ??_ECRebuildSessionTask@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRebuildSessionTask@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CRebuildSessionTask *__fastcall CRebuildSessionTask::`vector deleting destructor'(CRebuildSessionTask *this, char a2)
{
  CRebuildSessionTask::~CRebuildSessionTask(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
