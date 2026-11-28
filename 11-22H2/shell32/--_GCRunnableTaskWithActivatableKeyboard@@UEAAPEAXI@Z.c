/*
 * XREFs of ??_GCRunnableTaskWithActivatableKeyboard@@UEAAPEAXI@Z @ 0x18057A330
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x180080984 (--1CRunnableTask@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CRunnableTaskWithActivatableKeyboard *__fastcall CRunnableTaskWithActivatableKeyboard::`scalar deleting destructor'(
        CRunnableTaskWithActivatableKeyboard *this,
        char a2)
{
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
