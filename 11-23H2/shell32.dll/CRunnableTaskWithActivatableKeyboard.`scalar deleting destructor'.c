/*
 * XREFs of ??_GCRunnableTaskWithActivatableKeyboard@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CRunnableTaskWithActivatableKeyboard *__fastcall CRunnableTaskWithActivatableKeyboard::`scalar deleting destructor'(
        CRunnableTaskWithActivatableKeyboard *this,
        char a2)
{
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
