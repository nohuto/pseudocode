/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::_scalar_deleting_destructor_ @ 0x180367C00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x180013CD4 (--1CRunnableTask@@MEAA@XZ.c)
 */

CRunnableTask *__fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::_scalar_deleting_destructor_(
        CRunnableTask *a1,
        char a2)
{
  CRunnableTask::~CRunnableTask(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
